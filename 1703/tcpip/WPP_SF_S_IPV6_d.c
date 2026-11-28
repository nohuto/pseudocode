/*
 * XREFs of WPP_SF_S_IPV6_d @ 0x1C0147940
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_S_IPV6_d(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5, ...)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = 2 * v7;
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
           a2,
           a4,
           v8,
           a5,
           16LL,
           va,
           4LL,
           0LL);
}
