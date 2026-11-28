/*
 * XREFs of FlpNdisRequest @ 0x1C00AA724
 * Callers:
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C007B870 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpRemoveWolPattern @ 0x1C007BA28 (FlpRemoveWolPattern.c)
 *     FlpSetTaskOffloadParameters @ 0x1C0095B70 (FlpSetTaskOffloadParameters.c)
 *     FlpSetOid @ 0x1C0097E9C (FlpSetOid.c)
 *     FlpSetAddressListWithNdis @ 0x1C00AA27C (FlpSetAddressListWithNdis.c)
 *     FlpOpenAdapterComplete @ 0x1C00AC8E8 (FlpOpenAdapterComplete.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C00B0140 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlUnbindAdapter @ 0x1C00B1BD0 (FlUnbindAdapter.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C00B1EB0 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlSetAllInterfaceParameters @ 0x1C00C24B0 (FlSetAllInterfaceParameters.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C0186E98 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C01877D0 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0188670 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C0189EE8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C018A0C4 (FlpAddWolForTcpSyn.c)
 *     FlpDisableWakeup @ 0x1C018A690 (FlpDisableWakeup.c)
 *     FlpSetAddressWolPattern @ 0x1C018C444 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C018C638 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00AA7C0 (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v11; // ebx

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
  {
    v11 = FlpNdisRequestUnderReference(a1, a2, a3, a4, a5, a6, a7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  }
  return v11;
}
