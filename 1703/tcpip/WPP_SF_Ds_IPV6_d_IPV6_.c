/*
 * XREFs of WPP_SF_Ds_IPV6_d_IPV6_ @ 0x1C01647F0
 * Callers:
 *     IppRouteTrace @ 0x1C00945C0 (IppRouteTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ds_IPV6_d_IPV6_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  const char *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v12; // [rsp+A8h] [rbp+20h] BYREF

  v12 = a4;
  v8 = a5;
  if ( a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a5 )
    v8 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids,
           13LL,
           &v12,
           4LL,
           v8,
           v10,
           a6,
           16LL,
           &a7,
           4LL,
           a8,
           16LL,
           0LL);
}
