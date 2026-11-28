/*
 * XREFs of ?RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ @ 0x1803861C0
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180383F4C (--$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@@Details@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180590534 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::RuntimeClassInitialize(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        __int64 a2,
        bool *a3)
{
  bool *v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Feedback::InternalFeedbackBroker *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  LOBYTE(v10) = 1;
  if ( CallerIdentity::CheckCallerCapability((CallerIdentity *)L"packageQuery", (const unsigned __int16 *)&v10, a3) < 0
    || !(_BYTE)v10 )
  {
    v4 = CallerIdentity::CheckCallerCapability(
           (CallerIdentity *)L"packageManagement",
           (const unsigned __int16 *)&v10,
           v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = (unsigned int)v4;
      v7 = 67LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)v6);
      return v5;
    }
    if ( !(_BYTE)v10 )
    {
      v5 = -2147024891;
      v7 = 70LL;
      v6 = 2147942405LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
