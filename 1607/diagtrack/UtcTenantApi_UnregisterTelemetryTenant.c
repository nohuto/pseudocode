/*
 * XREFs of UtcTenantApi_UnregisterTelemetryTenant @ 0x180103DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_e6e0749fda21d6095662512a312ac3fe_::operator() @ 0x1800AB2A0 (_lambda_e6e0749fda21d6095662512a312ac3fe_--operator().c)
 *     Template_zq @ 0x1800AE41C (Template_zq.c)
 */

__int64 __fastcall UtcTenantApi_UnregisterTelemetryTenant(__int64 a1, const wchar_t *a2)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  const char *v5; // r9
  int v6; // ebx
  __int64 result; // rax
  _QWORD *v8[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const wchar_t *v10; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    v10 = a2;
    v8[0] = xmmword_1801CF050;
    v8[1] = &v10;
    v2 = lambda_e6e0749fda21d6095662512a312ac3fe_::operator()(v8);
    v6 = v2;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      Template_zq(v4, v3, v10, v2);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v6);
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v5);
  }
  return result;
}
