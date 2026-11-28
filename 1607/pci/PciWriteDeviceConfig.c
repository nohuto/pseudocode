/*
 * XREFs of PciWriteDeviceConfig @ 0x1C0005CB0
 * Callers:
 *     PciBridgeInterface_ObffControl @ 0x1C0001F60 (PciBridgeInterface_ObffControl.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C000245C (ExpressLinkDisableL0sL1State.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0002980 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     PciProgramInterruptResource @ 0x1C0002E60 (PciProgramInterruptResource.c)
 *     ExpressPortObffEnable @ 0x1C0003198 (ExpressPortObffEnable.c)
 *     PciDisconnectDevice @ 0x1C0003970 (PciDisconnectDevice.c)
 *     PciConnectDevice @ 0x1C0003BC0 (PciConnectDevice.c)
 *     PciType0_SetResources @ 0x1C0003E70 (PciType0_SetResources.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004BE0 (PciRestoreDeviceRegisters.c)
 *     PciType1_SetResources @ 0x1C0004E40 (PciType1_SetResources.c)
 *     ExpressRestorePortRegisters @ 0x1C0005074 (ExpressRestorePortRegisters.c)
 *     PciProgramMsiInterrupt @ 0x1C0005250 (PciProgramMsiInterrupt.c)
 *     PciType1_GetRequirements @ 0x1C0005870 (PciType1_GetRequirements.c)
 *     PciDeviceEnableAtomics @ 0x1C0006C08 (PciDeviceEnableAtomics.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00088E0 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C000DBD8 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C000DD98 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C000DFB8 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C000E190 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C000E1F0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000E310 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C000E440 (PciEarlyRestoreDevice.c)
 *     PciProbeDeviceConfig @ 0x1C001076C (PciProbeDeviceConfig.c)
 *     PciReconnectDevice @ 0x1C0011680 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C001173C (PciResetBridge.c)
 *     PciAdjustPmeEnable @ 0x1C0011A2C (PciAdjustPmeEnable.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0012688 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressApplyHPXSettings @ 0x1C0013E00 (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00140D8 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C0015ACC (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0015BD0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C0015DB8 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C0015E20 (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0016158 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0016244 (PciProgramMsiXInterrupt.c)
 *     PciDeviceDisablePri @ 0x1C001642C (PciDeviceDisablePri.c)
 *     PciDeviceEnablePri @ 0x1C0016518 (PciDeviceEnablePri.c)
 *     PciDeviceSetAtsControl @ 0x1C00167A4 (PciDeviceSetAtsControl.c)
 *     PciDeviceSetPasidControl @ 0x1C0016824 (PciDeviceSetPasidControl.c)
 *     PciDeviceSetPriControl @ 0x1C00168A4 (PciDeviceSetPriControl.c)
 *     PciSetOutstandingPageRequests @ 0x1C0016944 (PciSetOutstandingPageRequests.c)
 *     PciAccessRom @ 0x1C0017F50 (PciAccessRom.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C00184C8 (ExpressRestoreTphRequesterCapability.c)
 *     PciType2_SetResources @ 0x1C0018E00 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0018FB8 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0019018 (PciEnableSriovDecodes.c)
 *     ExpressProcessAerCapability @ 0x1C002C674 (ExpressProcessAerCapability.c)
 *     PciConfigureBusNumbers @ 0x1C002C8B0 (PciConfigureBusNumbers.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C002CBD8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E970 (PciSetHardwarePowerStatePassive.c)
 *     PciApplyInitialHacks @ 0x1C002EC14 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C002F720 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C002F870 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciProcessInitialConfig @ 0x1C00324E0 (PciProcessInitialConfig.c)
 *     PciScanBusCompletion @ 0x1C0035ED0 (PciScanBusCompletion.c)
 *     PciExtendBusNumberRange @ 0x1C0048C04 (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C004AA68 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C004B9B4 (ExpressProcessSriovCapability.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004E880 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0010A08 (WPP_RECORDER_SF_DDDDDD.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  ULONG_PTR v5; // rsi
  unsigned int v6; // eax
  __int64 result; // rax

  v5 = a3;
  v6 = 256;
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
    v6 = 4096;
  if ( a3 + a4 > v6 )
    return WPP_RECORDER_SF_DDDDDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
             (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
             *(_DWORD *)(a1 + 28) & 0x1F,
             13);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                         + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 24),
             *(unsigned int *)(a1 + 28),
             a2,
             a3,
             a4);
  if ( (_DWORD)result != a4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v5, 0LL);
  return result;
}
