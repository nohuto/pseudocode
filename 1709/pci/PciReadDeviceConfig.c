/*
 * XREFs of PciReadDeviceConfig @ 0x1C0003EB0
 * Callers:
 *     PciGetSaveRestoreData @ 0x1C0002730 (PciGetSaveRestoreData.c)
 *     PciType0_GetResources @ 0x1C00031E0 (PciType0_GetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C0003440 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C00035E0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00039D0 (PciType1_GetRequirements.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004860 (PciRestoreDeviceRegisters.c)
 *     PciType0_SetResources @ 0x1C0004B70 (PciType0_SetResources.c)
 *     PciProgramInterruptResource @ 0x1C0005120 (PciProgramInterruptResource.c)
 *     PciDeviceEnableAtomics @ 0x1C0009A8C (PciDeviceEnableAtomics.c)
 *     PciBridgeOnVGAPath @ 0x1C000A09C (PciBridgeOnVGAPath.c)
 *     PciAdjustPmeEnable @ 0x1C000A178 (PciAdjustPmeEnable.c)
 *     PciDeviceDisableAtomics @ 0x1C0010E64 (PciDeviceDisableAtomics.c)
 *     PciDebugDevicePowerCallback @ 0x1C00110D0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0011204 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0011334 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0011580 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00123BC (PciBus_ConventionalWakeTriggered.c)
 *     PciProbeDeviceConfig @ 0x1C00139D8 (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C0014420 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C00171F4 (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00174A4 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00174DC (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017554 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001794C (ExpressSavePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C00190BC (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C00191D0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C00194B0 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C001951C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0019860 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0019954 (PciProgramMsiXInterrupt.c)
 *     ExpressQueryAts @ 0x1C0019D94 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C0019E08 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C0019E90 (ExpressQueryPri.c)
 *     ExpressSetAtsControl @ 0x1C0019F64 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C0019FEC (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C001A044 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C001A0CC (ExpressSetPriControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001A454 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001A86C (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C001B004 (ExpressSaveLtrCapability.c)
 *     PciAccessRom @ 0x1C001B9A0 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001BF2C (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C001C0A4 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C001C340 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C001C76C (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C001C7D0 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C001C91C (PciVerifierEnsureTreeConsistancy.c)
 *     PciGetInterruptRequirement @ 0x1C00341B0 (PciGetInterruptRequirement.c)
 *     PciBridgeInterface_Constructor @ 0x1C0034360 (PciBridgeInterface_Constructor.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C00349B8 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciProcessInitialConfig @ 0x1C0035D60 (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 *     PciBuildCurrentResourceList @ 0x1C003AF00 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003B1E8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C003B570 (PciProcessPowerCapability.c)
 *     ExpressProcessPortRegisters @ 0x1C003B740 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C003B9E0 (PciSaveCapabilityPointers.c)
 *     PciApplyInitialHacks @ 0x1C003C904 (PciApplyInitialHacks.c)
 *     PciScanBusCompletion @ 0x1C003CA58 (PciScanBusCompletion.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C003CB50 (PciDeviceAssembleCustomProperties.c)
 *     ExpressProcessNewPort @ 0x1C003D5C8 (ExpressProcessNewPort.c)
 *     PciProcessInterruptDescriptor @ 0x1C0044F4C (PciProcessInterruptDescriptor.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0045980 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0045D64 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C004666C (ExpressCheckDeviceOnRootPort.c)
 *     ExpressProcessAerCapability @ 0x1C0046994 (ExpressProcessAerCapability.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C004EC90 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C004F530 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C004FA20 (PciAttemptDeviceReset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C004FD34 (PciIsFunctionLevelResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00503D8 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0050508 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C00508FC (ExpressProcessAriCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C005097C (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C00509F0 (ExpressProcessSriovCapability.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C005238C (PciValidateMsiXMemorySpaceStructures.c)
 *     PciKsrPrepare @ 0x1C0052A18 (PciKsrPrepare.c)
 *     PciAssignSlotResources @ 0x1C0052C80 (PciAssignSlotResources.c)
 *     PciResizableBarInitialize @ 0x1C0053650 (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C00540F0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0013C88 (WPP_RECORDER_SF_DDDDDD_ea_1C0013C88.c)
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
  if ( (*(_DWORD *)(a1 + 1440) & 0x10000) == 0 )
    v7 = 256;
  if ( a3 + a4 > v7 )
  {
    WPP_RECORDER_SF_DDDDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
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
