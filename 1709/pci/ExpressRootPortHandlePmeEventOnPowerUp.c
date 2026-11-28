/*
 * XREFs of ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C00170CC
 * Callers:
 *     ExpressBridgePowerUp @ 0x1C0016C94 (ExpressBridgePowerUp.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 */

void __fastcall ExpressRootPortHandlePmeEventOnPowerUp(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rdx
  __int16 v5; // ax
  __int64 v6; // rdx
  __int64 v7; // rdi
  KIRQL v8; // al
  char v9; // si
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v3 + 360LL) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v3 + 56LL),
      *(_DWORD *)(v3 + 8),
      &v10,
      *(unsigned __int8 *)(v3 + 669) + 32,
      4u);
    v5 = v10;
    if ( (v10 & 0x10000) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 1488);
      if ( (unsigned __int64)(v6 - *(_QWORD *)(a1 + 1480)) < 0x20 )
      {
        *a2 = 1;
        *(_WORD *)(a1 + 2 * (v6 & 0x1F) + 1416) = v5;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1488));
        v7 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 88LL);
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v7 + 16) + 512LL));
        v9 = *(_BYTE *)(a1 + 1385);
        if ( !v9 )
          *(_BYTE *)(a1 + 1385) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v7 + 16) + 512LL), v8);
        if ( !v9 )
        {
          *(_DWORD *)(a1 + 1408) = 2;
          ExInterlockedInsertTailList((PLIST_ENTRY)(v7 + 1104), (PLIST_ENTRY)(a1 + 1392), (PKSPIN_LOCK)(v7 + 1256));
          KeSetEvent((PRKEVENT)(v7 + 1264), 0, 0);
        }
      }
    }
  }
}
