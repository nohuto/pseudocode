/*
 * XREFs of ?GetEventObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJPEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B18F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CCandidateAction::GetEventObject(
        Windows::Internal::FeedbackQuestions **this,
        struct Windows::Data::Json::IJsonObject **a2,
        __int64 a3,
        struct Windows::Data::Json::IJsonObject **a4)
{
  return Windows::Internal::FeedbackQuestions::GetEventFromUserAction(
           this[5],
           (struct Windows::Data::Json::IJsonObject *)*((unsigned int *)this + 12),
           a2,
           a4);
}
