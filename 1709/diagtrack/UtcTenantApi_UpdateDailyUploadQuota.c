/*
 * XREFs of UtcTenantApi_UpdateDailyUploadQuota @ 0x18013EBA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5a27089b2eba25882a6710c7923dd666_::operator() @ 0x18000BC00 (_lambda_5a27089b2eba25882a6710c7923dd666_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18004FC74 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800504D0 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     McTemplateU0zqq @ 0x1800ABCFC (McTemplateU0zqq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcTenantApi_UpdateDailyUploadQuota(__int64 a1, const wchar_t *a2, int a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v12[2]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v12[1] = (const wchar_t *)-2LL;
  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v15,
      0x493E0u);
    v11 = a3;
    v12[0] = a2;
    v13[0] = xmmword_18026EB48;
    v13[1] = v12;
    v13[2] = &v11;
    v5 = lambda_5a27089b2eba25882a6710c7923dd666_::operator()((__int64)v13);
    v8 = v5;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      McTemplateU0zqq(v7, v6, v12[0], v11, v5);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x104,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v15);
    result = (unsigned int)v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x104,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v9);
  }
  return result;
}
