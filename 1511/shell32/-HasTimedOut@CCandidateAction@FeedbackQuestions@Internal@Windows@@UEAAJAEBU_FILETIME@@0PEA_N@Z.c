/*
 * XREFs of ?HasTimedOut@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJAEBU_FILETIME@@0PEA_N@Z @ 0x1805B1DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetTimeoutFiletimeForEventObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@CAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@PEAU8@@Z @ 0x1805B3798 (-_GetTimeoutFiletimeForEventObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@CAJPEAUI.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CCandidateAction::HasTimedOut(
        Windows::Internal::FeedbackQuestions::CCandidateAction *this,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        bool *a4)
{
  int TimeoutFiletimeForEventObject; // ebx
  struct Windows::Data::Json::IJsonObject *v10; // [rsp+50h] [rbp+8h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  TimeoutFiletimeForEventObject = (*(__int64 (__fastcall **)(Windows::Internal::FeedbackQuestions::CCandidateAction *, struct Windows::Data::Json::IJsonObject **))(*(_QWORD *)this + 40LL))(
                                    this,
                                    &v10);
  if ( TimeoutFiletimeForEventObject >= 0 )
  {
    TimeoutFiletimeForEventObject = Windows::Internal::FeedbackQuestions::CCandidateAction::_GetTimeoutFiletimeForEventObject(
                                      v10,
                                      a3,
                                      &FileTime2);
    if ( TimeoutFiletimeForEventObject >= 0 )
      *a4 = CompareFileTime(a2, &FileTime2) >= 0;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return (unsigned int)TimeoutFiletimeForEventObject;
}
