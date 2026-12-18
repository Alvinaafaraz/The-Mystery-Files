#include <stdio.h>
#include <stdlib.h>

/* ---------- STRUCTURE ----------
   A structure groups related data together.
   Each Suspect has a name and a role (both are strings). */
struct Suspect
{
    char name[50];
    char role[60];
};

/* ---------- ARRAYS OF STRUCTURES ----------
   Each case has 4 suspects, stored once here.
   case1[0] is the first suspect of Case 001, case1[3] is the last. */
struct Suspect case1[4] =
{
    {"Lord Alistair Vance", "museum trustee and donor"},
    {"Dr. Evelyn Reed", "chief curator and gemologist"},
    {"Victor Sterling", "head of museum security"},
    {"Clara Moreau", "art dealer"}
};

struct Suspect case2[4] =
{
    {"Alexander (Alex) Bennett", "businessman and hotel owner"},
    {"Emma Collins", "Ryan Bennett's personal assistant"},
    {"Mark Sullivan", "hotel manager"},
    {"Daniel Hayes", "business associate and stepbrother"}
};

/* ---------- FUNCTION 1 ----------
   Prints the 4 suspect names as a numbered list.
   Instead of writing 4 printf lines every time, we just call this. */
void showSuspects(struct Suspect list[])
{
    int i;

    for(i = 0; i < 4; i++)
    {
        printf("\n%d. %s", i + 1, list[i].name);
    }
}

/* ---------- FUNCTION 2 (FILING) ----------
   Saves the player's name and the solved case into scores.txt.
   "a" means append: new results are added at the end of the file. */
void saveScore(char playerName[], int caseNumber)
{
    FILE *fp;

    fp = fopen("scores.txt", "a");

    if(fp != NULL)
    {
        fprintf(fp, "%s solved Case 00%d\n", playerName, caseNumber);
        fclose(fp);
    }
    else
    {
        printf("\nCould not save your score.");
    }
}

/* ---------- FUNCTION 3 (FILING) ----------
   Reads scores.txt and prints every saved line.
   "r" means read. If the file does not exist yet, fopen gives NULL. */
void showScores(void)
{
    FILE *fp;
    char line[100];

    fp = fopen("scores.txt", "r");

    if(fp == NULL)
    {
        printf("\nNo scores saved yet. Solve a case first!");
    }
    else
    {
        while(fgets(line, sizeof(line), fp) != NULL)
        {
            printf("%s", line);
        }
        fclose(fp);
    }
}

/* ---------- FUNCTION 4 (PAUSE) ---------- */
void easySystemPause(void)
{
    system("timeout /t 2 >nul");
}

int main()
{
    int choice = 0;
    int caseChoice;
    int investigationChoice;
    int profileChoice;
    int evidenceChoice;
    int interrogationChoice;
    int accusationChoice;
    char playerName[50];   /* STRING: stores the player's name */

    printf("\nWelcome to The Mystery Files: Detective Edition!\n");
    printf("Enter your first name, Detective: ");
    scanf("%s", playerName);
    system("cls");

    while(choice != 5)
    {
        printf("\n");
        printf("==================================================\n");
        printf("                 THE MYSTERY FILES                \n");
        printf("                 DETECTIVE EDITION                \n");
        printf("==================================================\n");

        printf("\n                MAIN MENU\n");
        printf("\n          Welcome, %s!\n", playerName);
        printf("       Your next investigation awaits.\n");

        printf("\n--------------------------------------------------\n");

        printf("\n          [1]  Start Investigation\n");
        printf("\n          [2]  Game Instructions\n");
        printf("\n          [3]  About the Game\n");
        printf("\n          [4]  View Saved Scores\n");
        printf("\n          [5]  Exit\n");

        printf("\n--------------------------------------------------\n");

        printf("\n          Enter your choice: ");
        scanf("%d", &choice);

        system("cls");

        if(choice == 1)
        {
            printf("\nSELECT YOUR CASE\n");

            printf("\n1. Case 001 - The Missing Diamond\n");
            printf("2. Case 002 - The Disappearing Millionaire\n");
            printf("3. Return to Main Menu\n");

            printf("\nEnter your choice: ");
            scanf("%d", &caseChoice);

            system("cls");

            if(caseChoice == 1)
            {
                printf("\nCASE 001: THE MISSING DIAMOND\n");

                printf("\nLocation: Blackwood Museum\n");
                printf("Incident: Disappearance of the Eye of Lucerne\n");
                printf("Status: Investigation Pending\n");

                printf("\nIt was supposed to be an unforgettable evening\n");
                printf("at Blackwood Museum.\n");

                printf("\nAn exclusive private exhibition had brought\n");
                printf("together wealthy collectors, museum officials\n");
                printf("and distinguished guests.\n");

                printf("\nEveryone had gathered to witness the legendary\n");
                printf("blue diamond known as the Eye of Lucerne.\n");

                printf("\nBut then, the unexpected happened...\n");

                printf("\nThe diamond was discovered missing from its\n");
                printf("display.\n");

                printf("\nFour individuals soon attracted attention.\n");
                printf("Each had a different connection to the diamond.\n");
                printf("Each had something to hide.\n");

                printf("\nYour investigation begins here, Detective.\n");

                printf("\n\n");
                system("pause");
                system("cls");

                investigationChoice = 0;

                while(investigationChoice != 5)
                {
                    printf("\nCASE 001 - INVESTIGATION\n");

                    printf("\n1. Suspect Profiles\n");
                    printf("2. Evidence Archive\n");
                    printf("3. Interrogation Room\n");
                    printf("4. Final Accusation\n");
                    printf("5. Return to Main Menu\n");

                    printf("\nEnter your choice: ");
                    scanf("%d", &investigationChoice);

                    system("cls");

                    // SUSPECT PROFILES

                    if(investigationChoice == 1)
                    {
                        profileChoice = 0;

                        while(profileChoice != 5)
                        {
                            printf("\nSUSPECT PROFILES\n");

                            showSuspects(case1);
                            printf("\n5. Return to Investigation");

                            printf("\n\nSelect a suspect: ");
                            scanf("%d", &profileChoice);

                            system("cls");

                            switch(profileChoice)
                            {
                                case 1:
                                    printf("\nLORD ALISTAIR VANCE\n");

                                    printf("\n- Position: Museum Trustee and Donor");
                                    printf("\n- Personality: Charming and generous");
                                    printf("\n- Background: Wealthy museum supporter");
                                    printf("\n- Connection: Closely associated with the museum");
                                    printf("\n- Exhibition Registration Code: E-17");
                                    break;

                                case 2:
                                    printf("\nDR. EVELYN REED\n");

                                    printf("\n- Position: Chief Curator and Gemologist");
                                    printf("\n- Personality: Quiet and intelligent");
                                    printf("\n- Background: Responsible for the museum collection");
                                    printf("\n- Connection: Approved an update to the diamond's record");
                                    printf("\n- Exhibition Registration Code: R-24");
                                    break;

                                case 3:
                                    printf("\nVICTOR STERLING\n");

                                    printf("\n- Position: Head of Museum Security");
                                    printf("\n- Personality: Professional and reliable");
                                    printf("\n- Background: Responsible for museum security");
                                    printf("\n- Connection: Had access to museum records");
                                    printf("\n- Exhibition Registration Code: V-09");
                                    break;

                                case 4:
                                    printf("\nCLARA MOREAU\n");

                                    printf("\n- Position: Art Dealer");
                                    printf("\n- Personality: Confident and persuasive");
                                    printf("\n- Background: Comes from a family connected to the diamond");
                                    printf("\n- Connection: Believes her family has a rightful claim");
                                    printf("\n- Exhibition Registration Code: C-14");
                                    break;

                                case 5:
                                    printf("\nReturning to Investigation...");
                                    easySystemPause();
                                    system("cls");
                                    break;

                                default:
                                    printf("\nInvalid choice!");
                            }

                            if(profileChoice != 5)
                            {
                                printf("\n\n");
                                system("pause");
                                system("cls");
                            }
                        }
                    }

                    // EVIDENCE ARCHIVE

                    else if(investigationChoice == 2)
                    {
                        evidenceChoice = 0;

                        while(evidenceChoice != 6)
                        {
                            printf("\nEVIDENCE ARCHIVE\n");

                            printf("\n1. Altered Collection Record");
                            printf("\n2. Private Gemstone Notes");
                            printf("\n3. Secret Arrangement");
                            printf("\n4. Unusual Financial Activity");
                            printf("\n5. Private Sale Document");
                            printf("\n6. Return to Investigation");

                            printf("\n\nSelect evidence to examine: ");
                            scanf("%d", &evidenceChoice);

                            system("cls");

                            switch(evidenceChoice)
                            {
                                case 1:
                                    printf("\nALTERED COLLECTION RECORD\n");
                                    printf("\nBLACKWOOD MUSEUM");
                                    printf("\n------------------------------");

                                    printf("\nDate: Six months before exhibition");
                                    printf("\nItem: Eye of Lucerne");
                                    printf("\nDescription: Official collection details were updated.");
                                    printf("\nApproved By: Dr. Evelyn Reed");
                                    printf("\nAttached Documents: Gemstone verification reports");

                                    printf("\nAdditional Note: Some details in the attached");
                                    printf("\nverification documents appear inconsistent");
                                    printf("\nwith earlier collection records.");
                                    break;

                                case 2:
                                    printf("\nPRIVATE GEMSTONE NOTES\n");
                                    printf("\nBLACKWOOD MUSEUM");
                                    printf("\n------------------------------");

                                    printf("\nDate: Three days before exhibition");
                                    printf("\nAuthor: Dr. Evelyn Reed");
                                    printf("\nSubject: Eye of Lucerne");

                                    printf("\nObservation: The feather-shaped inclusion");
                                    printf("\nvisible in the original photographs is");
                                    printf("\nabsent from the current diamond.");

                                    printf("\nComparison: The original photographs and");
                                    printf("\nthe current stone do not appear to match.");

                                    printf("\nAdditional Note: No official report was submitted.");
                                    break;

                                case 3:
                                    printf("\nSECRET ARRANGEMENT\n");
                                    printf("\nBLACKWOOD MUSEUM - CONFIDENTIAL RECORD");
                                    printf("\n------------------------------");

                                    printf("\nDate: One day before exhibition");
                                    printf("\nSender: Clara Moreau");
                                    printf("\nReceiver: Victor Sterling");
                                    printf("\nTransaction: Private money transfer");
                                    printf("\nPurpose: Access to historical ownership records");

                                    printf("\nAdditional Note: No official museum request");
                                    printf("\nor authorisation was attached.");
                                    break;

                                case 4:
                                    printf("\nUNUSUAL FINANCIAL ACTIVITY\n");
                                    printf("\nCONFIDENTIAL FINANCIAL REPORT");
                                    printf("\n------------------------------");

                                    printf("\nDate: Six months before exhibition");
                                    printf("\nPerson: Major museum supporter");
                                    printf("\nFinancial Condition: Significant outstanding debts");

                                    printf("\nAdditional Transaction: A large payment was");
                                    printf("\nreceived around the same period.");

                                    printf("\nSource of Payment: Not clearly identified.");

                                    printf("\nAdditional Note: The timing may be relevant");
                                    printf("\nto the investigation.");
                                    break;

                                case 5:
                                    printf("\nPRIVATE SALE DOCUMENT\n");
                                    printf("\nCONFIDENTIAL - PRIVATE TRANSACTION");
                                    printf("\n------------------------------");

                                    printf("\nDate: Six months before exhibition");
                                    printf("\nItem Sold: Rare blue diamond");

                                    printf("\nDescription: Recorded characteristics match");
                                    printf("\nthe Eye of Lucerne.");

                                    printf("\nSeller Identification: EMBER-17");
                                    printf("\nBuyer Information: Confidential");
                                    printf("\nTransaction Type: Private sale");

                                    printf("\nAdditional Note: The seller's actual identity");
                                    printf("\nis not included in this document.");
                                    break;

                                case 6:
                                    printf("\nReturning to Investigation...");
                                    easySystemPause();
                                    system("cls");
                                    break;

                                default:
                                    printf("\nInvalid choice!");
                            }

                            if(evidenceChoice != 6)
                            {
                                printf("\n\n");
                                system("pause");
                                system("cls");
                            }
                        }
                    }

                    // INTERROGATION ROOM

                    else if(investigationChoice == 3)
                    {
                        interrogationChoice = 0;

                        while(interrogationChoice != 5)
                        {
                            printf("\nINTERROGATION ROOM\n");

                            showSuspects(case1);
                            printf("\n5. Return to Investigation");

                            printf("\n\nSelect a suspect: ");
                            scanf("%d", &interrogationChoice);

                            system("cls");

                            switch(interrogationChoice)
                            {
                                case 1:
                                    printf("\nINTERROGATION: LORD ALISTAIR VANCE\n");

                                    printf("\nDetective: What can you tell me about the diamond?");
                                    printf("\nAlistair: It is one of the museum's most treasured");
                                    printf("\npieces. I've supported Blackwood Museum for years.");

                                    printf("\n\nDetective: Where were you when it disappeared?");
                                    printf("\nAlistair: I was speaking with a few guests near");
                                    printf("\nthe eastern gallery.");

                                    printf("\n\nDetective: Did you notice anything unusual?");
                                    printf("\nAlistair: Nothing particularly unusual. Everything");
                                    printf("\nseemed normal until the commotion began.");

                                    printf("\n\nDetective: Do you believe someone inside was responsible?");
                                    printf("\nAlistair: I wouldn't accuse anyone without evidence.");
                                    break;

                                case 2:
                                    printf("\nINTERROGATION: DR. EVELYN REED\n");

                                    printf("\nDetective: You approved the diamond's record update.");
                                    printf("\nEvelyn: Yes. I received verification documents,");
                                    printf("\nand everything appeared to be in order.");

                                    printf("\n\nDetective: Did you examine the diamond before");
                                    printf("\nthe exhibition?");
                                    printf("\nEvelyn: I did, but I didn't conduct a complete examination.");

                                    printf("\n\nDetective: Your notes mention a missing inclusion.");
                                    printf("\nWhy didn't you report it?");
                                    printf("\nEvelyn: I wasn't completely certain. I thought");
                                    printf("\nI might have overlooked something.");

                                    printf("\n\nDetective: Were you afraid of something?");
                                    printf("\nEvelyn: I had already approved the earlier records.");
                                    printf("\nI was worried about damaging my reputation.");
                                    break;

                                case 3:
                                    printf("\nINTERROGATION: VICTOR STERLING\n");

                                    printf("\nDetective: How was security organised?");
                                    printf("\nVictor: Every authorised person had a registered");
                                    printf("\npass, and the exhibition area was monitored.");

                                    printf("\n\nDetective: Did anything unusual happen?");
                                    printf("\nVictor: There was a brief disturbance, but nothing");
                                    printf("\nthat immediately suggested a security breach.");

                                    printf("\n\nDetective: Did Clara Moreau contact you?");
                                    printf("\nVictor: Yes. She wanted access to historical");
                                    printf("\nownership records.");

                                    printf("\n\nDetective: Why did she transfer money to you?");
                                    printf("\nVictor: She offered payment for helping her");
                                    printf("\nobtain those records. I accepted.");

                                    printf("\n\nDetective: Did you help anyone access the diamond?");
                                    printf("\nVictor: No, Detective. I had nothing to do with");
                                    printf("\nits disappearance.");
                                    break;

                                case 4:
                                    printf("\nINTERROGATION: CLARA MOREAU\n");

                                    printf("\nDetective: Your family has a history connected");
                                    printf("\nto the Eye of Lucerne. Can you explain?");
                                    printf("\nClara: My family believes the diamond was unfairly");
                                    printf("\ntaken from our ancestors.");

                                    printf("\n\nDetective: Did you request historical ownership records?");
                                    printf("\nClara: Yes. I wanted to understand what really");
                                    printf("\nhappened when the diamond entered the museum.");

                                    printf("\n\nDetective: Why did you pay Victor Sterling?");
                                    printf("\nClara: He had access to the records. I wanted");
                                    printf("\nto obtain them privately.");

                                    printf("\n\nDetective: Were you interested in selling the diamond?");
                                    printf("\nClara: Absolutely not. I wanted answers about");
                                    printf("\nmy family's history.");

                                    printf("\n\nDetective: Did you notice anything unusual?");
                                    printf("\nClara: I thought it looked different from the");
                                    printf("\ndescriptions I had read.");
                                    break;

                                case 5:
                                    printf("\nReturning to Investigation...");
                                    easySystemPause();
                                    system("cls");
                                    break;

                                default:
                                    printf("\nInvalid choice!");
                            }

                            if(interrogationChoice != 5)
                            {
                                printf("\n\n");
                                system("pause");
                                system("cls");
                            }
                        }
                    }

                    // FINAL ACCUSATION

                    else if(investigationChoice == 4)
                    {
                        printf("\nCASE 001 - FINAL ACCUSATION\n");

                        printf("\nWho do you believe is responsible?\n");

                        showSuspects(case1);
                        printf("\n5. Return to Investigation");

                        printf("\n\nEnter your accusation: ");
                        scanf("%d", &accusationChoice);

                        system("cls");

                        if(accusationChoice == 1)
                        {
                            int explanationChoice;

                            printf("\nCASE SOLVED!\n");
                            printf("\nYour accusation is correct, Detective!");
                            printf("\n%s, the %s, was behind the disappearance.", case1[0].name, case1[0].role);
                            saveScore(playerName, 1);

                            printf("\n\nWould you like to see the full explanation?");
                            printf("\n1. Yes, show me the explanation.");
                            printf("\n2. No, continue.");
                            printf("\n\nEnter your choice: ");
                            scanf("%d", &explanationChoice);

                            if(explanationChoice == 1)
                            {
                                system("cls");
                                printf("\nHOW THE EVIDENCE REVEALED THE TRUTH\n");
                                printf("\nLord Alistair Vance had sold the genuine Eye of Lucerne six months before the exhibition.");
                                printf("\nHe arranged for a replica to take its place, so the museum would continue displaying what appeared to be the original diamond.");
                                printf("\n\nThe private sale document recorded the seller under the code EMBER-17. This matched the E-17 code connected to Vance.");
                                printf("\n\nThe unusual financial activity also pointed towards a major museum supporter who had debts and received a large payment around the time of the sale.");
                                printf("\n\nDr. Evelyn Reed's private notes showed that the diamond on display was missing the feather-shaped inclusion seen in the original photographs. This supported the conclusion that the displayed stone was not the genuine diamond.");
                                printf("\n\nTogether, the sale document, financial information, collection records and Evelyn's observations exposed Vance's plan. He staged the disappearance of the replica to hide the earlier sale of the genuine diamond.");
                            }
                            else if(explanationChoice != 2)
                            {
                                printf("\nInvalid choice. The explanation will be skipped.");
                            }

                            printf("\n\n");
                            system("pause");

                            investigationChoice = 5;
                            choice = 0;
                        }
                        else if(accusationChoice >= 2 && accusationChoice <= 4)
                        {
                            printf("\nINCORRECT ACCUSATION!\n");

                            printf("\nThe case remains unsolved.");
                            printf("\nPlease try again.\n");
                            system("pause");
                            
                            investigationChoice = 5;
                            choice = 0;
                        }
                        else if(accusationChoice == 5)
                        {
                            investigationChoice = 0;

                            printf("\nReturning to Investigation...");
                                    easySystemPause();
                                    system("cls");
                        }
                        else
                        {
                            printf("\nInvalid choice!");
                        }
                    }

                    // RETURN TO MAIN MENU

                    else if(investigationChoice == 5)
                    {
                        printf("\nReturning to Main Menu...\n");
                    }

                    else
                    {
                        printf("\nInvalid choice! Please try again.\n");
                    }

                    if(investigationChoice != 5)
                    {
                        printf("\n\n");
                        system("pause");
                        system("cls");
                    }
                }
            }

            else if(caseChoice == 2)
            {
                int investigationChoice2 = 0;
                int profileChoice2;
                int evidenceChoice2;
                int interrogationChoice2;
                int accusationChoice2;

                printf("\nCASE 002: THE DISAPPEARING MILLIONAIRE\n");

                printf("\nLocation: Alpine Crest Hotel");
                printf("\nMissing Person: Ryan Bennett");
                printf("\nStatus: Investigation Pending");

                printf("\n\nAlpine Crest Hotel was known for its luxury,");
                printf("\nbeautiful mountain views and exclusive guests.");

                printf("\n\nBut a severe snowstorm had turned the hotel");
                printf("\ninto an isolated place, blocking all roads.");

                printf("\n\nRyan Bennett, a successful businessman,");
                printf("\nhad arrived to meet his older brother,");
                printf("\nAlexander Bennett, about serious business matters.");

                printf("\n\nThe following morning, Ryan was nowhere to be found.");
                printf("\nHis belongings were still in the hotel,");
                printf("\nbut nobody could explain his disappearance.");

                printf("\n\nFour people were connected to Ryan.");
                printf("\nEach had a secret, and each had something to hide.");

                printf("\n\nYour investigation begins here, Detective.\n");

                system("pause");
                system("cls");

                while(investigationChoice2 != 5)
                {
                    printf("\nCASE 002 - INVESTIGATION\n");

                    printf("\n1. Suspect Profiles");
                    printf("\n2. Evidence Archive");
                    printf("\n3. Interrogation Room");
                    printf("\n4. Final Accusation");
                    printf("\n5. Return to Main Menu");

                    printf("\n\nEnter your choice: ");
                    scanf("%d", &investigationChoice2);

                    system("cls");

                    // CASE 002 - SUSPECT PROFILES

                    if(investigationChoice2 == 1)
                    {
                        profileChoice2 = 0;

                        while(profileChoice2 != 5)
                        {
                            printf("\nCASE 002 - SUSPECT PROFILES\n");

                            showSuspects(case2);
                            printf("\n5. Return to Investigation");

                            printf("\n\nSelect a suspect: ");
                            scanf("%d", &profileChoice2);

                            system("cls");

                            switch(profileChoice2)
                            {
                                case 1:
                                    printf("\nALEXANDER (ALEX) BENNETT\n");

                                    printf("\n- Position: Businessman and Hotel Owner");
                                    printf("\n- Relationship: Ryan Bennett's older brother");
                                    printf("\n- Personality: Confident and ambitious");
                                    printf("\n- Background: Helped Ryan build Northstar Group");
                                    printf("\n- Connection: Owns Alpine Crest Hotel");
                                    printf("\n- Secret: Conducts illegal business activities");
                                    printf("\n  through private operations connected to the hotel.");
                                    printf("\n- Possible Motive: Recently argued with Ryan");
                                    printf("\n  about business matters.");
                                    break;

                                case 2:
                                    printf("\nEMMA COLLINS\n");

                                    printf("\n- Position: Ryan Bennett's Personal Assistant");
                                    printf("\n- Personality: Organised and dependable");
                                    printf("\n- Background: Has worked closely with Ryan");
                                    printf("\n- Connection: Handles important company documents");
                                    printf("\n- Secret: Supplied company agreements to Daniel");
                                    printf("\n  because she believed he needed them for work.");
                                    printf("\n- Possible Motive: May have helped someone");
                                    printf("\n  gain access to confidential information.");
                                    break;

                                case 3:
                                    printf("\nMARK SULLIVAN\n");

                                    printf("\n- Position: Manager of Alpine Crest Hotel");
                                    printf("\n- Personality: Reserved and practical");
                                    printf("\n- Background: Manages the hotel for Alex");
                                    printf("\n- Connection: Has access to hotel records and");
                                    printf("\n  restricted areas.");
                                    printf("\n- Secret: Has helped Alex manage private hotel");
                                    printf("\n  activities that were not officially recorded.");
                                    printf("\n- Possible Motive: Wants to keep his involvement");
                                    printf("\n  in Alex's activities hidden.");
                                    break;

                                case 4:
                                    printf("\nDANIEL HAYES\n");

                                    printf("\n- Position: Business Associate and Stepbrother");
                                    printf("\n- Relationship: Ryan and Alex's stepbrother");
                                    printf("\n- Personality: Friendly, helpful and cooperative");
                                    printf("\n- Background: Grew up alongside Ryan and Alex");
                                    printf("\n- Connection: Helped with family business matters");
                                    printf("\n- Secret: Believes he was overlooked while Ryan");
                                    printf("\n  and Alex received more recognition and success.");
                                    printf("\n- Possible Motive: Wants control of the family");
                                    printf("\n  businesses and hopes to become their sole owner.");
                                    break;

                                case 5:
                                    printf("\nReturning to Investigation...");
                                    easySystemPause();
                                    system("cls");
                                    break;

                                default:
                                    printf("\nInvalid choice!");
                            }

                            if(profileChoice2 != 5)
                            {
                                printf("\n\n");
                                system("pause");
                                system("cls");
                            }
                        }
                    }

                    // CASE 002 - EVIDENCE ARCHIVE

                    else if(investigationChoice2 == 2)
                    {
                        evidenceChoice2 = 0;

                        while(evidenceChoice2 != 7)
                        {
                            printf("\nCASE 002 - EVIDENCE ARCHIVE\n");

                            printf("\n1. Suspicious Financial Records");
                            printf("\n2. Confidential Document Request");
                            printf("\n3. Hotel Management Record");
                            printf("\n4. Draft Ownership Agreement");
                            printf("\n5. Ryan's Private Note");
                            printf("\n6. East Wing Discovery");
                            printf("\n7. Return to Investigation");

                            printf("\n\nSelect evidence to examine: ");
                            scanf("%d", &evidenceChoice2);

                            system("cls");

                            switch(evidenceChoice2)
                            {
                                case 1:
                                    printf("\nSUSPICIOUS FINANCIAL RECORDS\n");
                                    printf("\nNORTHSTAR GROUP - CONFIDENTIAL REPORT");
                                    printf("\n--------------------------------------");

                                    printf("\nDate: Three months before the disappearance");
                                    printf("\nSeveral unexplained payments were made");
                                    printf("\nthrough a company account.");
                                    printf("\nSome payments were connected to Alex Bennett's");
                                    printf("\nprivate business arrangements.");
                                    printf("\nThe transactions were not included in the");
                                    printf("\ncompany's normal financial reports.");

                                    printf("\n\nAdditional Note: Alex's name appears in");
                                    printf("\nthe associated documents.");
                                    break;

                                case 2:
                                    printf("\nCONFIDENTIAL DOCUMENT REQUEST\n");
                                    printf("\nNORTHSTAR GROUP - INTERNAL RECORD");
                                    printf("\n--------------------------------------");

                                    printf("\nDate: One week before Ryan arrived");
                                    printf("\nRequester: Daniel Hayes");
                                    printf("\nRecipient: Emma Collins");
                                    printf("\nRequested Items: Copies of company ownership");
                                    printf("\nagreements and business documents.");
                                    printf("\nReason Given: Routine business review.");
                                    printf("\nEmma supplied the requested documents.");
                                    printf("\nNo formal approval from Ryan was recorded.");

                                    printf("\n\nAdditional Note: Daniel had access to");
                                    printf("\nimportant company information.");
                                    break;

                                case 3:
                                    printf("\nHOTEL MANAGEMENT RECORD\n");
                                    printf("\nALPINE CREST HOTEL - INTERNAL RECORD");
                                    printf("\n--------------------------------------");

                                    printf("\nDate: The night Ryan disappeared");
                                    printf("\nLocation: Closed East Wing");
                                    printf("\nA private meeting space was prepared");
                                    printf("\nthat evening.");
                                    printf("\nRequest Made By: Daniel Hayes");
                                    printf("\nArrangement Approved By: Mark Sullivan");

                                    printf("\n\nAdditional Note: The East Wing was officially");
                                    printf("\nclosed to ordinary hotel guests.");
                                    break;

                                case 4:
                                    printf("\nDRAFT OWNERSHIP AGREEMENT\n");
                                    printf("\nNORTHSTAR GROUP - CONFIDENTIAL DOCUMENT");
                                    printf("\n--------------------------------------");

                                    printf("\nDate: Two weeks before the disappearance");
                                    printf("\nProposed Arrangement: Transfer of controlling");
                                    printf("\nauthority of the family businesses to Daniel Hayes.");
                                    printf("\nRyan's approval is required.");
                                    printf("\nThe document has no completed signatures.");

                                    printf("\n\nHandwritten Note:");
                                    printf("\n\"Ryan must agree before the next review.\"");

                                    printf("\n\nAdditional Note: The agreement could give");
                                    printf("\nDaniel significant control over the businesses.");
                                    break;

                                case 5:
                                    printf("\nRYAN'S PRIVATE NOTE\n");
                                    printf("\nPERSONAL NOTEBOOK - RYAN BENNETT");
                                    printf("\n--------------------------------------");

                                    printf("\nDate: The evening of the disappearance");

                                    printf("\n\n\"Daniel says he has something important to");
                                    printf("\nshow me about the company ownership documents.");
                                    printf("\nHe wants to meet privately tonight.");
                                    printf("\nI need to understand why he has been so");
                                    printf("\ninterested in these agreements.\"");

                                    printf("\n\nAdditional Note: The note confirms that");
                                    printf("\nRyan expected to meet Daniel privately.");
                                    break;

                                case 6:
                                    printf("\nEAST WING DISCOVERY\n");
                                    printf("\nALPINE CREST HOTEL - INVESTIGATION REPORT");
                                    printf("\n--------------------------------------");

                                    printf("\nDate: The morning after the disappearance");
                                    printf("\nA member of the hotel staff found a page");
                                    printf("\nfrom Ryan's notebook near the closed East Wing.");
                                    printf("\nThe page referred to his planned meeting");
                                    printf("\nwith Daniel Hayes.");

                                    printf("\n\nFurther Investigation:");
                                    printf("\nRyan Bennett was found inside an unused");
                                    printf("\nroom in the East Wing.");
                                    printf("\nHe was safe, but shaken by the events");
                                    printf("\nof the previous night.");

                                    printf("\n\nThe discovery confirmed that Ryan had not");
                                    printf("\nleft the hotel during the snowstorm.");
                                    break;

                                case 7:
                                    printf("\nReturning to Investigation...");
                                    easySystemPause();
                                    system("cls");
                                    break;

                                default:
                                    printf("\nInvalid choice!");
                            }

                            if(evidenceChoice2 != 7)
                            {
                                printf("\n\n");
                                system("pause");
                                system("cls");
                            }
                        }
                    }

                    // CASE 002 - INTERROGATION ROOM

                    else if(investigationChoice2 == 3)
                    {
                        interrogationChoice2 = 0;

                        while(interrogationChoice2 != 5)
                        {
                            printf("\nCASE 002 - INTERROGATION ROOM\n");

                            showSuspects(case2);
                            printf("\n5. Return to Investigation");

                            printf("\n\nSelect a suspect: ");
                            scanf("%d", &interrogationChoice2);

                            system("cls");

                            switch(interrogationChoice2)
                            {
                                case 1:
                                    printf("\nINTERROGATION: ALEXANDER BENNETT\n");

                                    printf("\nDetective: What was your relationship with");
                                    printf("\nRyan like recently?");
                                    printf("\nAlex: We built the company together. We didn't");
                                    printf("\nalways agree, especially about business decisions,");
                                    printf("\nbut he was still my brother.");

                                    printf("\n\nDetective: Why did Ryan come to the hotel?");
                                    printf("\nAlex: He wanted to discuss business matters");
                                    printf("\nwith me. I knew he had questions about my activities.");

                                    printf("\n\nDetective: Did you argue that evening?");
                                    printf("\nAlex: Yes. We had a disagreement in the hotel");
                                    printf("\nlounge. I won't pretend otherwise.");

                                    printf("\n\nDetective: Do you know why Daniel told Ryan");
                                    printf("\nabout your business activities?");
                                    printf("\nAlex: Daniel brought it to Ryan's attention.");
                                    printf("\nI don't understand why he involved himself");
                                    printf("\nin our disagreement.");
                                    break;

                                case 2:
                                    printf("\nINTERROGATION: EMMA COLLINS\n");

                                    printf("\nDetective: How long have you worked with Ryan?");
                                    printf("\nEmma: For several years. I handled his appointments");
                                    printf("\nand helped organise important company documents.");

                                    printf("\n\nDetective: Did you provide documents to Daniel?");
                                    printf("\nEmma: Yes. He requested copies of some company");
                                    printf("\nagreements. I thought he needed them for");
                                    printf("\nlegitimate business work.");

                                    printf("\n\nDetective: Did Ryan know about this?");
                                    printf("\nEmma: I don't think he knew I had given Daniel");
                                    printf("\nthose particular documents.");

                                    printf("\n\nDetective: Did you notice anything unusual?");
                                    printf("\nEmma: Ryan seemed concerned about the company");
                                    printf("\nownership arrangements. He asked whether anyone");
                                    printf("\nelse had requested copies of those agreements.");
                                    break;

                                case 3:
                                    printf("\nINTERROGATION: MARK SULLIVAN\n");

                                    printf("\nDetective: How would you describe your");
                                    printf("\nrelationship with Alex?");
                                    printf("\nMark: I manage his hotel. We work closely together,");
                                    printf("\nand I handle many of the hotel's daily arrangements.");

                                    printf("\n\nDetective: Were you aware of Alex's private");
                                    printf("\nbusiness activities?");
                                    printf("\nMark: I knew certain business matters were");
                                    printf("\nhandled privately at the hotel. I didn't ask");
                                    printf("\ntoo many questions.");

                                    printf("\n\nDetective: Was the East Wing used that evening?");
                                    printf("\nMark: Yes. Daniel requested a private meeting");
                                    printf("\nspace. I approved the arrangement.");

                                    printf("\n\nDetective: Did you see Ryan that night?");
                                    printf("\nMark: I saw him earlier in the evening. Later,");
                                    printf("\nI noticed Daniel returning from the direction");
                                    printf("\nof the East Wing, but I didn't see Ryan with him.");
                                    break;

                                case 4:
                                    printf("\nINTERROGATION: DANIEL HAYES\n");

                                    printf("\nDetective: How would you describe your");
                                    printf("\nrelationship with Ryan and Alex?");
                                    printf("\nDaniel: We've always been close. I've helped");
                                    printf("\nboth of them whenever I could. I never wanted");
                                    printf("\nproblems between us.");

                                    printf("\n\nDetective: Did you tell Ryan about Alex's");
                                    printf("\nbusiness activities?");
                                    printf("\nDaniel: Yes. I thought Ryan deserved to know.");
                                    printf("\nI wasn't trying to create an argument.");

                                    printf("\n\nDetective: Did you request company ownership");
                                    printf("\ndocuments from Emma?");
                                    printf("\nDaniel: I needed some information for business");
                                    printf("\nplanning. There was nothing unusual about that.");

                                    printf("\n\nDetective: Did you meet Ryan privately on the");
                                    printf("\nnight he disappeared?");
                                    printf("\nDaniel: No, not privately. I spoke with him");
                                    printf("\nearlier, but I didn't arrange any secret meeting.");
                                    printf("\nI have no idea where he went.");
                                    break;

                                case 5:
                                    printf("\nReturning to Investigation...");
                                    easySystemPause();
                                    system("cls");
                                    break;

                                default:
                                    printf("\nInvalid choice!");
                            }

                            if(interrogationChoice2 != 5)
                            {
                                printf("\n\n");
                                system("pause");
                                system("cls");
                            }
                        }
                    }

                    // CASE 002 - FINAL ACCUSATION

                    else if(investigationChoice2 == 4)
                    {
                        printf("\nCASE 002 - FINAL ACCUSATION\n");

                        printf("\nWho do you believe is responsible for");
                        printf("\nRyan Bennett's disappearance?\n");

                        showSuspects(case2);
                        printf("\n5. Return to Investigation");

                        printf("\n\nEnter your accusation: ");
                        scanf("%d", &accusationChoice2);

                        system("cls");

                        if(accusationChoice2 == 4)
                        {
                            int explanationChoice2;

                            printf("\nCASE SOLVED!\n");
                            printf("\nYour accusation is correct, Detective!");
                            printf("\n%s, the %s, was responsible for", case2[3].name, case2[3].role);
                            printf("\nRyan Bennett's disappearance.");
                            saveScore(playerName, 2);

                            printf("\n\nWould you like to see the full explanation?");
                            printf("\n1. Yes, show me the explanation.");
                            printf("\n2. No, continue.");
                            printf("\n\nEnter your choice: ");
                            scanf("%d", &explanationChoice2);

                            if(explanationChoice2 == 1)
                            {
                                system("cls");
                                printf("\nHOW THE EVIDENCE REVEALED THE TRUTH\n");
                                printf("\nDaniel had always felt overlooked compared with Ryan and Alex. He wanted control of the family businesses and hoped to become their sole owner.");
                                printf("\n\nDaniel deliberately told Ryan about Alex's secret business activities, knowing this would create conflict between the brothers.");
                                printf("\n\nHe then arranged a private meeting with Ryan in the hotel's closed East Wing.");
                                printf("\n\nDuring their confrontation, Daniel concealed Ryan in an unused room and intended to keep him away while he pursued control of the companies.");
                                printf("\n\nDaniel denied arranging a private meeting, but the hotel record and Ryan's private note proved that he was lying.");
                                printf("\n\nRyan was found safe inside the East Wing. The evidence connected Daniel to the meeting and revealed his role in Ryan's disappearance.");
                            }
                            else if(explanationChoice2 != 2)
                            {
                                printf("\nInvalid choice. The explanation will be skipped.");
                            }

                            printf("\n\n");
                            system("pause");

                            investigationChoice2 = 5;
                            choice = 0;
                        }
                        else if(accusationChoice2 >= 1 && accusationChoice2 <= 3)
                        {
                            printf("\nINCORRECT ACCUSATION!\n");

                            printf("\nThe case remains unsolved.");
                            printf("\nThe evidence has not been connected correctly.");
                            printf("\nPlease try again.\n");

                            system("pause");

                            investigationChoice2 = 5;
                            choice = 0;
                        }
                        else if(accusationChoice2 == 5)
                        {
                            investigationChoice2 = 0;

                            printf("\nReturning to Investigation...");
                                    easySystemPause();
                                    system("cls");
                        }
                        else
                        {
                            printf("\nInvalid choice!");
                        }
                    }

                    else if(investigationChoice2 == 5)
                    {
                        printf("\nReturning to Main Menu...\n");
                    }
                    else
                    {
                        printf("\nInvalid choice! Please try again.\n");
                    }

                    if(investigationChoice2 != 5)
                    {
                        printf("\n\n");
                        system("pause");
                        system("cls");
                    }
                }
            }

            else if(caseChoice == 3)
            {
                printf("\nReturning to Main Menu...\n");
            }

            else
            {
                printf("\nInvalid choice! Please try again.\n");
                printf("\n\n");
                system("pause");
            }
        }

        else if(choice == 2)
        {
            printf("\nGAME INSTRUCTIONS\n");
            printf("\n1. Select Start Investigation and choose a case.");
            printf("\n2. Read the case introduction carefully.");
            printf("\n3. Open Suspect Profiles to learn about each suspect.");
            printf("\n4. Check the Evidence Archive for important clues.");
            printf("\n5. Visit the Interrogation Room to question suspects.");
            printf("\n6. Use the clues and statements to make your final accusation.");
            printf("\n7. Follow the on-screen options to return to menus or exit.");
            printf("\n\nGood luck, Detective!\n");
            printf("\n\n");
            system("pause");
        }

        else if(choice == 3)
        {
            printf("\nTHE MYSTERY FILES: DETECTIVE EDITION\n");
            printf("\nA text-based detective game where players investigate");
            printf("\ntwo mysteries by studying suspect profiles, examining");
            printf("\nevidence, questioning suspects and making accusations.");
            printf("\n\nCreated by:");
            printf("\nAlvina Faraz");
            printf("\nAmna Naeem");
            printf("\n\nThank you for playing!\n");
            printf("\n\n");
            system("pause");
        }

        else if(choice == 4)
        {
            printf("\nSAVED SCORES\n");
            printf("--------------------------------------\n");
            showScores();
            printf("\n\n");
            system("pause");
        }

        else if(choice == 5)
        {
            printf("\nThank you for playing The Mystery Files: Detective Edition!\n");
            printf("Goodbye, Detective. Until the next case!\n");
        }

        else
        {
            printf("\nInvalid choice. Please try again.\n");
            printf("\n\n");
            system("pause");
        }

        system("cls");
    }

    return 0;
}
