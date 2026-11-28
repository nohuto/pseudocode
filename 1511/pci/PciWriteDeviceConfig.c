/*
 * XREFs of PciWriteDeviceConfig @ 0x1C0004B10
 * Callers:
 *     ExpressLinkDisableL0sL1State @ 0x1C0001D38 (ExpressLinkDisableL0sL1State.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0002200 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressPortObffEnable @ 0x1C000265C (ExpressPortObffEnable.c)
 *     PciProgramInterruptResource @ 0x1C00029E0 (PciProgramInterruptResource.c)
 *     ExpressPortObffDisable @ 0x1C0002E14 (ExpressPortObffDisable.c)
 *     PciConnectDevice @ 0x1C0002F60 (PciConnectDevice.c)
 *     PciType0_SetResources @ 0x1C0003430 (PciType0_SetResources.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003BF0 (PciRestoreDeviceRegisters.c)
 *     PciType1_SetResources @ 0x1C0003E20 (PciType1_SetResources.c)
 *     ExpressRestorePortRegisters @ 0x1C0004054 (ExpressRestorePortRegisters.c)
 *     PciProgramMsiInterrupt @ 0x1C0004140 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C00042E0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00046D0 (PciType1_GetRequirements.c)
 *     PciDeviceEnableAtomics @ 0x1C00063A0 (PciDeviceEnableAtomics.c)
 *     PciAdjustPmeEnable @ 0x1C0008548 (PciAdjustPmeEnable.c)
 *     PciBridgeInterface_ObffControl @ 0x1C0008620 (PciBridgeInterface_ObffControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000866C (ExpressRootPortAerInterruptRoutine.c)
 *     PciResizableBarSetSize @ 0x1C00094F0 (PciResizableBarSetSize.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C000D768 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C000D928 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C000DB48 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C000DD20 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C000DD80 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000DE98 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C000DFC8 (PciEarlyRestoreDevice.c)
 *     PciProbeDeviceConfig @ 0x1C001021C (PciProbeDeviceConfig.c)
 *     PciReconnectDevice @ 0x1C001114C (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C0011208 (PciResetBridge.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0012448 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressApplyHPXSettings @ 0x1C0013BB0 (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0013E84 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C0015754 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0015860 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C0015AE4 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C0015B4C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0015E88 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0015F74 (PciProgramMsiXInterrupt.c)
 *     PciDeviceDisablePri @ 0x1C001615C (PciDeviceDisablePri.c)
 *     PciDeviceEnablePri @ 0x1C0016248 (PciDeviceEnablePri.c)
 *     PciDeviceSetAtsControl @ 0x1C00164DC (PciDeviceSetAtsControl.c)
 *     PciDeviceSetPasidControl @ 0x1C001655C (PciDeviceSetPasidControl.c)
 *     PciDeviceSetPriControl @ 0x1C00165DC (PciDeviceSetPriControl.c)
 *     PciSetOutstandingPageRequests @ 0x1C001667C (PciSetOutstandingPageRequests.c)
 *     PciAccessRom @ 0x1C0017C80 (PciAccessRom.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C00180A8 (ExpressRestoreTphRequesterCapability.c)
 *     PciType2_SetResources @ 0x1C0018840 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C00189F8 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0018A58 (PciEnableSriovDecodes.c)
 *     ExpressProcessAerCapability @ 0x1C002C628 (ExpressProcessAerCapability.c)
 *     PciConfigureBusNumbers @ 0x1C002C870 (PciConfigureBusNumbers.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C002CBB0 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002F850 (PciSetHardwarePowerStatePassive.c)
 *     PciApplyInitialHacks @ 0x1C002F950 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C0030430 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C0030590 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciProcessInitialConfig @ 0x1C0031F70 (PciProcessInitialConfig.c)
 *     PciScanBusCompletion @ 0x1C0035F20 (PciScanBusCompletion.c)
 *     PciExtendBusNumberRange @ 0x1C0048014 (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C0049E18 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C004AD64 (ExpressProcessSriovCapability.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004D9C0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C00104B8 (WPP_RECORDER_SF_DDDDDD.c)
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
