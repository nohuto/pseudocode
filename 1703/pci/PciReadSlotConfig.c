/*
 * XREFs of PciReadSlotConfig @ 0x1C0006F90
 * Callers:
 *     PciReadSlotIdData @ 0x1C00052A0 (PciReadSlotIdData.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0006EE4 (ExpressBridgeStallForLinkRetrain.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0007740 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C00079BC (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0007AE0 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0007BA0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000A244 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C000A590 (ExpressBridgeGetDevicePresenceState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000FBEC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000FC64 (PciBridgeDeassertSecondaryReset.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C00116A8 (PciBus_RetireChildPowerIrps.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0014DB0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetLatchState @ 0x1C0014FC0 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C0015020 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C001508C (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C0015150 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0015588 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C0018D08 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C002F70C (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C00382E0 (PciDeviceAssembleCustomProperties.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003B028 (PciFixupBridgeBusNumbers.c)
 *     PciBusGetSecondaryInterface @ 0x1C003B080 (PciBusGetSecondaryInterface.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003B130 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C003B470 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003BAD8 (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeStart @ 0x1C003BE94 (ExpressBridgeStart.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C003C2B4 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C003C994 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C003CA44 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C003CBD8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C0042B6C (ExpressCheckDeviceOnRootPort.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004CE04 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeStop @ 0x1C004DF0C (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004DFE8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C004E298 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0051D40 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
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
  if ( (*(_DWORD *)(a1 + 616) & 0x10) != 0 )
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
