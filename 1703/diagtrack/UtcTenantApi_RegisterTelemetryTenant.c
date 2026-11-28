/*
 * XREFs of UtcTenantApi_RegisterTelemetryTenant @ 0x180160090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_657fc0e2d30ff5d457d82eb55a90474a_::operator() @ 0x18007D50C (_lambda_657fc0e2d30ff5d457d82eb55a90474a_--operator().c)
 *     Template_zqqq @ 0x1800FC2A4 (Template_zqqq.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcTenantApi_RegisterTelemetryTenant(__int64 a1, const wchar_t *a2, int a3, int a4)
{
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+38h] [rbp-50h] BYREF
  const wchar_t *v15[2]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v16[6]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15[1] = (const wchar_t *)-2LL;
  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), (DWORD)a2);
    v13 = a4;
    v14 = a3;
    v15[0] = a2;
    v16[0] = *(&xmmword_18024C568 + 1);
    v16[1] = &v14;
    v16[2] = v15;
    v16[3] = &v13;
    v7 = lambda_657fc0e2d30ff5d457d82eb55a90474a_::operator()((__int64)v16);
    v10 = v7;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      Template_zqqq(v9, v8, v15[0], v14, v13, v7);
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = (unsigned int)v10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v11);
  }
  return result;
}
