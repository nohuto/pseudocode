/*
 * XREFs of PciReadSlotConfig @ 0x1C0002CA0
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0001FA0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0002100 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C00021B8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0002328 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0002C00 (ExpressBridgeStallForLinkRetrain.c)
 *     PciReadSlotIdData @ 0x1C00046F0 (PciReadSlotIdData.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00088E0 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C0008DD0 (ExpressBridgeGetDevicePresenceState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000E028 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000E09C (PciBridgeDeassertSecondaryReset.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000FAEC (PciBus_RetireChildPowerIrps.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0013560 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetLatchState @ 0x1C0013770 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C00137C0 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C0013828 (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C00138E4 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0013D04 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001727C (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C002CBD8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C002CD14 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C002CEA8 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C002D130 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeStart @ 0x1C002D530 (ExpressBridgeStart.c)
 *     PciBusGetSecondaryInterface @ 0x1C002D7C4 (PciBusGetSecondaryInterface.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C002D870 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C002DBA0 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C002E1C0 (ExpressProcessNewRootPortBridge.c)
 *     PciFixupBridgeBusNumbers @ 0x1C002E3E4 (PciFixupBridgeBusNumbers.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0035FC0 (PciDeviceAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C003E62C (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C003ED44 (ExpressCheckDeviceOnRootPort.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0049F1C (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeStop @ 0x1C004AFE4 (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004B0BC (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C004B358 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004E5DC (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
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
