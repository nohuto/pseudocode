/*
 * XREFs of ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1802695C0
 * Callers:
 *     ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x180268A30 (-GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectabl.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180268B7C (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180268CA0 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x18026A720 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x18048F08C (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::HasPackageQueryCapability()
{
  HRESULT v0; // eax
  unsigned int v1; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool hasCapability; // [rsp+30h] [rbp+8h] BYREF

  hasCapability = 0;
  if ( CallerIdentity::CheckCallerCapability(L"packageQuery", &hasCapability) < 0 || !hasCapability )
  {
    v0 = CallerIdentity::CheckCallerCapability(L"packageManagement", &hasCapability);
    v1 = v0;
    if ( v0 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Cu,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        v0);
      return v1;
    }
    if ( !hasCapability )
    {
      v1 = -2147024891;
      wil::details::in1diag3::Return_Hr(retaddr, 0x5Fu, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", -2147024891);
      return v1;
    }
  }
  return 0LL;
}
