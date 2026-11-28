/*
 * XREFs of PciNextBusInSegment @ 0x1C00076DC
 * Callers:
 *     PciTranslateBusAddress @ 0x1C00074A0 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0010360 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C00106A0 (PciMultiStageResumeCapable.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0018A7C (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C0018DDC (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C001A6BC (PciVerifierEnsureTreeConsistancy.c)
 *     PciFindDeviceInTree @ 0x1C003AA60 (PciFindDeviceInTree.c)
 *     PciSetConsoleState @ 0x1C003C638 (PciSetConsoleState.c)
 *     PciQueryDeviceUsageInTree @ 0x1C004C468 (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1C004F408 (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C005094C (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C0052AC0 (VmProxyGetDeviceState.c)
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
