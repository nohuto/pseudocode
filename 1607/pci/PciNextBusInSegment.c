/*
 * XREFs of PciNextBusInSegment @ 0x1C0002D24
 * Callers:
 *     PciTranslateBusAddress @ 0x1C00025B0 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C000E780 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C000EAC0 (PciMultiStageResumeCapable.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0016FF8 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C0017C00 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C00191AC (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C002E434 (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1C0038DC0 (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0048934 (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1C004C430 (PciCheckDevicePresence.c)
 *     VmProxyGetDeviceState @ 0x1C004F3AC (VmProxyGetDeviceState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[9];
  if ( !result )
  {
    result = a1[8];
    if ( !result )
    {
      for ( result = a1[7]; result; result = *(_QWORD *)(result + 56) )
      {
        if ( *(_QWORD *)(result + 64) )
          return *(_QWORD *)(result + 64);
      }
    }
  }
  return result;
}
