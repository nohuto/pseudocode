/*
 * XREFs of UtcTenantApi_RegisterTelemetryTenant @ 0x180103CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_faad489358d35961a4adc7ca4e940280_::operator() @ 0x1800AB480 (_lambda_faad489358d35961a4adc7ca4e940280_--operator().c)
 *     Template_zqqq @ 0x1800AE564 (Template_zqqq.c)
 */

__int64 __fastcall UtcTenantApi_RegisterTelemetryTenant(__int64 a1, const wchar_t *a2, int a3, int a4)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const char *v7; // r9
  int v8; // ebx
  __int64 result; // rax
  _QWORD v10[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const wchar_t *v12; // [rsp+78h] [rbp+10h] BYREF
  int v13; // [rsp+80h] [rbp+18h] BYREF
  int v14; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    v13 = a4;
    v14 = a3;
    v12 = a2;
    v10[0] = xmmword_1801CF050;
    v10[1] = &v12;
    v10[2] = &v14;
    v10[3] = &v13;
    v4 = lambda_faad489358d35961a4adc7ca4e940280_::operator()((__int64)v10);
    v8 = v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      Template_zqqq(v6, v5, v12, v14, v13, v4);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v8);
    result = (unsigned int)v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
