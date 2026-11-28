/*
 * XREFs of WPP_SF_s_IPV6__IPV6_ @ 0x1C0166FF0
 * Callers:
 *     IppSourceGroupTrace @ 0x1C0166CD0 (IppSourceGroupTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s_IPV6__IPV6_(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v7; // rdx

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
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_eb51ab519e143aadd4a7074015fbcc6d_Traceguids,
           13LL,
           a4,
           v7,
           a5,
           16LL,
           a6,
           16LL,
           0LL);
}
