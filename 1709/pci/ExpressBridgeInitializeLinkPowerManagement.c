/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C003FDC8
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C003EFFC (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0050088 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C003FE04 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C003FED4 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C004D484 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 346);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency();
  }
  return 0LL;
}
