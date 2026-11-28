/*
 * XREFs of sub_1C0001DB0 @ 0x1C0001DB0
 * Callers:
 *     WorkerRoutine @ 0x1C0001D50 (WorkerRoutine.c)
 * Callees:
 *     sub_1C0001ED4 @ 0x1C0001ED4 (sub_1C0001ED4.c)
 *     sub_1C0001FB4 @ 0x1C0001FB4 (sub_1C0001FB4.c)
 *     sub_1C00023F8 @ 0x1C00023F8 (sub_1C00023F8.c)
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C000385C @ 0x1C000385C (sub_1C000385C.c)
 *     sub_1C0008D4C @ 0x1C0008D4C (sub_1C0008D4C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 */

void __fastcall sub_1C0001DB0(_DEVICE_OBJECT *DeviceObject, PIRP Irp)
{
  ULONG_PTR v2; // rsi
  KIRQL v5; // al
  ULONG_PTR v6; // rcx
  __int64 v7; // r8
  KIRQL v8; // bl
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // bl

  v2 = *((_QWORD *)DeviceObject + 8);
  sub_1C0014520(v2);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  v6 = v2 + 992;
  v7 = 2LL;
  v8 = v5;
  v9 = *(_DWORD *)(v2 + 1680);
  do
  {
    if ( *(_QWORD *)v6 )
      *(_BYTE *)(*(_QWORD *)v6 + 88LL) = 0;
    v6 += 8LL;
    --v7;
  }
  while ( v7 );
  if ( v9 == 4 )
  {
    sub_1C000367C(DeviceObject, 0LL, 5LL, 5LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v8);
    sub_1C00023F8(DeviceObject);
    if ( (*(_DWORD *)(v2 + 1676) & 2) != 0 )
    {
      sub_1C0001FB4(DeviceObject);
    }
    else
    {
      sub_1C0014520(*((_QWORD *)DeviceObject + 8));
      v11 = *((_QWORD *)DeviceObject + 8);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
        *(_DWORD *)v12 = 1414743378;
      }
      LOBYTE(v11) = 1;
      sub_1C0008D4C(DeviceObject, v11);
      sub_1C000385C(DeviceObject);
    }
    if ( (sub_1C0001ED4(DeviceObject) & 0xC0000000) == 0xC0000000 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
      sub_1C000367C(DeviceObject, Irp, 12LL, 27LL);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v13);
      KeSetEvent((PRKEVENT)(v2 + 5480), 0, 0);
      KeSetEvent((PRKEVENT)(v2 + 5456), 0, 0);
    }
  }
  else
  {
    sub_1C000367C(DeviceObject, 0LL, 7LL, 19LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v8);
  }
  if ( !*(_DWORD *)(v2 + 1764) )
  {
    v10 = sub_1C0018BF0(DeviceObject, Irp);
    PoStartNextPowerIrp(Irp);
    IofCompleteRequest(Irp, 0);
    sub_1C0017004(v10);
  }
}
