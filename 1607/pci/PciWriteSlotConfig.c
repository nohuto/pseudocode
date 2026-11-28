/*
 * XREFs of PciWriteSlotConfig @ 0x1C0002B80
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0001FA0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0002100 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C00021B8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0002328 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C000245C (ExpressLinkDisableL0sL1State.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C0002848 (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C00028DC (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0002A44 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeRetrainLink @ 0x1C0002A80 (ExpressBridgeRetrainLink.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00088E0 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C000DBD8 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C000DD98 (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000E028 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000E09C (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0013560 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C00138E4 (ExpressBridgePowerUp.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0013CC4 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0016FB8 (ExpressRootPortDisablePmeInterrupt.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C002CBD8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressBridgeStart @ 0x1C002D530 (ExpressBridgeStart.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C002E1C0 (ExpressProcessNewRootPortBridge.c)
 *     PciFixupBridgeBusNumbers @ 0x1C002E3E4 (PciFixupBridgeBusNumbers.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0049F1C (PciSetBusDisabledByConsoleLock.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C004B358 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004E5DC (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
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
