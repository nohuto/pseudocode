/*
 * XREFs of ExpressLinkDisableL0sL1State @ 0x1C0001D38
 * Callers:
 *     ExpressLinkPowerSchemeCallback @ 0x1C002C3E0 (ExpressLinkPowerSchemeCallback.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C002CF28 (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002400 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressLinkDisableL0sL1State(__int64 a1)
{
  struct _KEVENT *v2; // rbx
  struct _KEVENT *v3; // r14
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v6; // rsi
  struct _KEVENT *v8; // [rsp+50h] [rbp+8h]

  v2 = **(struct _KEVENT ***)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    KeEnterCriticalRegion();
    v3 = v2 + 5;
    v8 = v2 + 5;
    KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
    Flink = v2[4].Header.WaitListHead.Flink;
    if ( Flink )
    {
      do
      {
        if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, &File, 1u, 0x20u) >= 0 )
        {
          Blink = Flink[8].Blink;
          if ( Blink )
          {
            v6 = Blink[4].Blink;
            if ( v6 )
            {
              LOWORD(v6->Blink) &= 0xFFFCu;
              PciWriteDeviceConfig(Blink->Blink, &v6->Blink, (unsigned int)LOBYTE(Blink->Blink[3].Blink) + 16, 2LL);
              WORD2(v6[1].Flink) = 0;
            }
          }
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, 0x20u);
        }
        Flink = Flink[5].Blink;
      }
      while ( Flink );
      v3 = v8;
    }
    *(_WORD *)(a1 + 1256) &= 0xFFFCu;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1256,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    *(_WORD *)(a1 + 1268) = 0;
    KeSetEvent(v3, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
