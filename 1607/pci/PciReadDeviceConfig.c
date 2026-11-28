/*
 * XREFs of PciReadDeviceConfig @ 0x1C0005D30
 * Callers:
 *     PciProgramInterruptResource @ 0x1C0002E60 (PciProgramInterruptResource.c)
 *     PciGetPmeInformation @ 0x1C00034FC (PciGetPmeInformation.c)
 *     PciType0_SetResources @ 0x1C0003E70 (PciType0_SetResources.c)
 *     PciGetSaveRestoreData @ 0x1C0004460 (PciGetSaveRestoreData.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004BE0 (PciRestoreDeviceRegisters.c)
 *     PciProgramMsiInterrupt @ 0x1C0005250 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C00053F0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0005870 (PciType1_GetRequirements.c)
 *     PciType0_GetResources @ 0x1C0005DC0 (PciType0_GetResources.c)
 *     PciDeviceEnableAtomics @ 0x1C0006C08 (PciDeviceEnableAtomics.c)
 *     PciBridgeOnVGAPath @ 0x1C00087EC (PciBridgeOnVGAPath.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00088E0 (ExpressRootPortAerInterruptRoutine.c)
 *     PciDeviceDisableAtomics @ 0x1C000DFB8 (PciDeviceDisableAtomics.c)
 *     PciDebugDevicePowerCallback @ 0x1C000E1F0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000E310 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C000E440 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C000E67C (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C000F3E0 (PciBus_ConventionalWakeTriggered.c)
 *     PciProbeDeviceConfig @ 0x1C001076C (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C001173C (PciResetBridge.c)
 *     PciAdjustPmeEnable @ 0x1C0011A2C (PciAdjustPmeEnable.c)
 *     ExpressApplyHPXSettings @ 0x1C0013E00 (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00140A4 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00140D8 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001414C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0014524 (ExpressSavePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C0015ACC (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0015BD0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C0015DB8 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C0015E20 (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0016158 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0016244 (PciProgramMsiXInterrupt.c)
 *     PciDeviceQueryAts @ 0x1C00165DC (PciDeviceQueryAts.c)
 *     PciDeviceQueryPasid @ 0x1C0016654 (PciDeviceQueryPasid.c)
 *     PciDeviceQueryPri @ 0x1C00166D4 (PciDeviceQueryPri.c)
 *     PciDeviceSetAtsControl @ 0x1C00167A4 (PciDeviceSetAtsControl.c)
 *     PciDeviceSetPasidControl @ 0x1C0016824 (PciDeviceSetPasidControl.c)
 *     PciDeviceSetPriControl @ 0x1C00168A4 (PciDeviceSetPriControl.c)
 *     PciSetOutstandingPageRequests @ 0x1C0016944 (PciSetOutstandingPageRequests.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0017074 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C0017D2C (ExpressSaveLtrCapability.c)
 *     PciAccessRom @ 0x1C0017F50 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0018600 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C0018774 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C0018BA0 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0018FB8 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0019018 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C00191AC (PciVerifierEnsureTreeConsistancy.c)
 *     ExpressProcessAerCapability @ 0x1C002C674 (ExpressProcessAerCapability.c)
 *     ExpressProcessNewPort @ 0x1C002E5E0 (ExpressProcessNewPort.c)
 *     PciGetInterruptRequirement @ 0x1C002E7D0 (PciGetInterruptRequirement.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C002EA64 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciApplyInitialHacks @ 0x1C002EC14 (PciApplyInitialHacks.c)
 *     PciBuildCurrentResourceList @ 0x1C002F170 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C002F4B0 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C002F720 (PciProcessPowerCapability.c)
 *     ExpressProcessPortRegisters @ 0x1C002F8E0 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C002FB40 (PciSaveCapabilityPointers.c)
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C00324E0 (PciProcessInitialConfig.c)
 *     PciScanBusCompletion @ 0x1C0035ED0 (PciScanBusCompletion.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0035FC0 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeInterface_Constructor @ 0x1C00367E0 (PciBridgeInterface_Constructor.c)
 *     PciProcessInterruptDescriptor @ 0x1C003D71C (PciProcessInterruptDescriptor.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C003E170 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C003E62C (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C003ED44 (ExpressCheckDeviceOnRootPort.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C0049D20 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C004A5E0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C004AA68 (PciAttemptDeviceReset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C004AD78 (PciIsFunctionLevelResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C004B3F4 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004B4F8 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C004B8DC (ExpressProcessAriCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C004B944 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C004B9B4 (ExpressProcessSriovCapability.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C004D2C4 (PciValidateMsiXMemorySpaceStructures.c)
 *     PciAssignSlotResources @ 0x1C004D8B0 (PciAssignSlotResources.c)
 *     PciResizableBarInitialize @ 0x1C004DD0C (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004E880 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0010A08 (WPP_RECORDER_SF_DDDDDD.c)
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
