/*
 * XREFs of PciReadDeviceConfig @ 0x1C0004BA0
 * Callers:
 *     PciProgramInterruptResource @ 0x1C00029E0 (PciProgramInterruptResource.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003BF0 (PciRestoreDeviceRegisters.c)
 *     PciProgramMsiInterrupt @ 0x1C0004140 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C00042E0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00046D0 (PciType1_GetRequirements.c)
 *     PciGetSaveRestoreData @ 0x1C0005050 (PciGetSaveRestoreData.c)
 *     PciDeviceEnableAtomics @ 0x1C00063A0 (PciDeviceEnableAtomics.c)
 *     PciType0_GetResources @ 0x1C0007130 (PciType0_GetResources.c)
 *     PciBridgeOnVGAPath @ 0x1C0008424 (PciBridgeOnVGAPath.c)
 *     PciAdjustPmeEnable @ 0x1C0008548 (PciAdjustPmeEnable.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000866C (ExpressRootPortAerInterruptRoutine.c)
 *     PciResizableBarSetSize @ 0x1C00094F0 (PciResizableBarSetSize.c)
 *     PciDeviceDisableAtomics @ 0x1C000DB48 (PciDeviceDisableAtomics.c)
 *     PciDebugDevicePowerCallback @ 0x1C000DD80 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000DE98 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C000DFC8 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C000E1FC (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C000EE90 (PciBus_ConventionalWakeTriggered.c)
 *     PciProbeDeviceConfig @ 0x1C001021C (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C0011208 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C0013BB0 (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0013E50 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0013E84 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0013EF8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C00142D4 (ExpressSavePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C0015754 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0015860 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C0015AE4 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C0015B4C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0015E88 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0015F74 (PciProgramMsiXInterrupt.c)
 *     PciDeviceQueryAts @ 0x1C001630C (PciDeviceQueryAts.c)
 *     PciDeviceQueryPasid @ 0x1C001638C (PciDeviceQueryPasid.c)
 *     PciDeviceQueryPri @ 0x1C001640C (PciDeviceQueryPri.c)
 *     PciDeviceSetAtsControl @ 0x1C00164DC (PciDeviceSetAtsControl.c)
 *     PciDeviceSetPasidControl @ 0x1C001655C (PciDeviceSetPasidControl.c)
 *     PciDeviceSetPriControl @ 0x1C00165DC (PciDeviceSetPriControl.c)
 *     PciSetOutstandingPageRequests @ 0x1C001667C (PciSetOutstandingPageRequests.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0016DB4 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C0017A60 (ExpressSaveLtrCapability.c)
 *     PciAccessRom @ 0x1C0017C80 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C00181E0 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C0018354 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C00185E0 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C00189F8 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0018A58 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0018B94 (PciVerifierEnsureTreeConsistancy.c)
 *     ExpressProcessAerCapability @ 0x1C002C628 (ExpressProcessAerCapability.c)
 *     ExpressProcessNewPort @ 0x1C002EBBC (ExpressProcessNewPort.c)
 *     PciProcessInterruptDescriptor @ 0x1C002EEB4 (PciProcessInterruptDescriptor.c)
 *     PciBridgeInterface_Constructor @ 0x1C002F260 (PciBridgeInterface_Constructor.c)
 *     PciApplyInitialHacks @ 0x1C002F950 (PciApplyInitialHacks.c)
 *     PciBuildCurrentResourceList @ 0x1C002FE90 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00301C8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C0030430 (PciProcessPowerCapability.c)
 *     ExpressProcessPortRegisters @ 0x1C0030600 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C0030860 (PciSaveCapabilityPointers.c)
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0031F70 (PciProcessInitialConfig.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C00345FC (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciGetInterruptRequirement @ 0x1C0034680 (PciGetInterruptRequirement.c)
 *     PciScanBusCompletion @ 0x1C0035F20 (PciScanBusCompletion.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0036470 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0038160 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0038604 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C003EB58 (ExpressCheckDeviceOnRootPort.c)
 *     PciResizableBarInitialize @ 0x1C003F6F0 (PciResizableBarInitialize.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C0049120 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C00499D0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0049E18 (PciAttemptDeviceReset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C004A11C (PciIsFunctionLevelResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C004A798 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004A89C (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C004AC8C (ExpressProcessAriCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C004ACF4 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C004AD64 (ExpressProcessSriovCapability.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C004C5DC (PciValidateMsiXMemorySpaceStructures.c)
 *     PciAssignSlotResources @ 0x1C004CBD0 (PciAssignSlotResources.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004D9C0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C00104B8 (WPP_RECORDER_SF_DDDDDD.c)
 */

void *__fastcall PciReadDeviceConfig(__int64 a1, void *a2, unsigned int a3, unsigned int a4)
{
  size_t v5; // rdi
  ULONG_PTR v6; // rsi
  unsigned int v7; // eax
  void *result; // rax

  v5 = a4;
  v6 = a3;
  v7 = 256;
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
    v7 = 4096;
  if ( a3 + a4 > v7 )
  {
    WPP_RECORDER_SF_DDDDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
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
