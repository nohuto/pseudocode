/*
 * XREFs of ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x180269430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180269550 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetScreenshotComment(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
  v2 = HasFeedbackLogCollectionCapability;
  if ( HasFeedbackLogCollectionCapability >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x14Au,
    "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
    HasFeedbackLogCollectionCapability);
  return v2;
}
