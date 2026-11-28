/*
 * XREFs of memset @ 0x1C0009240
 * Callers:
 *     PciExternalReadDeviceConfig @ 0x1C00010F0 (PciExternalReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0002540 (PciReadSlotConfig.c)
 *     PciType0_GetRequirements @ 0x1C00042E0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00046D0 (PciType1_GetRequirements.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     PciGetHPXParameters @ 0x1C0005E50 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006078 (PciGetHPPParameters.c)
 *     PciCreateHotPlugAction @ 0x1C00064DC (PciCreateHotPlugAction.c)
 *     RtlStringCchPrintfExW @ 0x1C0006FD0 (RtlStringCchPrintfExW.c)
 *     PciType0_GetResources @ 0x1C0007130 (PciType0_GetResources.c)
 *     PciType1_GetResources @ 0x1C00073C0 (PciType1_GetResources.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000866C (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInterruptDpc @ 0x1C00089B0 (ExpressRootPortInterruptDpc.c)
 *     PciProbeDeviceConfig @ 0x1C001021C (PciProbeDeviceConfig.c)
 *     PciProbeConfigRegistersRaw @ 0x1C00109B4 (PciProbeConfigRegistersRaw.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C00140F0 (ExpressRootPortReadConfigSpace.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C0014AF4 (PciHandleHotPlugCommandFailure.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C0015730 (RtlStringExHandleFillBehindNullW.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0015910 (PciDeviceResetInterface_DeviceReset.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0015A2C (RtlStringExHandleOtherFlagsW.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0016810 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0016DB4 (ExpressRootPortInitWheaErrorPacket.c)
 *     PciLateRestoreAddNode @ 0x1C00170AC (PciLateRestoreAddNode.c)
 *     PciType2_GetRequirements @ 0x1C00183B0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C00185E0 (PciType2_GetResources.c)
 *     PciWheaCreateErrorRecord @ 0x1C0018DB0 (PciWheaCreateErrorRecord.c)
 *     PciCreateHotPlugController @ 0x1C002C000 (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x1C002C0F0 (PciInitializeHotPlugEventMap.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C002D468 (ExpressBridgeConnectMessageInterrupt.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C002DA40 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C002DDB0 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewPort @ 0x1C002EBBC (ExpressProcessNewPort.c)
 *     PciProcessInterruptDescriptor @ 0x1C002EEB4 (PciProcessInterruptDescriptor.c)
 *     PciProcessStartResources @ 0x1C002EFC0 (PciProcessStartResources.c)
 *     PciBridgeInterface_Constructor @ 0x1C002F260 (PciBridgeInterface_Constructor.c)
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x1C002FE90 (PciBuildCurrentResourceList.c)
 *     ExpressProcessPortRegisters @ 0x1C0030600 (ExpressProcessPortRegisters.c)
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 *     PciBuildRequirementsList @ 0x1C0032380 (PciBuildRequirementsList.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C00336D0 (PciUpdateLegacyHardwareDescription.c)
 *     BusPowerRegisterPep @ 0x1C0034B30 (BusPowerRegisterPep.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0034C98 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0034D98 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0034F08 (PciInitializeMemoryArbiter.c)
 *     PciIsDsmFunctionSupported @ 0x1C0035470 (PciIsDsmFunctionSupported.c)
 *     PciScanBusCompletion @ 0x1C0035F20 (PciScanBusCompletion.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0036040 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0036260 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0037070 (PciInitializeMemoryOrderingLists.c)
 *     PciAddDevice @ 0x1C0037770 (PciAddDevice.c)
 *     PciBridgeStart @ 0x1C0038744 (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C0038810 (PciBridgeProcessStartResources.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0038910 (PciEvaluateDsmMethodForObff.c)
 *     PciQueryRootBusInterface @ 0x1C0038C90 (PciQueryRootBusInterface.c)
 *     PciProcessNewRootBus @ 0x1C00395E8 (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootComplex @ 0x1C0039844 (ExpressProcessNewRootComplex.c)
 *     PciCreateControlDevice @ 0x1C00398EC (PciCreateControlDevice.c)
 *     PciGetSegmentForRootBus @ 0x1C0039CC4 (PciGetSegmentForRootBus.c)
 *     PciGetNumaInformation @ 0x1C0039E24 (PciGetNumaInformation.c)
 *     ArbBootAllocation @ 0x1C003B770 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C003B9E0 (ArbTestAllocation.c)
 *     PciIommuBusInterface_Constructor @ 0x1C003CC50 (PciIommuBusInterface_Constructor.c)
 *     SepSddlGetAclForString @ 0x1C003DA60 (SepSddlGetAclForString.c)
 *     SepSddlAddAceToAcl @ 0x1C003DD64 (SepSddlAddAceToAcl.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C003E330 (PciMemoryArbiter_CommitAllocation.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003E7C8 (PciEvaluateDsmMethodForLtr.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C003E990 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C003EA70 (ExpressRootPortInterface_Constructor.c)
 *     PciVirtualization_Constructor @ 0x1C003F1A0 (PciVirtualization_Constructor.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0046798 (PciRollbackMemoryOrderingLists.c)
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0048190 (PciAddChildRequirementsToBridgeRequirements.c)
 *     PciAllocateBridge @ 0x1C00486E8 (PciAllocateBridge.c)
 *     PciCleanupCtrlDevExt @ 0x1C00493B0 (PciCleanupCtrlDevExt.c)
 *     PciSlotPresentInParentMethod @ 0x1C004969C (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C004A1F0 (PciQuerySupportedResetTypes.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C004A60C (ExpressProcessNewUpstreamSwitchPortBridge.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004A89C (ExpressInitializeNewCompatibilityPort.c)
 *     WppTraceCallback @ 0x1C004B4E0 (WppTraceCallback.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C004BBB0 (PciCacheLegacyDeviceRouting.c)
 *     PciGetMessageDevicePolicy @ 0x1C004C064 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C004C340 (PciGetMessageRangeElements.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C004C980 (ExpressBridgeConnectInterrupt.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004DCB4 (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C004DE6C (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004E258 (VmProxyGetDeviceLocationString.c)
 *     ArbQueryConflict @ 0x1C004F7C0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C004FB50 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C0050070 (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C0050694 (PciGetAcpiTable.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C00092FD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
