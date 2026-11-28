/*
 * XREFs of ExpressLinkEnableL0sL1State @ 0x1C000DBD8
 * Callers:
 *     ExpressLinkPowerSchemeCallback @ 0x1C002C430 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002B80 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressLinkEnableL0sL1State(__int64 a1)
{
  struct _KEVENT *v2; // rdi
  struct _KEVENT *v3; // r15
  _LIST_ENTRY *Flink; // rdi
  char v5; // bp
  char v6; // r14
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v8; // rdx
  int v9; // eax
  _WORD *p_Blink; // rdx
  int v11; // eax

  v2 = **(struct _KEVENT ***)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    KeEnterCriticalRegion();
    v3 = v2 + 5;
    KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
    Flink = v2[4].Header.WaitListHead.Flink;
    v5 = 0;
    v6 = 0;
    while ( Flink )
    {
      if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, &File, 1u, 0x20u) >= 0 )
      {
        Blink = Flink[8].Blink;
        if ( Blink )
        {
          v8 = Blink[4].Blink;
          if ( v8 )
          {
            v9 = 0;
            if ( BYTE2(v8[1].Flink) && *(_BYTE *)(a1 + 1266) && !*(_BYTE *)(a1 + 1336) && !BYTE4(v8[1].Flink) )
            {
              v9 = 1;
              BYTE4(v8[1].Flink) = 1;
              v5 = 1;
            }
            if ( *(_BYTE *)(a1 + 1267) && BYTE3(v8[1].Flink) && !*(_BYTE *)(a1 + 1337) && !BYTE5(v8[1].Flink) )
            {
              v9 |= 2u;
              BYTE5(v8[1].Flink) = 1;
              v6 = 1;
            }
            if ( v9 )
            {
              p_Blink = &v8->Blink;
              *p_Blink |= v9 & 3;
              PciWriteDeviceConfig((__int64)Blink->Blink, (__int64)p_Blink, LOBYTE(Blink->Blink[3].Blink) + 16, 2);
            }
          }
        }
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, 0x20u);
      }
      Flink = Flink[5].Blink;
    }
    v11 = 0;
    if ( v5 )
    {
      v11 = 1;
      *(_BYTE *)(a1 + 1268) = 1;
    }
    if ( v6 )
    {
      v11 |= 2u;
      *(_BYTE *)(a1 + 1269) = 1;
    }
    if ( v11 )
    {
      *(_WORD *)(a1 + 1256) |= v11 & 3;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        a1 + 1256,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
    }
    KeSetEvent(v3, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
