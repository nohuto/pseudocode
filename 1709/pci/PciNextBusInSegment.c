/*
 * XREFs of PciNextBusInSegment @ 0x1C00065FC
 * Callers:
 *     PciTranslateBusAddress @ 0x1C00063C0 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0011680 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C00119C0 (PciMultiStageResumeCapable.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C001A7E8 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C001AED0 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C001C91C (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C003159C (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1C003E190 (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C004E4F0 (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1C00514D8 (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C0052A18 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C0054C90 (VmProxyGetDeviceState.c)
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
