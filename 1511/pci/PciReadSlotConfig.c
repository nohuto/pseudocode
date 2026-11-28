/*
 * XREFs of PciReadSlotConfig @ 0x1C0002540
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0001890 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C00019F0 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0001AA8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0001C18 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C00024A8 (ExpressBridgeStallForLinkRetrain.c)
 *     PciReadSlotIdData @ 0x1C00036E0 (PciReadSlotIdData.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000866C (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C0008BE0 (ExpressBridgeGetDevicePresenceState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000DBB8 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000DC2C (PciBridgeDeassertSecondaryReset.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000F5BC (PciBus_RetireChildPowerIrps.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0013310 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetLatchState @ 0x1C0013520 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C0013570 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C00135D8 (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C0013694 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0013AB4 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C0016FBC (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C002CBB0 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C002CCEC (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C002CE80 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C002D108 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeStart @ 0x1C002D508 (ExpressBridgeStart.c)
 *     PciBusGetSecondaryInterface @ 0x1C002D994 (PciBusGetSecondaryInterface.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C002DA40 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C002DDB0 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C002E79C (ExpressProcessNewRootPortBridge.c)
 *     PciFixupBridgeBusNumbers @ 0x1C002E9C0 (PciFixupBridgeBusNumbers.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0036470 (PciDeviceAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0038604 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C003EB58 (ExpressCheckDeviceOnRootPort.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004931C (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeStop @ 0x1C004A388 (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004A460 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C004A6FC (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004D81C (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009240 (memset.c)
 */

void *__fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v6; // rsi
  unsigned int v7; // r10d
  void *result; // rax

  v6 = a4;
  v7 = 256;
  if ( (*(_DWORD *)(a1 + 608) & 0x10) != 0 )
    v7 = 4096;
  if ( a4 + Size > v7 )
    return memset(a3, 255, Size);
  result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 32LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 244),
                     a2,
                     a3,
                     a4,
                     Size);
  if ( (_DWORD)result != Size )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), a2, v6, 1uLL);
  return result;
}
