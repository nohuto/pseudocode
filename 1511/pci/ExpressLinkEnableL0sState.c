/*
 * XREFs of ExpressLinkEnableL0sState @ 0x1C000D928
 * Callers:
 *     ExpressLinkPowerSchemeCallback @ 0x1C002C3E0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002400 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  struct _KEVENT *v2; // rbp
  _LIST_ENTRY *Flink; // rdi
  char v4; // si
  NTSTATUS v5; // eax
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v7; // rdx
  _LIST_ENTRY *i; // rdi
  _LIST_ENTRY *v9; // r8
  _LIST_ENTRY *v10; // rdx
  _WORD *p_Blink; // rdx
  char v12; // cl

  v2 = **(struct _KEVENT ***)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1266) && !*(_BYTE *)(a1 + 1336) && (Flink = v2[4].Header.WaitListHead.Flink) != 0LL )
    {
      v4 = 1;
      do
      {
        v5 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, &File, 1u, 0x20u);
        if ( v5 < 0 || (Blink = Flink[8].Blink) == 0LL || (v7 = Blink[4].Blink) == 0LL || !BYTE2(v7[1].Flink) )
          v4 = 0;
        if ( v5 >= 0 )
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, 0x20u);
        if ( !v4 )
          break;
        Flink = Flink[5].Blink;
      }
      while ( Flink );
    }
    else
    {
      v4 = 0;
    }
    for ( i = v2[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
    {
      if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&i[6], 0LL, &File, 1u, 0x20u) >= 0 )
      {
        v9 = i[8].Blink;
        if ( v9 )
        {
          v10 = v9[4].Blink;
          if ( v10 )
          {
            if ( !BYTE4(v10[1].Flink) || BYTE5(v10[1].Flink) )
            {
              BYTE4(v10[1].Flink) = v4;
              BYTE5(v10[1].Flink) = 0;
              p_Blink = &v10->Blink;
              *p_Blink ^= ((v4 != 0) ^ (unsigned __int8)*p_Blink) & 3;
              PciWriteDeviceConfig((__int64)v9->Blink, (__int64)p_Blink, LOBYTE(v9->Blink[3].Blink) + 16, 2);
            }
          }
        }
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&i[6], 0LL, 0x20u);
      }
    }
    v12 = 0;
    if ( !*(_BYTE *)(a1 + 1268) || *(_BYTE *)(a1 + 1269) )
    {
      if ( v4 )
      {
        v12 = 1;
        *(_BYTE *)(a1 + 1268) = 1;
      }
      *(_BYTE *)(a1 + 1269) = 0;
      *(_WORD *)(a1 + 1256) ^= ((unsigned __int8)v12 ^ (unsigned __int8)*(_WORD *)(a1 + 1256)) & 3;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        a1 + 1256,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
    }
    KeSetEvent(v2 + 5, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
