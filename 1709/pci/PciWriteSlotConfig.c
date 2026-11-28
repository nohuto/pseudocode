/*
 * XREFs of PciWriteSlotConfig @ 0x1C0006090
 * Callers:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0005F4C (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeRetrainLink @ 0x1C0005F90 (ExpressBridgeRetrainLink.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0006120 (ExpressLinkDisableL0sL1State.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0006278 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C0006324 (ExpressRootPortDisableInterrupts.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0006648 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0006890 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0006900 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C00069C0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0010A78 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0010C40 (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0010EDC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0010F54 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0016880 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C0016C94 (ExpressBridgePowerUp.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0017084 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001A454 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C001A7A0 (ExpressRootPortDisablePmeInterrupt.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003D9B0 (PciFixupBridgeBusNumbers.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003EFFC (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeStart @ 0x1C003F68C (ExpressBridgeStart.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C004062C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004EE94 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C0050338 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0053F28 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteSlotConfig(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, int a5)
{
  int v5; // eax
  ULONG_PTR v7; // r14
  unsigned int v8; // ecx
  ULONG_PTR v9; // rbx
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 648);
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
