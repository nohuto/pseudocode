/*
 * XREFs of UtcTenantApi_UpdateDailyUploadQuota @ 0x1801602A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_f3b5a77d44b3c89c8f0643701931674c_::operator() @ 0x18007D6F0 (_lambda_f3b5a77d44b3c89c8f0643701931674c_--operator().c)
 *     Template_zqq @ 0x1800FC204 (Template_zqq.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcTenantApi_UpdateDailyUploadQuota(__int64 a1, const wchar_t *a2, int a3)
{
  int v5; // eax
  int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  const wchar_t *v9[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v9[1] = (const wchar_t *)-2LL;
  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), (DWORD)a2);
    v12 = a3;
    v9[0] = a2;
    v10[0] = *(&xmmword_18024C568 + 1);
    v10[1] = v9;
    v10[2] = &v12;
    v5 = lambda_f3b5a77d44b3c89c8f0643701931674c_::operator()((__int64)v10);
    v6 = v5;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      Template_zqq(Microsoft_Windows_UniversalTelemetryClientHandle, &Tenant_UpdateDailyUploadQuota, v9[0], v12, v5);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
