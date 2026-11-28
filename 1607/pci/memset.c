/*
 * XREFs of memset @ 0x1C0009400
 * Callers:
 *     PciExternalReadDeviceConfig @ 0x1C00010F0 (PciExternalReadDeviceConfig.c)
 *     PciCreateHotPlugAction @ 0x1C0001A64 (PciCreateHotPlugAction.c)
 *     PciReadSlotConfig @ 0x1C0002CA0 (PciReadSlotConfig.c)
 *     PciType0_GetRequirements @ 0x1C00053F0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0005870 (PciType1_GetRequirements.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     PciType0_GetResources @ 0x1C0005DC0 (PciType0_GetResources.c)
 *     PciGetHPXParameters @ 0x1C0006CE0 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006E00 (PciGetHPPParameters.c)
 *     RtlStringCchPrintfExW @ 0x1C0007550 (RtlStringCchPrintfExW.c)
 *     PciType1_GetResources @ 0x1C00076E0 (PciType1_GetResources.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00088E0 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInterruptDpc @ 0x1C0008BA0 (ExpressRootPortInterruptDpc.c)
 *     PciProbeDeviceConfig @ 0x1C001076C (PciProbeDeviceConfig.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0010F54 (PciProbeConfigRegistersRaw.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0014340 (ExpressRootPortReadConfigSpace.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C0014DB4 (PciHandleHotPlugCommandFailure.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C00159F0 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0015A14 (RtlStringExHandleOtherFlagsW.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0015CA0 (PciDeviceResetInterface_DeviceReset.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0016AD0 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0017074 (ExpressRootPortInitWheaErrorPacket.c)
 *     PciLateRestoreAddNode @ 0x1C001736C (PciLateRestoreAddNode.c)
 *     ExpressAllocTphStEntries @ 0x1C00183C0 (ExpressAllocTphStEntries.c)
 *     QueryFeatureOverride @ 0x1C00187D0 (QueryFeatureOverride.c)
 *     PciType2_GetRequirements @ 0x1C0018970 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0018BA0 (PciType2_GetResources.c)
 *     PciWheaCreateErrorRecord @ 0x1C00193D0 (PciWheaCreateErrorRecord.c)
 *     PciCreateHotPlugController @ 0x1C002C050 (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x1C002C140 (PciInitializeHotPlugEventMap.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C002D490 (ExpressBridgeConnectMessageInterrupt.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C002D870 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C002DBA0 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewPort @ 0x1C002E5E0 (ExpressProcessNewPort.c)
 *     PciScanBus @ 0x1C002EDB0 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x1C002F170 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C002F4B0 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessPortRegisters @ 0x1C002F8E0 (ExpressProcessPortRegisters.c)
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 *     PciIommuBusInterface_Constructor @ 0x1C0031E70 (PciIommuBusInterface_Constructor.c)
 *     PciBuildRequirementsList @ 0x1C0032800 (PciBuildRequirementsList.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0033BE0 (PciUpdateLegacyHardwareDescription.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00341A0 (PciDevice_DeviceEnumerated.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0035A80 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0035CB0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciScanBusCompletion @ 0x1C0035ED0 (PciScanBusCompletion.c)
 *     PciBridgeInterface_Constructor @ 0x1C00367E0 (PciBridgeInterface_Constructor.c)
 *     PciIsDsmFunctionSupported @ 0x1C0036E40 (PciIsDsmFunctionSupported.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0037214 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0037694 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0037804 (PciInitializeMemoryArbiter.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0037D00 (PciInitializeMemoryOrderingLists.c)
 *     BusPowerRegisterPep @ 0x1C0038550 (BusPowerRegisterPep.c)
 *     PciAddDevice @ 0x1C00386C0 (PciAddDevice.c)
 *     PciBridgeStart @ 0x1C00391A0 (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C0039270 (PciBridgeProcessStartResources.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0039444 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0039538 (PciEvaluateDsmMethodForLtr.c)
 *     PciQueryRootBusInterface @ 0x1C0039924 (PciQueryRootBusInterface.c)
 *     PciProcessNewRootBus @ 0x1C003A3D8 (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootComplex @ 0x1C003A608 (ExpressProcessNewRootComplex.c)
 *     PciCreateControlDevice @ 0x1C003A6B0 (PciCreateControlDevice.c)
 *     SepSddlGetAclForString @ 0x1C003AD60 (SepSddlGetAclForString.c)
 *     SepSddlAddAceToAcl @ 0x1C003B068 (SepSddlAddAceToAcl.c)
 *     PciGetNumaInformation @ 0x1C003B298 (PciGetNumaInformation.c)
 *     ArbTestAllocation @ 0x1C003B950 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C003BCB0 (ArbBootAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C003CF20 (PciMemoryArbiter_CommitAllocation.c)
 *     PciProcessStartResources @ 0x1C003D480 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1C003D71C (PciProcessInterruptDescriptor.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C003EB80 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C003EC60 (ExpressRootPortInterface_Constructor.c)
 *     PciGetSegmentForRootBus @ 0x1C003EE5C (PciGetSegmentForRootBus.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0047388 (PciRollbackMemoryOrderingLists.c)
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0048D80 (PciAddChildRequirementsToBridgeRequirements.c)
 *     PciAllocateBridge @ 0x1C00492F4 (PciAllocateBridge.c)
 *     PciCleanupCtrlDevExt @ 0x1C0049FB0 (PciCleanupCtrlDevExt.c)
 *     PciSlotPresentInParentMethod @ 0x1C004A2B0 (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C004AE4C (PciQuerySupportedResetTypes.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C004B268 (ExpressProcessNewUpstreamSwitchPortBridge.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004B4F8 (ExpressInitializeNewCompatibilityPort.c)
 *     WppTraceCallback @ 0x1C004C130 (WppTraceCallback.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C004C800 (PciCacheLegacyDeviceRouting.c)
 *     PciGetMessageDevicePolicy @ 0x1C004CCB4 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C004CF88 (PciGetMessageRangeElements.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C004D670 (ExpressBridgeConnectInterrupt.c)
 *     PciVirtualization_Constructor @ 0x1C004E7A0 (PciVirtualization_Constructor.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004EB74 (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C004ED3C (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004F128 (VmProxyGetDeviceLocationString.c)
 *     ArbQueryConflict @ 0x1C0050690 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0050A20 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C0051488 (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C0051C68 (PciGetAcpiTable.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  size_t v4; // r9
  size_t i; // r8
  unsigned int v6; // ecx
  _QWORD *v7; // rcx
  size_t v8; // r10
  size_t j; // r8

  result = a1;
  if ( Size < 8 )
  {
mset20:
    for ( i = Size & 7; i; --i )
      *((char *)a1 + i - 1) = Val;
    return result;
  }
  *(_QWORD *)&Val = 0x101010101010101LL * (unsigned __int8)Val;
  if ( Size < 0x47 )
  {
    v4 = Size & 0x78;
    a1 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
    do
    {
      *(_QWORD *)((char *)result + v4 - 8) = *(_QWORD *)&Val;
      v4 -= 8LL;
    }
    while ( v4 );
    goto mset20;
  }
  v6 = -(int)a1 & 7;
  if ( v6 )
  {
    Size -= v6;
    *(_QWORD *)result = *(_QWORD *)&Val;
  }
  v7 = (char *)result + v6;
  v8 = Size >> 6;
  if ( ((Size >> 3) & 7) != 0 )
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C00094BD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
                     &v7[((Size >> 3) & 7) - 8],
                     *(_QWORD *)&Val);
  do
  {
    *v7 = *(_QWORD *)&Val;
    v7[1] = *(_QWORD *)&Val;
    v7[2] = *(_QWORD *)&Val;
    v7[3] = *(_QWORD *)&Val;
    v7[4] = *(_QWORD *)&Val;
    v7[5] = *(_QWORD *)&Val;
    v7[6] = *(_QWORD *)&Val;
    v7[7] = *(_QWORD *)&Val;
    v7 += 8;
    --v8;
  }
  while ( v8 );
  for ( j = Size & 7; j; --j )
    *((_BYTE *)v7 + j - 1) = Val;
  return result;
}
