/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x1C0006278
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 *     ExpressBridgePowerUp @ 0x1C0016C94 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C003F68C (ExpressBridgeStart.c)
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0005F4C (ExpressRootPortEnablePmeInterrupt.c)
 *     PciWriteSlotConfig @ 0x1C0006090 (PciWriteSlotConfig.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0006890 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0006EC0 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C0007118 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  unsigned __int16 v4; // r9
  KIRQL v5; // si
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rdx
  unsigned int *v9; // r10

  if ( *(_BYTE *)(a1 + 1352) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1320);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1320));
    v4 = *(_WORD *)(a1 + 82);
    v5 = v3;
    if ( v4 )
    {
      v9 = *(unsigned int **)(a1 + 8);
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v9 + 88LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 1496) = *(_DWORD *)(a1 + 184);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v9 + 56LL), v9[2], a1 + 1496, v4 + 44, 4);
        *(_DWORD *)(a1 + 1312) |= 4u;
      }
    }
    ExpressRootPortEnablePmeInterrupt(a1);
    v6 = *(_DWORD *)(a1 + 1312) | 1;
    v7 = *(_BYTE *)(a1 + 1296) == 0;
    *(_DWORD *)(a1 + 1312) = v6;
    if ( !v7 && (v6 & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      LOBYTE(v8) = 1;
      PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1304), v8);
      *(_DWORD *)(a1 + 1312) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents(a1);
    }
    KeReleaseSpinLock(v2, v5);
  }
}
