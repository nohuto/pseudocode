/*
 * XREFs of ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180269550
 * Callers:
 *     ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x180269430 (-GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z @ 0x180269C40 (-IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z.c)
 *     ?PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x180269E30 (-PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18026A190 (-ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x18026A3A0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18026A4D0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x18048F08C (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::HasFeedbackLogCollectionCapability()
{
  HRESULT v0; // eax
  unsigned int v1; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool hasCapability; // [rsp+30h] [rbp+8h] BYREF

  hasCapability = 0;
  v0 = CallerIdentity::CheckCallerCapability(L"feedbackLogCollection", &hasCapability);
  v1 = v0;
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Au,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      v0);
    return v1;
  }
  if ( !hasCapability )
  {
    v1 = -2147024891;
    wil::details::in1diag3::Return_Hr(retaddr, 0x6Cu, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", -2147024891);
    return v1;
  }
  return 0LL;
}
