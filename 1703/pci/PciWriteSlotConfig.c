/*
 * XREFs of PciWriteSlotConfig @ 0x1C0007170
 * Callers:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0007024 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeRetrainLink @ 0x1C0007068 (ExpressBridgeRetrainLink.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0007200 (ExpressLinkDisableL0sL1State.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0007358 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C0007404 (ExpressRootPortDisableInterrupts.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0007740 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C00079BC (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0007AE0 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0007BA0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C000A244 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C000F780 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C000F948 (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000FBEC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000FC64 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0014DB0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C0015150 (ExpressBridgePowerUp.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0015540 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0018A34 (ExpressRootPortDisablePmeInterrupt.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003B028 (PciFixupBridgeBusNumbers.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003BAD8 (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeStart @ 0x1C003BE94 (ExpressBridgeStart.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C003CBD8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004CE04 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C004E298 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0051D40 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteSlotConfig(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, int a5)
{
  int v5; // eax
  ULONG_PTR v7; // r14
  unsigned int v8; // ecx
  ULONG_PTR v9; // rbx
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 616);
  v7 = a4;
  v8 = 256;
  v9 = a2;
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
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v9, v7, 0LL);
  }
  return result;
}
