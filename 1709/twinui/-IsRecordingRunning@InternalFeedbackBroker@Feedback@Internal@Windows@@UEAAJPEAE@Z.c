/*
 * XREFs of ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z @ 0x180269C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180269550 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::IsRecordingRunning(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        bool *value)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
  v5 = HasFeedbackLogCollectionCapability;
  if ( HasFeedbackLogCollectionCapability >= 0 )
  {
    if ( value )
      *value = (unsigned __int64)(*(_QWORD *)&this->gap40 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x16Cu,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      HasFeedbackLogCollectionCapability);
    return v5;
  }
}
