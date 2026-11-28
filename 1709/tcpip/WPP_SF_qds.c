/*
 * XREFs of WPP_SF_qds @ 0x1C01363E8
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C0133140 (TcpAllowOffloadReceiveRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qds(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v6; // rdx

  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a6 + v6) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_021b8dc0e65b3c7c7f229c3a116fadbe_Traceguids);
}
