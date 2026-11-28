/*
 * XREFs of PciNextBusInSegment @ 0x1C00025C4
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0001E90 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C000E300 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C000E640 (PciMultiStageResumeCapable.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0016D38 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C0017934 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0018B94 (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C002EA10 (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1C0037E70 (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0047D44 (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1C004B7E0 (PciCheckDevicePresence.c)
 *     VmProxyGetDeviceState @ 0x1C004E4DC (VmProxyGetDeviceState.c)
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
