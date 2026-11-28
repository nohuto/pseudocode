/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x1C0006324
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C001680C (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003EFFC (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006090 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0006EC0 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C001A7A0 (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  unsigned __int16 v4; // r9
  KIRQL v5; // si
  unsigned int v6; // eax
  unsigned int *v7; // r10

  v1 = (KSPIN_LOCK *)(a1 + 1320);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1320));
  v4 = *(_WORD *)(a1 + 82);
  v5 = v3;
  if ( v4 )
  {
    v7 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7 + 88LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      *(_DWORD *)(a1 + 1312) &= ~4u;
      *(_DWORD *)(a1 + 1496) = 0;
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v7 + 56LL), v7[2], a1 + 1496, v4 + 44, 4);
    }
  }
  v6 = *(_DWORD *)(a1 + 1312) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 1312) = v6;
  if ( *(_BYTE *)(a1 + 1296) )
    *(_DWORD *)(a1 + 1312) = v6 & 0xFFFFFFFD;
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 360LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( *(_BYTE *)(a1 + 1296) )
    {
      if ( (*(_DWORD *)(a1 + 1312) & 2) != 0 )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1304), 0LL);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
