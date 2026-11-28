/*
 * XREFs of memset @ 0x1C000C7C0
 * Callers:
 *     PciExternalReadDeviceConfig @ 0x1C00010F0 (PciExternalReadDeviceConfig.c)
 *     PciType0_GetResources @ 0x1C00031E0 (PciType0_GetResources.c)
 *     PciType0_GetRequirements @ 0x1C00035E0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00039D0 (PciType1_GetRequirements.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     PciGetHPXParameters @ 0x1C0005960 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0005B8C (PciGetHPPParameters.c)
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 *     PciCreateHotPlugAction @ 0x1C0007064 (PciCreateHotPlugAction.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007350 (PciPreScanProbeDeviceBarsWorker.c)
 *     RtlStringCchPrintfExW @ 0x1C00087F0 (RtlStringCchPrintfExW.c)
 *     PciType1_GetResources @ 0x1C0008990 (PciType1_GetResources.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C000AEF4 (ExpressRootPortBuildPmeRequestors.c)
 *     PciProbeDeviceConfig @ 0x1C00139D8 (PciProbeDeviceConfig.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0013E94 (PciProbeConfigRegistersRaw.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0017760 (ExpressRootPortReadConfigSpace.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C00181F8 (PciHandleHotPlugCommandFailure.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C0019090 (RtlStringExHandleFillBehindNullW.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C00192D0 (PciDeviceResetInterface_DeviceReset.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C00193F0 (RtlStringExHandleOtherFlagsW.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C001A2F0 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001A454 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001A86C (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressRootPortInterruptDpc @ 0x1C001AA80 (ExpressRootPortInterruptDpc.c)
 *     PciType2_GetRequirements @ 0x1C001C110 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C001C340 (PciType2_GetResources.c)
 *     PciWheaCreateErrorRecord @ 0x1C001CB40 (PciWheaCreateErrorRecord.c)
 *     PciPreScanReadBridgeWindow @ 0x1C00311E8 (PciPreScanReadBridgeWindow.c)
 *     PciCreateControlDevice @ 0x1C0031B20 (PciCreateControlDevice.c)
 *     PciBridgeProcessStartResources @ 0x1C00326A0 (PciBridgeProcessStartResources.c)
 *     PciBridgeStart @ 0x1C00327A4 (PciBridgeStart.c)
 *     PciInitializeMemoryArbiter @ 0x1C0032B84 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0032D50 (PciInitializeIoArbiter.c)
 *     BusPowerRegisterPep @ 0x1C00331B0 (BusPowerRegisterPep.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0033760 (PciInitializeMemoryOrderingLists.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0033F08 (PciInitializeBusNumberArbiter.c)
 *     PciBridgeInterface_Constructor @ 0x1C0034360 (PciBridgeInterface_Constructor.c)
 *     PciBuildRequirementsList @ 0x1C00350F0 (PciBuildRequirementsList.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0036AB0 (PciUpdateLegacyHardwareDescription.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 *     PciIommuBusInterface_Constructor @ 0x1C0038D00 (PciIommuBusInterface_Constructor.c)
 *     PciBuildCurrentResourceList @ 0x1C003AF00 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003B1E8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessPortRegisters @ 0x1C003B740 (ExpressProcessPortRegisters.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003C4A0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003C6E0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciScanBusCompletion @ 0x1C003CA58 (PciScanBusCompletion.c)
 *     PciIsDsmFunctionSupported @ 0x1C003D390 (PciIsDsmFunctionSupported.c)
 *     ExpressProcessNewPort @ 0x1C003D5C8 (ExpressProcessNewPort.c)
 *     PciAddDevice @ 0x1C003DA10 (PciAddDevice.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003E600 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C003E940 (PciProcessNewBridgedBus.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C003F7E4 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003F8DC (PciEvaluateDsmMethodForLtr.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C003FD24 (ExpressBridgeConnectMessageInterrupt.c)
 *     PciQueryRootBusInterface @ 0x1C00402AC (PciQueryRootBusInterface.c)
 *     PciInitializeHotPlugEventMap @ 0x1C0041028 (PciInitializeHotPlugEventMap.c)
 *     PciCreateHotPlugController @ 0x1C00410C0 (PciCreateHotPlugController.c)
 *     PciProcessNewRootBus @ 0x1C00411B8 (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootComplex @ 0x1C0041498 (ExpressProcessNewRootComplex.c)
 *     PciGetNumaInformation @ 0x1C0041548 (PciGetNumaInformation.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C00428D0 (PciPreScanAllocateBridgeRaw.c)
 *     ArbTestAllocation @ 0x1C0043000 (ArbTestAllocation.c)
 *     ArbpBuildAllocationStack @ 0x1C00432F0 (ArbpBuildAllocationStack.c)
 *     ArbBootAllocation @ 0x1C0043730 (ArbBootAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0044610 (PciMemoryArbiter_CommitAllocation.c)
 *     PciProcessStartResources @ 0x1C0044CA0 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1C0044F4C (PciProcessInterruptDescriptor.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C00464A0 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C0046580 (ExpressRootPortInterface_Constructor.c)
 *     PciGetSegmentForRootBus @ 0x1C0046790 (PciGetSegmentForRootBus.c)
 *     PciVirtualization_Constructor @ 0x1C0047200 (PciVirtualization_Constructor.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C004CEA4 (PciRollbackMemoryOrderingLists.c)
 *     PciCleanupCtrlDevExt @ 0x1C004EF2C (PciCleanupCtrlDevExt.c)
 *     PciSlotPresentInParentMethod @ 0x1C004F1C4 (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C004FE0C (PciQuerySupportedResetTypes.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C005023C (ExpressProcessNewUpstreamSwitchPortBridge.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0050508 (ExpressInitializeNewCompatibilityPort.c)
 *     WppTraceCallback @ 0x1C00511C0 (WppTraceCallback.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C0051948 (PciCacheLegacyDeviceRouting.c)
 *     PciGetMessageDevicePolicy @ 0x1C0051E08 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C00520E8 (PciGetMessageRangeElements.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0052714 (ExpressBridgeConnectInterrupt.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C00543DC (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C00545D4 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00549E8 (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C0055160 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C005530C (SepSddlGetAclForString.c)
 *     ArbQueryConflict @ 0x1C0056660 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C00569F0 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C005740C (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C0057A2C (PciGetAcpiTable.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C000C87D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
