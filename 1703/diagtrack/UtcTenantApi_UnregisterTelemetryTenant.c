/*
 * XREFs of UtcTenantApi_UnregisterTelemetryTenant @ 0x1801601C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_23b565b72892e442a57a644bef1d0fc5_::operator() @ 0x18007D37C (_lambda_23b565b72892e442a57a644bef1d0fc5_--operator().c)
 *     Template_zq @ 0x1800FC168 (Template_zq.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcTenantApi_UnregisterTelemetryTenant(__int64 a1, const wchar_t *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _QWORD v9[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const wchar_t *v11; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), (DWORD)a2);
    v11 = a2;
    v9[0] = *(&xmmword_18024C568 + 1);
    v9[1] = &v11;
    v3 = lambda_23b565b72892e442a57a644bef1d0fc5_::operator()((__int64)v9);
    v6 = v3;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      Template_zq(v5, v4, v11, v3);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
