/*
 * XREFs of PciBus_WaitWakeCompletion @ 0x1C0012010
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C0009C74 (WPP_RECORDER_SF_Dd_ea_1C0009C74.c)
 */

void __fastcall PciBus_WaitWakeCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  KIRQL v9; // al
  _IRP *v10; // rcx
  KIRQL v11; // bp
  int v12; // eax
  KIRQL v13; // bl
  __int64 v14; // [rsp+20h] [rbp-28h]

  if ( ((IoStatus->Status >> 31) & 0xFFFFFFFD) != 0xFFFFFFFC )
    WPP_RECORDER_SF_Dd(
      *(_QWORD *)(Context + 728),
      (IoStatus->Status >= 0) + 3,
      (POWER_STATE)PowerState.SystemState,
      0x12u,
      v14);
  Status = IoStatus->Status;
  if ( IoStatus->Status == -1073741536 )
  {
    *(_DWORD *)(Context + 548) = 0;
  }
  else
  {
    *(_DWORD *)(Context + 548) = Status;
    if ( Status >= 0 )
    {
      v7 = *(_QWORD *)(Context + 96);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 672);
        if ( v8 )
        {
          if ( ((*(_DWORD *)v8 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v8 + 1296) )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(Context + 232), BusRelations);
        }
      }
    }
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 480));
  v10 = *(_IRP **)(Context + 368);
  v11 = v9;
  if ( v10 )
  {
    if ( IoStatus->Status >= 0 )
      *(_BYTE *)(Context + 376) = PoGetSystemWake(v10);
    *(_QWORD *)(Context + 368) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 480), v11);
  v12 = IoStatus->Status;
  if ( IoStatus->Status >= 0
    && (v13 = KfRaiseIrql(2u),
        PciBus_PowerReference(Context, 6),
        _InterlockedOr((volatile signed __int32 *)(Context + 616), 0x20000u),
        KeLowerIrql(v13),
        v12 = IoStatus->Status,
        IoStatus->Status >= 0)
    || v12 == -1073741536 )
  {
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(Context + 88) + 1136LL),
      (PLIST_ENTRY)(Context + 432),
      (PKSPIN_LOCK)(*(_QWORD *)(Context + 88) + 1224LL));
    KeSetEvent((PRKEVENT)(*(_QWORD *)(Context + 88) + 1280LL), 0, 0);
  }
}
