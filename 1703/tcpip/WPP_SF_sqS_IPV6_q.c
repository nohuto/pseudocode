/*
 * XREFs of WPP_SF_sqS_IPV6_q @ 0x1C0147D54
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C01482EC (WfpAleLogEndpointNrtRecordInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sqS_IPV6_q(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  const wchar_t *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v9; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  const wchar_t *v11; // [rsp+B8h] [rbp+30h]
  __int64 v12; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, const wchar_t *);
  v12 = va_arg(va1, _QWORD);
  v4 = v11;
  if ( v11 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v11[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = 2 * v6;
  if ( !v11 )
    v4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64 *, __int64, const wchar_t *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
           24LL,
           "WfpAleLogEndpointNrtRecordInfo",
           31LL,
           (__int64 *)va,
           8LL,
           v4,
           v7,
           v12,
           16LL,
           va1,
           8LL,
           0LL);
}
