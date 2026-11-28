/*
 * XREFs of ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B1F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?GetQuestionIDAndDispositionFromEtwEvent@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEAIPEAW4FeedbackQuestionDispositionOption@123@@Z @ 0x1805B1B34 (-GetQuestionIDAndDispositionFromEtwEvent@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECOR.c)
 *     ?_GetActionObjectsThatMatchEventStream@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIObjectCollection@@PEAPEAU5@@Z @ 0x1805B2A44 (-_GetActionObjectsThatMatchEventStream@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Win.c)
 *     ?_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBUEVENT_DATA@234@PEAPEAUIObjectCollection@@@Z @ 0x1805B2BBC (-_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Wind.c)
 *     ?_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBUEVENT_DATA@234@AEBU_FILETIME@@PEAPEAUIObjectCollection@@@Z @ 0x1805B2D78 (-_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windo.c)
 *     ?_GetMatchingQuestionObjects@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@PEAUIObjectCollection@@PEAPEAU8@@Z @ 0x1805B2FC4 (-_GetMatchingQuestionObjects@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAA.c)
 *     ?_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B3498 (-_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILET.c)
 *     ?_GetQuestionToAskIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIObjectCollection@@AEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B3668 (-_GetQuestionToAskIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@A.c)
 *     ?_RecordActionTaken@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJIW4FeedbackQuestionDispositionOption@234@AEBU_FILETIME@@@Z @ 0x1805B383C (-_RecordActionTaken@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJIW4Feedb.c)
 *     ?_Reset@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1805B3B24 (-_Reset@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z.c)
 *     ?_ResetQuestionPeriodIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1805B3B60 (-_ResetQuestionPeriodIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows.c)
 *     ?_SetQuestionReAskFileTime@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@@Z @ 0x1805B3BCC (-_SetQuestionReAskFileTime@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJP.c)
 *     ?_ShouldReset@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEBAJAEBU_FILETIME@@PEA_N@Z @ 0x1805B3CC4 (-_ShouldReset@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEBAJAEBU_FILETIME@.c)
 *     ?s_SendQuestionNotification@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@CAJPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B3FC8 (-s_SendQuestionNotification@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@CAJPE.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::ProcessEvent(
        struct IObjectCollection **this,
        const struct Windows::Internal::FeedbackQuestions::EVENT_DATA *a2)
{
  bool v4; // bl
  enum Windows::Internal::FeedbackQuestions::FeedbackQuestionDispositionOption *v5; // r9
  int QuestionIDAndDispositionFromEtwEvent; // esi
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v7; // rcx
  int MatchingExisingCandidateActions; // eax
  struct IObjectCollection *v9; // rbx
  char v10; // r15
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v11; // rcx
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v12; // rcx
  struct Windows::Data::Json::IJsonObject *v13; // rdi
  struct Windows::Data::Json::IJsonObject *v15; // [rsp+20h] [rbp-20h] BYREF
  struct IObjectCollection *v16; // [rsp+28h] [rbp-18h] BYREF
  struct IObjectCollection *v17; // [rsp+30h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+40h] BYREF
  struct IObjectCollection *v20; // [rsp+88h] [rbp+48h] BYREF
  struct _FILETIME v21; // [rsp+90h] [rbp+50h] BYREF
  struct Windows::Data::Json::IJsonObject *v22; // [rsp+98h] [rbp+58h] BYREF

  v21 = *(struct _FILETIME *)(*((_QWORD *)a2 + 3) + 16LL);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 7), (__int64)&SRWLock);
  v4 = 0;
  QuestionIDAndDispositionFromEtwEvent = Windows::Internal::FeedbackQuestions::GetQuestionIDAndDispositionFromEtwEvent(
                                           *((_EVENT_RECORD **)a2 + 3),
                                           (struct _EVENT_RECORD *)&v19,
                                           (unsigned int *)&v20,
                                           v5);
  if ( QuestionIDAndDispositionFromEtwEvent >= 0 && v19 )
  {
    QuestionIDAndDispositionFromEtwEvent = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_RecordActionTaken(
                                             this,
                                             v19,
                                             (unsigned int)v20,
                                             &v21);
    v4 = QuestionIDAndDispositionFromEtwEvent >= 0;
  }
  if ( QuestionIDAndDispositionFromEtwEvent >= 0 && !v4 )
  {
    QuestionIDAndDispositionFromEtwEvent = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_ShouldReset(
                                             (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)this,
                                             &v21,
                                             (bool *)&v19);
    if ( QuestionIDAndDispositionFromEtwEvent >= 0 )
    {
      if ( (_BYTE)v19 )
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_Reset(
          (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)this,
          &v21);
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
      QuestionIDAndDispositionFromEtwEvent = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetQuestionFile(
                                               (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)this,
                                               &v21,
                                               &v22);
      if ( QuestionIDAndDispositionFromEtwEvent >= 0 )
      {
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_ResetQuestionPeriodIfAppropriate(
          (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)this,
          &v21);
        v20 = 0LL;
        if ( this[8] )
        {
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
          MatchingExisingCandidateActions = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetMatchingExisingCandidateActions(
                                              (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)this,
                                              a2,
                                              &v21,
                                              &v20);
        }
        else
        {
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
          MatchingExisingCandidateActions = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetActionsWithMatchingInitialEvents(
                                              v7,
                                              v22,
                                              a2,
                                              &v20);
        }
        QuestionIDAndDispositionFromEtwEvent = MatchingExisingCandidateActions;
        if ( MatchingExisingCandidateActions >= 0 )
        {
          v9 = v20;
          QuestionIDAndDispositionFromEtwEvent = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v20->lpVtbl->GetCount)(
                                                   v20,
                                                   &v19);
          if ( QuestionIDAndDispositionFromEtwEvent >= 0 )
          {
            if ( v19 )
            {
              v17 = 0LL;
              v10 = 0;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
              QuestionIDAndDispositionFromEtwEvent = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetActionObjectsThatMatchEventStream(
                                                       v11,
                                                       v9,
                                                       &v17);
              if ( QuestionIDAndDispositionFromEtwEvent >= 0 )
              {
                v16 = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
                QuestionIDAndDispositionFromEtwEvent = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetMatchingQuestionObjects(
                                                         v12,
                                                         v22,
                                                         v17,
                                                         &v16);
                if ( QuestionIDAndDispositionFromEtwEvent >= 0 )
                {
                  v15 = 0LL;
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
                  QuestionIDAndDispositionFromEtwEvent = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetQuestionToAskIfAppropriate(
                                                           (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)this,
                                                           v16,
                                                           &v21,
                                                           &v15);
                  if ( QuestionIDAndDispositionFromEtwEvent >= 0 )
                  {
                    v13 = v15;
                    if ( v15 )
                    {
                      v10 = 1;
                      if ( *((_DWORD *)this + 27) < *((_DWORD *)this + 26) )
                      {
                        QuestionIDAndDispositionFromEtwEvent = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::s_SendQuestionNotification(v15);
                        if ( QuestionIDAndDispositionFromEtwEvent >= 0 )
                        {
                          Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_SetQuestionReAskFileTime(
                            (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)this,
                            v13,
                            &v21);
                          ++*((_DWORD *)this + 27);
                        }
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
                if ( QuestionIDAndDispositionFromEtwEvent >= 0 )
                {
                  if ( v10 )
                  {
                    Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_Reset(
                      (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)this,
                      &v21);
                  }
                  else
                  {
                    if ( this[8] != v9 )
                    {
                      v16 = v9;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
                      v16 = this[8];
                      this[8] = v9;
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
                    }
                    this[9] = (struct IObjectCollection *)v21;
                  }
                }
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
            }
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)QuestionIDAndDispositionFromEtwEvent;
}
