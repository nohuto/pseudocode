/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x1C000215C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0008380 (RootPmeEventDispatcher.c)
 *     ExpressBridgePowerUp @ 0x1C0013694 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C002D508 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C00017E0 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0001AA8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C00022C4 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciWriteSlotConfig @ 0x1C0002400 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0006628 (PciEnableDisableHotPlugInterrupts.c)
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

  if ( *(_BYTE *)(a1 + 1344) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1312);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1312));
    v4 = *(_WORD *)(a1 + 74);
    v5 = v3;
    if ( v4 )
    {
      v9 = *(unsigned int **)(a1 + 8);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 88LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 1408) = *(_DWORD *)(a1 + 176);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v9 + 56LL), v9[2], a1 + 1408, (unsigned int)v4 + 44, 4);
        *(_DWORD *)(a1 + 1304) |= 4u;
      }
    }
    ExpressRootPortEnablePmeInterrupt(a1);
    v6 = *(_DWORD *)(a1 + 1304) | 1;
    v7 = *(_BYTE *)(a1 + 1288) == 0;
    *(_DWORD *)(a1 + 1304) = v6;
    if ( !v7 && (v6 & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      LOBYTE(v8) = 1;
      PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1296), v8);
      *(_DWORD *)(a1 + 1304) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock(v2, v5);
  }
}
