/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C007E3D4
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C004C7D8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0173260 (IppMulticastDiscoveryVersionTimeout.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 __fastcall IppSetMulticastDiscoveryVersion(__int64 a1, int a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18LL,
      &WPP_6cb4a034218b32e12369690dea550c7d_Traceguids,
      *(unsigned int *)(a1 + 8),
      a2);
  }
  *(_DWORD *)(a1 + 752) = a2;
  return IppResetAllMulticastGroups(a1);
}
