/*
 * XREFs of WPP_SF_SDS @ 0x1C016CE8C
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C01FA9F0 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_SDS(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, char a5, _WORD *a6)
{
  __int64 v6; // rdx
  __int64 v8; // rcx

  v6 = -1LL;
  if ( a6 && *a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
  }
  if ( a4 && *a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b8331d7961b784d1c6d9db124441a732_Traceguids);
}
