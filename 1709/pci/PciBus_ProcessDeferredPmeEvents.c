/*
 * XREFs of PciBus_ProcessDeferredPmeEvents @ 0x1C0012978
 * Callers:
 *     PciBus_PoFxActive @ 0x1C0012630 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C0012D70 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C00134D0 (PciBus_StirringD0.c)
 * Callees:
 *     <none>
 */

void __fastcall PciBus_ProcessDeferredPmeEvents(__int64 a1)
{
  char v1; // si
  _QWORD *v3; // r8
  _QWORD *i; // rax
  _DWORD *v5; // rax
  __int64 v6; // rdi
  KIRQL v7; // al

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 648) & 0x10000) != 0 )
  {
    v3 = *(_QWORD **)(a1 + 96);
    for ( i = *(_QWORD **)(*(_QWORD *)(*v3 + 56LL) + 96LL); i; i = *(_QWORD **)(*(_QWORD *)(*v3 + 56LL) + 96LL) )
    {
      v3 = i;
      v5 = (_DWORD *)i[84];
      if ( v5 )
      {
        if ( *v5 == 4 )
          break;
      }
    }
    v6 = v3[84];
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL) + 512LL));
    if ( !*(_BYTE *)(v6 + 1385) )
    {
      *(_DWORD *)(v6 + 1408) = 1;
      v1 = 1;
      *(_BYTE *)(v6 + 1385) = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL) + 512LL), v7);
    if ( v1 )
    {
      if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(**(_QWORD **)(v6 + 8) + 24LL), (PVOID)0x20656D50, File, 1u, 0x20u) >= 0 )
      {
        ExInterlockedInsertTailList(
          (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1104LL),
          (PLIST_ENTRY)(v6 + 1392),
          (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
        KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1264LL), 0, 0);
      }
    }
  }
}
