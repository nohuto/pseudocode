/*
 * XREFs of FlpNdisRequest @ 0x1C009ACCC
 * Callers:
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C008172C (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C0081780 (FlpAddWolForTcpSyn.c)
 *     FlpSetArpNDOffload @ 0x1C0081D60 (FlpSetArpNDOffload.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C00846A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpRemoveWolPattern @ 0x1C0084888 (FlpRemoveWolPattern.c)
 *     FlUnbindAdapter @ 0x1C0098FD0 (FlUnbindAdapter.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C00995C0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlpSetOid @ 0x1C0099B28 (FlpSetOid.c)
 *     FlpSetAddressListWithNdis @ 0x1C009A304 (FlpSetAddressListWithNdis.c)
 *     FlpOpenAdapterComplete @ 0x1C009A43C (FlpOpenAdapterComplete.c)
 *     FlpSetTaskOffloadParameters @ 0x1C009BCA0 (FlpSetTaskOffloadParameters.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C009C79C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlSetAllInterfaceParameters @ 0x1C00BA6F0 (FlSetAllInterfaceParameters.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C0179058 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C01798E0 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C017A6F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAddLocalPortWolPattern @ 0x1C017BA98 (FlpAddLocalPortWolPattern.c)
 *     FlpDisableWakeup @ 0x1C017BF60 (FlpDisableWakeup.c)
 *     FlpSetAddressWolPattern @ 0x1C017D954 (FlpSetAddressWolPattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C009AD68 (FlpNdisRequestUnderReference.c)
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
