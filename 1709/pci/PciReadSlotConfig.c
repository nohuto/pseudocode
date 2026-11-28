/*
 * XREFs of PciReadSlotConfig @ 0x1C0005E30
 * Callers:
 *     PciReadSlotIdData @ 0x1C0004140 (PciReadSlotIdData.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0005D84 (ExpressBridgeStallForLinkRetrain.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0006648 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0006890 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0006900 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C00069C0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0010EDC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0010F54 (PciBridgeDeassertSecondaryReset.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0012BA4 (PciBus_RetireChildPowerIrps.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0016880 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C0016A90 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgeGetLatchState @ 0x1C0016AF0 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C0016B50 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C0016BBC (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C0016C94 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C00170CC (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001A454 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001ADD4 (ExpressRootPortPmeInterruptRoutine.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C003CB50 (PciDeviceAssembleCustomProperties.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003D9B0 (PciFixupBridgeBusNumbers.c)
 *     PciBusGetSecondaryInterface @ 0x1C003E54C (PciBusGetSecondaryInterface.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003E600 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C003E940 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003EFFC (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeStart @ 0x1C003F68C (ExpressBridgeStart.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C003FF28 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C00403E8 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0040498 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C004062C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0045D64 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C004666C (ExpressCheckDeviceOnRootPort.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004EE94 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeStop @ 0x1C004FFAC (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0050088 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C0050338 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0053F28 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 */

void *__fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v6; // r14
  ULONG_PTR v7; // rbx
  unsigned int v8; // edx
  void *result; // rax

  v6 = a4;
  v7 = a2;
  v8 = 256;
  if ( (*(_DWORD *)(a1 + 648) & 0x10) != 0 )
    v8 = 4096;
  if ( a4 + Size > v8 )
    return memset(a3, 255, Size);
  result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 32LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 244),
                     (unsigned int)v7,
                     a3,
                     a4,
                     Size);
  if ( (_DWORD)result != Size )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v7, v6, 1uLL);
  return result;
}
