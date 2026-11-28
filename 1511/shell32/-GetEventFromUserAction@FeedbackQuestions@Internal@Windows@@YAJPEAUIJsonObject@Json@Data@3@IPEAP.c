/*
 * XREFs of ?GetEventFromUserAction@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@IPEAPEAU4563@@Z @ 0x1805B1858
 * Callers:
 *     ?GetEventObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJPEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B18F0 (-GetEventObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJPEAPEAUIJsonObject@Jso.c)
 *     ?IsEventEqualToJsonUserActionEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJsonObject@Json@Data@3@IPEA_N@Z @ 0x1805B1EF8 (-IsEventEqualToJsonUserActionEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@1.c)
 *     ?_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBUEVENT_DATA@234@AEBU_FILETIME@@PEAPEAUIObjectCollection@@@Z @ 0x1805B2D78 (-_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetUserActionEventSequence@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAPEAUIJsonArray@563@@Z @ 0x1805B1CCC (-GetUserActionEventSequence@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@P.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetEventFromUserAction(
        Windows::Internal::FeedbackQuestions *this,
        struct Windows::Data::Json::IJsonObject *a2,
        _QWORD *a3,
        struct Windows::Data::Json::IJsonObject **a4)
{
  unsigned int v6; // ebp
  struct Windows::Data::Json::IJsonArray **v7; // r8
  int UserActionEventSequence; // ebx
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v6 = (unsigned int)a2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  UserActionEventSequence = Windows::Internal::FeedbackQuestions::GetUserActionEventSequence(
                              this,
                              (struct Windows::Data::Json::IJsonObject *)&v10,
                              v7);
  if ( UserActionEventSequence >= 0 )
    UserActionEventSequence = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 48LL))(
                                v10,
                                v6,
                                a3);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return (unsigned int)UserActionEventSequence;
}
