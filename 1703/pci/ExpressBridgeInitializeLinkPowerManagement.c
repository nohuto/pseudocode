/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x1C003C154
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C003BAD8 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004DFE8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C003C190 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C003C260 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C004B434 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 344);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency();
  }
  return 0LL;
}
