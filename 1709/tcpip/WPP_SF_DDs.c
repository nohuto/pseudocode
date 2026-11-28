/*
 * XREFs of WPP_SF_DDs @ 0x1C0168694
 * Callers:
 *     IppAddInterfaceStats @ 0x1C0002330 (IppAddInterfaceStats.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C000D940 (IpGetAllSubInterfaceParameters.c)
 *     IppAddGlobalOffloadStatistics @ 0x1C00A5F24 (IppAddGlobalOffloadStatistics.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDs(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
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
           &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids);
}
