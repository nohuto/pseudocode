/*
 * XREFs of WPP_SF_Ds_IPV6_d @ 0x1C0161D74
 * Callers:
 *     IppRouteTrace @ 0x1C00B1638 (IppRouteTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Ds_IPV6_d(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, __int64 a6, ...)
{
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v8; // rdx
  int v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v10 = a4;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = "NULL";
  if ( a5 )
    v8 = a5;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const char *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e51a97feb34f3539fc1a5ce9d26bb4cc_Traceguids,
           12LL,
           &v10,
           4LL,
           v8,
           v7,
           a6,
           16LL,
           va,
           4LL,
           0LL);
}
