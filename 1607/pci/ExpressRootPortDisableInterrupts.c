/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x1C0002848
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C00134F8 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C002E1C0 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0001B14 (PciEnableDisableHotPlugInterrupts.c)
 *     PciWriteSlotConfig @ 0x1C0002B80 (PciWriteSlotConfig.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0016FB8 (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  unsigned __int16 v4; // r9
  KIRQL v5; // si
  unsigned int v6; // eax
  unsigned int *v7; // r10

  v1 = (KSPIN_LOCK *)(a1 + 1312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1312));
  v4 = *(_WORD *)(a1 + 74);
  v5 = v3;
  if ( v4 )
  {
    v7 = *(unsigned int **)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 88LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      *(_DWORD *)(a1 + 1304) &= ~4u;
      *(_DWORD *)(a1 + 1408) = 0;
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v7 + 56LL), v7[2], a1 + 1408, (unsigned int)v4 + 44, 4);
    }
  }
  v6 = *(_DWORD *)(a1 + 1304) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 1304) = v6;
  if ( *(_BYTE *)(a1 + 1288) )
    *(_DWORD *)(a1 + 1304) = v6 & 0xFFFFFFFD;
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 360LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( *(_BYTE *)(a1 + 1288) )
    {
      if ( (*(_DWORD *)(a1 + 1304) & 2) != 0 )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1296), 0);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
