/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C002D2C8
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C002E1C0 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004B0BC (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C002D300 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C002D3C8 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C0047924 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 344);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency(v3);
  }
  return 0LL;
}
