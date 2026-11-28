/*
 * XREFs of PciReadDeviceConfig @ 0x1C0005050
 * Callers:
 *     PciProgramInterruptResource @ 0x1C00033E0 (PciProgramInterruptResource.c)
 *     PciType0_SetResources @ 0x1C0003C30 (PciType0_SetResources.c)
 *     PciGetSaveRestoreData @ 0x1C0003E00 (PciGetSaveRestoreData.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004150 (PciRestoreDeviceRegisters.c)
 *     PciProgramMsiInterrupt @ 0x1C00045E0 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0004780 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0004B80 (PciType1_GetRequirements.c)
 *     PciType0_GetResources @ 0x1C0005740 (PciType0_GetResources.c)
 *     PciDeviceEnableAtomics @ 0x1C00095CC (PciDeviceEnableAtomics.c)
 *     PciBridgeOnVGAPath @ 0x1C0009DDC (PciBridgeOnVGAPath.c)
 *     PciAdjustPmeEnable @ 0x1C0009F20 (PciAdjustPmeEnable.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000A244 (ExpressRootPortAerInterruptRoutine.c)
 *     PciDeviceDisableAtomics @ 0x1C000FB6C (PciDeviceDisableAtomics.c)
 *     PciDebugDevicePowerCallback @ 0x1C000FDC0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000FEE8 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0010018 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0010264 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0010F5C (PciBus_ConventionalWakeTriggered.c)
 *     PciProbeDeviceConfig @ 0x1C00123DC (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C0012D34 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C001568C (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001593C (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0015974 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00159EC (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0015DDC (ExpressSavePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C0017404 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0017510 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C0017710 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C001777C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0017AC0 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0017BB4 (PciProgramMsiXInterrupt.c)
 *     ExpressQueryAts @ 0x1C0017FF0 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C0018070 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C00180F8 (ExpressQueryPri.c)
 *     ExpressSetAtsControl @ 0x1C00181CC (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C0018254 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C00182AC (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C0018334 (ExpressSetPriControl.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0018B00 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C0018F10 (ExpressSaveLtrCapability.c)
 *     PciAccessRom @ 0x1C0019720 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0019CAC (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C0019E24 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C001A0D0 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C001A50C (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C001A570 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C001A6BC (PciVerifierEnsureTreeConsistancy.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C002F250 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C002F70C (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciBridgeInterface_Constructor @ 0x1C002FC20 (PciBridgeInterface_Constructor.c)
 *     PciGetInterruptRequirement @ 0x1C0030D90 (PciGetInterruptRequirement.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0031038 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciApplyInitialHacks @ 0x1C00311FC (PciApplyInitialHacks.c)
 *     PciBuildCurrentResourceList @ 0x1C0031D50 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0032038 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C00322B0 (PciProcessPowerCapability.c)
 *     ExpressProcessPortRegisters @ 0x1C0032480 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C0032720 (PciSaveCapabilityPointers.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0035320 (PciProcessInitialConfig.c)
 *     PciScanBusCompletion @ 0x1C00381E4 (PciScanBusCompletion.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C00382E0 (PciDeviceAssembleCustomProperties.c)
 *     PciProcessInterruptDescriptor @ 0x1C00402C0 (PciProcessInterruptDescriptor.c)
 *     ExpressProcessNewPort @ 0x1C0040E9C (ExpressProcessNewPort.c)
 *     ExpressProcessAerCapability @ 0x1C00411A0 (ExpressProcessAerCapability.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C0042B6C (ExpressCheckDeviceOnRootPort.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C004CC00 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C004D480 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C004DC84 (PciIsFunctionLevelResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C004E338 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004E440 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C004E82C (ExpressProcessAriCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C004E8AC (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C004E920 (ExpressProcessSriovCapability.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C00502BC (PciValidateMsiXMemorySpaceStructures.c)
 *     PciKsrPrepare @ 0x1C005094C (PciKsrPrepare.c)
 *     PciAssignSlotResources @ 0x1C0050BB0 (PciAssignSlotResources.c)
 *     PciResizableBarInitialize @ 0x1C0051468 (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0051F10 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0012688 (WPP_RECORDER_SF_DDDDDD_ea_1C0012688.c)
 */

void *__fastcall PciReadDeviceConfig(__int64 a1, void *a2, unsigned int a3, unsigned int a4)
{
  size_t v5; // rdi
  ULONG_PTR v6; // rsi
  unsigned int v7; // eax
  void *result; // rax

  v5 = a4;
  v6 = a3;
  v7 = 4096;
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) == 0 )
    v7 = 256;
  if ( a3 + a4 > v7 )
  {
    WPP_RECORDER_SF_DDDDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
      *(_DWORD *)(a1 + 28) & 0x1F,
      11);
    return memset(a2, 255, v5);
  }
  else
  {
    result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
                       *(unsigned int *)(a1 + 24),
                       *(unsigned int *)(a1 + 28),
                       a2,
                       a3,
                       a4);
    if ( (_DWORD)result != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
  }
  return result;
}
