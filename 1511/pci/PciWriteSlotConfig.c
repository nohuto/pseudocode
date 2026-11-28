/*
 * XREFs of PciWriteSlotConfig @ 0x1C0002400
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0001890 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C00019F0 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0001AA8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0001C18 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0001D38 (ExpressLinkDisableL0sL1State.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00020C8 (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C000215C (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C00022C4 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeRetrainLink @ 0x1C0002300 (ExpressBridgeRetrainLink.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000866C (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C000D768 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C000D928 (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000DBB8 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000DC2C (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0013310 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C0013694 (ExpressBridgePowerUp.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0013A74 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0016CF8 (ExpressRootPortDisablePmeInterrupt.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C002CBB0 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressBridgeStart @ 0x1C002D508 (ExpressBridgeStart.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C002E79C (ExpressProcessNewRootPortBridge.c)
 *     PciFixupBridgeBusNumbers @ 0x1C002E9C0 (PciFixupBridgeBusNumbers.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004931C (PciSetBusDisabledByConsoleLock.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C004A6FC (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004D81C (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteSlotConfig(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, int a5)
{
  int v5; // eax
  ULONG_PTR v7; // rsi
  unsigned int v8; // ecx
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 608);
  v7 = a4;
  v8 = 256;
  if ( (v5 & 0x10) != 0 )
    v8 = 4096;
  result = a4 + a5;
  if ( (unsigned int)result <= v8 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL)
                                                                                           + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 244),
               a2,
               a3,
               a4,
               a5);
    if ( (_DWORD)result != a5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), a2, v7, 0LL);
  }
  return result;
}
