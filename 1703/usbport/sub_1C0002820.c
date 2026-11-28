/*
 * XREFs of sub_1C0002820 @ 0x1C0002820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 */

void __fastcall sub_1C0002820(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v5; // rsi
  __int64 SystemState; // rbx
  __int64 Status; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // r14
  __int64 v13; // rbx

  v5 = DeviceObject[8];
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  sub_1C0014520(v5);
  v10 = DeviceObject[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 2017687376;
    *(_QWORD *)(v11 + 8) = Status;
    *(_QWORD *)(v11 + 16) = *(int *)(v5 + 440);
    *(_QWORD *)(v11 + 24) = SystemState;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5512));
  if ( (int)Status < 0 )
  {
    if ( *(_DWORD *)(v5 + 1680) == 9 )
      sub_1C000367C(DeviceObject, Context, 9LL, 13LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v12);
    *((_DWORD *)Context + 12) = Status;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 1680) == 9 )
    {
      sub_1C000367C(DeviceObject, Context, 1LL, 12LL);
      *(_DWORD *)(v5 + 440) = SystemState;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v12);
  }
  PoStartNextPowerIrp(Context);
  v13 = sub_1C0018BF0(DeviceObject, Context);
  IofCompleteRequest(Context, 0);
  sub_1C0017004(v13);
}
