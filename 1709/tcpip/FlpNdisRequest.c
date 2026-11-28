/*
 * XREFs of FlpNdisRequest @ 0x1C000AF84
 * Callers:
 *     FlUnbindAdapter @ 0x1C0001200 (FlUnbindAdapter.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0001460 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpOpenAdapterComplete @ 0x1C000B028 (FlpOpenAdapterComplete.c)
 *     FlpSetAddressListWithNdis @ 0x1C000D380 (FlpSetAddressListWithNdis.c)
 *     FlpSetTaskOffloadParameters @ 0x1C000D5C0 (FlpSetTaskOffloadParameters.c)
 *     FlpSetOid @ 0x1C000F778 (FlpSetOid.c)
 *     FlpRemoveWolPattern @ 0x1C00A2814 (FlpRemoveWolPattern.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C019FCEC (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C01A0640 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A1430 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A1610 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A1940 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A19F0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01A3780 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C01A396C (FlpAddWolForTcpSyn.c)
 *     FlpDisableWakeup @ 0x1C01A3FE4 (FlpDisableWakeup.c)
 *     FlpSetAddressWolPattern @ 0x1C01A615C (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A633C (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C000B308 (FlpNdisRequestUnderReference.c)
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
