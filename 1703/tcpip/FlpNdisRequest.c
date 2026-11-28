/*
 * XREFs of FlpNdisRequest @ 0x1C0085B14
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C007D89C (FlpRemoveWolPattern.c)
 *     FlpOpenAdapterComplete @ 0x1C008594C (FlpOpenAdapterComplete.c)
 *     FlpSetTaskOffloadParameters @ 0x1C008F880 (FlpSetTaskOffloadParameters.c)
 *     FlpSetAddressListWithNdis @ 0x1C0090840 (FlpSetAddressListWithNdis.c)
 *     FlpSetOid @ 0x1C00AE724 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x1C00B61C0 (FlUnbindAdapter.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C00B64E0 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C018E84C (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C018F1A0 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C0190090 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0190270 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01905A0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C0190650 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01923D0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C01925AC (FlpAddWolForTcpSyn.c)
 *     FlpDisableWakeup @ 0x1C0192B8C (FlpDisableWakeup.c)
 *     FlpSetAddressWolPattern @ 0x1C0194C20 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C0194E00 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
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
