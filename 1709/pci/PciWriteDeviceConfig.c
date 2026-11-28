/*
 * XREFs of PciWriteDeviceConfig @ 0x1C0003E20
 * Callers:
 *     PciBridgeInterface_ObffControl @ 0x1C0001A40 (PciBridgeInterface_ObffControl.c)
 *     ExpressPortObffEnable @ 0x1C0001DD4 (ExpressPortObffEnable.c)
 *     ExpressPortObffDisable @ 0x1C00020FC (ExpressPortObffDisable.c)
 *     PciProgramMsiInterrupt @ 0x1C0003440 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C00035E0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00039D0 (PciType1_GetRequirements.c)
 *     PciType1_SetResources @ 0x1C0004620 (PciType1_SetResources.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004860 (PciRestoreDeviceRegisters.c)
 *     PciType0_SetResources @ 0x1C0004B70 (PciType0_SetResources.c)
 *     ExpressRestorePortRegisters @ 0x1C0004D38 (ExpressRestorePortRegisters.c)
 *     PciConnectDevice @ 0x1C0004F70 (PciConnectDevice.c)
 *     PciProgramInterruptResource @ 0x1C0005120 (PciProgramInterruptResource.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C000562C (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0006120 (ExpressLinkDisableL0sL1State.c)
 *     PciDeviceEnableAtomics @ 0x1C0009A8C (PciDeviceEnableAtomics.c)
 *     PciAdjustPmeEnable @ 0x1C000A178 (PciAdjustPmeEnable.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x1C000A3D0 (PciBridgeInterface_SetLtrEnable.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0010A78 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0010C40 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C0010E64 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C0011050 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C00110D0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0011204 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0011334 (PciEarlyRestoreDevice.c)
 *     PciProbeDeviceConfig @ 0x1C00139D8 (PciProbeDeviceConfig.c)
 *     PciReconnectDevice @ 0x1C001435C (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C0014420 (PciResetBridge.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0015A2C (PciSetHardwarePowerStateDispatch.c)
 *     ExpressApplyHPXSettings @ 0x1C00171F4 (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00174DC (ExpressCompatibilityRestorePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C00190BC (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C00191D0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C00194B0 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C001951C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0019860 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0019954 (PciProgramMsiXInterrupt.c)
 *     ExpressDisablePri @ 0x1C0019B4C (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C0019C68 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C0019F64 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C0019FEC (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C001A044 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C001A0CC (ExpressSetPriControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001A454 (ExpressRootPortAerInterruptRoutine.c)
 *     PciAccessRom @ 0x1C001B9A0 (PciAccessRom.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C001BDE8 (ExpressRestoreTphRequesterCapability.c)
 *     PciType2_SetResources @ 0x1C001C5B0 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C001C76C (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C001C7D0 (PciEnableSriovDecodes.c)
 *     PciProcessInitialConfig @ 0x1C0035D60 (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 *     PciProcessPowerCapability @ 0x1C003B570 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C003B6C0 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciApplyInitialHacks @ 0x1C003C904 (PciApplyInitialHacks.c)
 *     PciScanBusCompletion @ 0x1C003CA58 (PciScanBusCompletion.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C004062C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciConfigureBusNumbers @ 0x1C0040B80 (PciConfigureBusNumbers.c)
 *     ExpressProcessAerCapability @ 0x1C0046994 (ExpressProcessAerCapability.c)
 *     PciExtendBusNumberRange @ 0x1C004E7CC (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C004FA20 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C00509F0 (ExpressProcessSriovCapability.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C00540F0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0013C88 (WPP_RECORDER_SF_DDDDDD_ea_1C0013C88.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  ULONG_PTR v5; // rsi
  unsigned int v6; // eax
  __int64 result; // rax

  v5 = a3;
  v6 = 4096;
  if ( (*(_DWORD *)(a1 + 1440) & 0x10000) == 0 )
    v6 = 256;
  if ( a3 + a4 > v6 )
    return WPP_RECORDER_SF_DDDDDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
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
