/*
 * XREFs of PciWriteDeviceConfig @ 0x1C0004FC0
 * Callers:
 *     PciBridgeInterface_ObffControl @ 0x1C0001A10 (PciBridgeInterface_ObffControl.c)
 *     ExpressPortObffEnable @ 0x1C00021F4 (ExpressPortObffEnable.c)
 *     PciProgramInterruptResource @ 0x1C00033E0 (PciProgramInterruptResource.c)
 *     ExpressPortObffDisable @ 0x1C000380C (ExpressPortObffDisable.c)
 *     PciConnectDevice @ 0x1C0003960 (PciConnectDevice.c)
 *     ExpressRestorePortRegisters @ 0x1C0003B3C (ExpressRestorePortRegisters.c)
 *     PciType0_SetResources @ 0x1C0003C30 (PciType0_SetResources.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004150 (PciRestoreDeviceRegisters.c)
 *     PciType1_SetResources @ 0x1C00043A0 (PciType1_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C00045E0 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0004780 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0004B80 (PciType1_GetRequirements.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0006728 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0007200 (ExpressLinkDisableL0sL1State.c)
 *     PciDeviceEnableAtomics @ 0x1C00095CC (PciDeviceEnableAtomics.c)
 *     PciAdjustPmeEnable @ 0x1C0009F20 (PciAdjustPmeEnable.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000A244 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C000F780 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C000F948 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C000FB6C (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C000FD60 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C000FDC0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000FEE8 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0010018 (PciEarlyRestoreDevice.c)
 *     PciProbeDeviceConfig @ 0x1C00123DC (PciProbeDeviceConfig.c)
 *     PciReconnectDevice @ 0x1C0012C70 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C0012D34 (PciResetBridge.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0013F70 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressApplyHPXSettings @ 0x1C001568C (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0015974 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C0017404 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0017510 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C0017710 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C001777C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0017AC0 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0017BB4 (PciProgramMsiXInterrupt.c)
 *     ExpressDisablePri @ 0x1C0017DAC (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C0017EBC (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C00181CC (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C0018254 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C00182AC (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C0018334 (ExpressSetPriControl.c)
 *     PciAccessRom @ 0x1C0019720 (PciAccessRom.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C0019B68 (ExpressRestoreTphRequesterCapability.c)
 *     PciType2_SetResources @ 0x1C001A350 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C001A50C (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C001A570 (PciEnableSriovDecodes.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0030F40 (PciSetHardwarePowerStatePassive.c)
 *     PciApplyInitialHacks @ 0x1C00311FC (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C00322B0 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C0032400 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciProcessInitialConfig @ 0x1C0035320 (PciProcessInitialConfig.c)
 *     PciScanBusCompletion @ 0x1C00381E4 (PciScanBusCompletion.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C003CBD8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciConfigureBusNumbers @ 0x1C003D130 (PciConfigureBusNumbers.c)
 *     ExpressProcessAerCapability @ 0x1C00411A0 (ExpressProcessAerCapability.c)
 *     PciExtendBusNumberRange @ 0x1C004C744 (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C004E920 (ExpressProcessSriovCapability.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0051F10 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0012688 (WPP_RECORDER_SF_DDDDDD_ea_1C0012688.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  ULONG_PTR v5; // rsi
  unsigned int v6; // eax
  __int64 result; // rax

  v5 = a3;
  v6 = 4096;
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) == 0 )
    v6 = 256;
  if ( a3 + a4 > v6 )
    return WPP_RECORDER_SF_DDDDDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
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
