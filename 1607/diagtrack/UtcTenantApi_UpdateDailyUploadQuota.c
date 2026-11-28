/*
 * XREFs of UtcTenantApi_UpdateDailyUploadQuota @ 0x180103E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_1bba5f84757d65f6732ab89f46d3c444_::operator() @ 0x1800AAC18 (_lambda_1bba5f84757d65f6732ab89f46d3c444_--operator().c)
 *     Template_zqq @ 0x1800AE4BC (Template_zqq.c)
 */

__int64 __fastcall UtcTenantApi_UpdateDailyUploadQuota(__int64 a1, const wchar_t *a2, int a3)
{
  int v3; // eax
  const char *v4; // r9
  int v5; // ebx
  __int64 result; // rax
  _QWORD v7[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const wchar_t *v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    v10 = a3;
    v9 = a2;
    v7[0] = xmmword_1801CF050;
    v7[1] = &v9;
    v7[2] = &v10;
    v3 = lambda_1bba5f84757d65f6732ab89f46d3c444_::operator()((__int64)v7);
    v5 = v3;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      Template_zqq(Microsoft_Windows_UniversalTelemetryClientHandle, &Tenant_UpdateDailyUploadQuota, v9, v10, v3);
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v5);
    result = (unsigned int)v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v4);
  }
  return result;
}
