/*
 * XREFs of ?RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ @ 0x180285340
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180283200 (--$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@@Details@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x1804C5DC8 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::RuntimeClassInitialize(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Feedback::InternalFeedbackBroker *hasCapability; // [rsp+30h] [rbp+8h] BYREF

  hasCapability = this;
  LOBYTE(hasCapability) = 1;
  if ( CallerIdentity::CheckCallerCapability(L"packageQuery", (bool *)&hasCapability) < 0 || !(_BYTE)hasCapability )
  {
    v1 = CallerIdentity::CheckCallerCapability(L"packageManagement", (bool *)&hasCapability);
    v2 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x43u,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        v1);
      return v2;
    }
    if ( !(_BYTE)hasCapability )
    {
      v2 = -2147024891;
      wil::details::in1diag3::Return_Hr(retaddr, 0x46u, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", -2147024891);
      return v2;
    }
  }
  return 0LL;
}
