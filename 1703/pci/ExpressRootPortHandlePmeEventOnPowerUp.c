/*
 * XREFs of ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0015588
 * Callers:
 *     ExpressBridgePowerUp @ 0x1C0015150 (ExpressBridgePowerUp.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 */

void __fastcall ExpressRootPortHandlePmeEventOnPowerUp(__int64 a1, _BYTE *a2)
{
  char v2; // si
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdi
  KIRQL v8; // al
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 360LL) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v5 + 56LL),
      *(_DWORD *)(v5 + 8),
      &v9,
      *(unsigned __int8 *)(v5 + 669) + 32,
      4u);
    if ( (v9 & 0x10000) != 0 )
    {
      *(_WORD *)(a1 + 1404) = v9;
      v6 = *(_QWORD *)(a1 + 8);
      *a2 = 1;
      v7 = *(_QWORD *)(*(_QWORD *)v6 + 88LL);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v7 + 16) + 480LL));
      if ( !*(_BYTE *)(a1 + 1377) )
      {
        *(_BYTE *)(a1 + 1377) = 1;
        v2 = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v7 + 16) + 480LL), v8);
      if ( v2 )
      {
        *(_DWORD *)(a1 + 1400) = 2;
        ExInterlockedInsertTailList((PLIST_ENTRY)(v7 + 1104), (PLIST_ENTRY)(a1 + 1384), (PKSPIN_LOCK)(v7 + 1224));
        KeSetEvent((PRKEVENT)(v7 + 1232), 0, 0);
      }
    }
  }
}
