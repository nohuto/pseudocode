/*
 * XREFs of memset @ 0x1C000ACC0
 * Callers:
 *     PciExternalReadDeviceConfig @ 0x1C00010F0 (PciExternalReadDeviceConfig.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0002320 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciType0_GetRequirements @ 0x1C0004780 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0004B80 (PciType1_GetRequirements.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciType0_GetResources @ 0x1C0005740 (PciType0_GetResources.c)
 *     PciGetHPXParameters @ 0x1C0006A50 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006C70 (PciGetHPPParameters.c)
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     PciCreateHotPlugAction @ 0x1C0007A2C (PciCreateHotPlugAction.c)
 *     RtlStringCchPrintfExW @ 0x1C0008390 (RtlStringCchPrintfExW.c)
 *     PciType1_GetResources @ 0x1C0008530 (PciType1_GetResources.c)
 *     ExpressRootPortInterruptDpc @ 0x1C000A090 (ExpressRootPortInterruptDpc.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000A244 (ExpressRootPortAerInterruptRoutine.c)
 *     PciProbeDeviceConfig @ 0x1C00123DC (PciProbeDeviceConfig.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0015BF0 (ExpressRootPortReadConfigSpace.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C001668C (PciHandleHotPlugCommandFailure.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C0017318 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0017344 (RtlStringExHandleOtherFlagsW.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C00175F0 (PciDeviceResetInterface_DeviceReset.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0018530 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0018B00 (ExpressRootPortInitWheaErrorPacket.c)
 *     PciType2_GetRequirements @ 0x1C0019E90 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C001A0D0 (PciType2_GetResources.c)
 *     PciWheaCreateErrorRecord @ 0x1C001A8E0 (PciWheaCreateErrorRecord.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C002F940 (PciPreScanAllocateBridgeRaw.c)
 *     PciBridgeInterface_Constructor @ 0x1C002FC20 (PciBridgeInterface_Constructor.c)
 *     PciBuildRequirementsList @ 0x1C0031350 (PciBuildRequirementsList.c)
 *     PciBuildCurrentResourceList @ 0x1C0031D50 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0032038 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessPortRegisters @ 0x1C0032480 (ExpressProcessPortRegisters.c)
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 *     PciIommuBusInterface_Constructor @ 0x1C0034C90 (PciIommuBusInterface_Constructor.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0036070 (PciUpdateLegacyHardwareDescription.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0036640 (PciDevice_DeviceEnumerated.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0037D80 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0037FC0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciScanBusCompletion @ 0x1C00381E4 (PciScanBusCompletion.c)
 *     PciIsDsmFunctionSupported @ 0x1C0038B80 (PciIsDsmFunctionSupported.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0038E60 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C00392EC (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0039464 (PciInitializeMemoryArbiter.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0039960 (PciInitializeMemoryOrderingLists.c)
 *     BusPowerRegisterPep @ 0x1C003A1D0 (BusPowerRegisterPep.c)
 *     PciAddDevice @ 0x1C003A340 (PciAddDevice.c)
 *     PciBridgeStart @ 0x1C003AD74 (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C003AE40 (PciBridgeProcessStartResources.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003B130 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C003B470 (PciProcessNewBridgedBus.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C003C0B0 (ExpressBridgeConnectMessageInterrupt.c)
 *     PciQueryRootBusInterface @ 0x1C003C858 (PciQueryRootBusInterface.c)
 *     PciInitializeHotPlugEventMap @ 0x1C003D610 (PciInitializeHotPlugEventMap.c)
 *     PciCreateHotPlugController @ 0x1C003D6A8 (PciCreateHotPlugController.c)
 *     PciProcessNewRootBus @ 0x1C003D7A0 (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootComplex @ 0x1C003DA00 (ExpressProcessNewRootComplex.c)
 *     PciGetNumaInformation @ 0x1C003DAB0 (PciGetNumaInformation.c)
 *     ArbTestAllocation @ 0x1C003E300 (ArbTestAllocation.c)
 *     ArbpBuildAllocationStack @ 0x1C003E5F0 (ArbpBuildAllocationStack.c)
 *     ArbBootAllocation @ 0x1C003EA70 (ArbBootAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C003F990 (PciMemoryArbiter_CommitAllocation.c)
 *     PciProcessStartResources @ 0x1C0040020 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1C00402C0 (PciProcessInterruptDescriptor.c)
 *     ExpressProcessNewPort @ 0x1C0040E9C (ExpressProcessNewPort.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0041A94 (PciEvaluateDsmMethodForObff.c)
 *     PciCreateControlDevice @ 0x1C0041CD4 (PciCreateControlDevice.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C00427AC (PciEvaluateDsmMethodForLtr.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C00429A0 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C0042A80 (ExpressRootPortInterface_Constructor.c)
 *     PciGetSegmentForRootBus @ 0x1C0042C90 (PciGetSegmentForRootBus.c)
 *     PciVirtualization_Constructor @ 0x1C00434D0 (PciVirtualization_Constructor.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C004AE64 (PciRollbackMemoryOrderingLists.c)
 *     PciCleanupCtrlDevExt @ 0x1C004CE9C (PciCleanupCtrlDevExt.c)
 *     PciSlotPresentInParentMethod @ 0x1C004D134 (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C004DD5C (PciQuerySupportedResetTypes.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C004E19C (ExpressProcessNewUpstreamSwitchPortBridge.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004E440 (ExpressInitializeNewCompatibilityPort.c)
 *     WppTraceCallback @ 0x1C004F0F0 (WppTraceCallback.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C004F878 (PciCacheLegacyDeviceRouting.c)
 *     PciGetMessageDevicePolicy @ 0x1C004FD38 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C0050018 (PciGetMessageRangeElements.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0050644 (ExpressBridgeConnectInterrupt.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C005220C (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C0052404 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0052818 (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C0052F90 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C005313C (SepSddlGetAclForString.c)
 *     ArbQueryConflict @ 0x1C0054480 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0054810 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C0055094 (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C00556B4 (PciGetAcpiTable.c)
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
LABEL_5:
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
    goto LABEL_5;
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C000AD7D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
