/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C00848E8
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0066A18 (IppProcessMulticastDiscoveryQuery.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0161198 (IppMulticastDiscoveryVersionTimeout.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

__int64 __fastcall IppSetMulticastDiscoveryVersion(__int64 a1, int a2)
{
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18LL,
      &WPP_ef6aa776d5d9d6f66c29ebf2be609e27_Traceguids,
      *(unsigned int *)(a1 + 8),
      a2);
  }
  *(_DWORD *)(a1 + 744) = a2;
  return IppResetAllMulticastGroups(a1);
}
