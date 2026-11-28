/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C002D2A0
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C002E79C (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004A460 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C002D2D8 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C002D3A0 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C0046D34 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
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
