/*
 * XREFs of ?IsEventEqualToJsonUserActionEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJsonObject@Json@Data@3@IPEA_N@Z @ 0x1805B1EF8
 * Callers:
 *     ?_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBUEVENT_DATA@234@PEAPEAUIObjectCollection@@@Z @ 0x1805B2BBC (-_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetEventFromUserAction@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@IPEAPEAU4563@@Z @ 0x1805B1858 (-GetEventFromUserAction@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@IPEAP.c)
 *     ?IsEventEqualToJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJsonObject@Json@Data@3@PEA_N@Z @ 0x1805B1E64 (-IsEventEqualToJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJs.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::IsEventEqualToJsonUserActionEventObject(
        Windows::Internal::FeedbackQuestions *this,
        const struct Windows::Internal::FeedbackQuestions::EVENT_DATA *a2,
        struct Windows::Data::Json::IJsonObject *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  struct Windows::Data::Json::IJsonObject **v7; // r9
  int EventFromUserAction; // ebx
  bool *v9; // r9
  struct Windows::Internal::FeedbackQuestions::EVENT_DATA *v11; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  *(_BYTE *)a4 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  EventFromUserAction = Windows::Internal::FeedbackQuestions::GetEventFromUserAction(a2, 0LL, &v11, v7);
  if ( EventFromUserAction >= 0 )
    EventFromUserAction = Windows::Internal::FeedbackQuestions::IsEventEqualToJsonEventObject(this, v11, a4, v9);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  return (unsigned int)EventFromUserAction;
}
