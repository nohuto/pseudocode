/*
 * XREFs of UtcTenantApi_RegisterTelemetryTenant @ 0x18013E990
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_790cd190808025c7091536120fda2d24_::operator() @ 0x18000BDF4 (_lambda_790cd190808025c7091536120fda2d24_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18004FC74 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800504D0 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     McTemplateU0zqqq @ 0x1800ABD9C (McTemplateU0zqqq.c)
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
  _BYTE v13[8]; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+38h] [rbp-50h] BYREF
  int v15; // [rsp+40h] [rbp-48h] BYREF
  const wchar_t *v16[2]; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v17[5]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16[1] = (const wchar_t *)-2LL;
  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v13,
      0x493E0u);
    v14 = a4;
    v15 = a3;
    v16[0] = a2;
    v17[0] = xmmword_18026EB48;
    v17[1] = &v15;
    v17[2] = v16;
    v17[3] = &v14;
    v7 = lambda_790cd190808025c7091536120fda2d24_::operator()((__int64)v17);
    v10 = v7;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      McTemplateU0zqqq(v9, v8, v16[0], v15, v14, v7);
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v13);
    result = (unsigned int)v10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v11);
  }
  return result;
}
