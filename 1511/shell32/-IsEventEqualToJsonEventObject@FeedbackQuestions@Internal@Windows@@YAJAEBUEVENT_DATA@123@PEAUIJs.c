/*
 * XREFs of ?IsEventEqualToJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJsonObject@Json@Data@3@PEA_N@Z @ 0x1805B1E64
 * Callers:
 *     ?IsEventEqualToJsonUserActionEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJsonObject@Json@Data@3@IPEA_N@Z @ 0x1805B1EF8 (-IsEventEqualToJsonUserActionEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@1.c)
 *     ?_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBUEVENT_DATA@234@AEBU_FILETIME@@PEAPEAUIObjectCollection@@@Z @ 0x1805B2D78 (-_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windo.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetEventDataFromJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUEVENT_DATA@123@@Z @ 0x1805B16E0 (-GetEventDataFromJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Dat.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::IsEventEqualToJsonEventObject(
        Windows::Internal::FeedbackQuestions *this,
        const struct Windows::Internal::FeedbackQuestions::EVENT_DATA *a2,
        struct Windows::Data::Json::IJsonObject *a3,
        bool *a4)
{
  int EventDataFromJsonEventObject; // r9d
  bool v7; // cl
  _DWORD v9[8]; // [rsp+20h] [rbp-38h] BYREF

  *(_BYTE *)a3 = 0;
  EventDataFromJsonEventObject = Windows::Internal::FeedbackQuestions::GetEventDataFromJsonEventObject(
                                   a2,
                                   (struct Windows::Data::Json::IJsonObject *)v9,
                                   a3);
  if ( EventDataFromJsonEventObject >= 0 )
  {
    if ( *(_DWORD *)this == v9[0] )
    {
      v7 = 1;
      if ( *(_DWORD *)this <= 1u )
        v7 = *((_DWORD *)this + 5) == v9[5];
    }
    else
    {
      v7 = 0;
    }
    *(_BYTE *)a3 = v7;
  }
  return (unsigned int)EventDataFromJsonEventObject;
}
