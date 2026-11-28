/*
 * XREFs of WPP_SF_Ds_IPV6_d_IPV6_ @ 0x1C0156EE8
 * Callers:
 *     IppRouteTrace @ 0x1C008E3C4 (IppRouteTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
  __int64 v8; // r8
  __int64 v9; // r8
  const char *v10; // rdx
  int v12; // [rsp+A8h] [rbp+20h] BYREF

  v12 = a4;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = "NULL";
  if ( a5 )
    v10 = a5;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids,
           13LL,
           &v12,
           4LL,
           v10,
           v9,
           a6,
           16LL,
           &a7,
           4LL,
           a8,
           16LL,
           0LL);
}
