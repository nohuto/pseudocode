/*
 * XREFs of CompletionFunction @ 0x1C0001BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001ED4 @ 0x1C0001ED4 (sub_1C0001ED4.c)
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C00043C8 @ 0x1C00043C8 (sub_1C00043C8.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C001F760 @ 0x1C001F760 (sub_1C001F760.c)
 *     sub_1C0021E68 @ 0x1C0021E68 (sub_1C0021E68.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C00395AC @ 0x1C00395AC (sub_1C00395AC.c)
 */

void __fastcall CompletionFunction(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v5; // rdi
  __int64 SystemState; // rbx
  __int64 Status; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // al
  KIRQL v13; // bl
  KIRQL v14; // al
  void (__fastcall *v15)(_QWORD); // rax
  int v16; // eax
  KIRQL v17; // bl
  __int64 v18; // rbx
  _QWORD v19[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = DeviceObject[8];
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  sub_1C0014520(v5);
  v10 = DeviceObject[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 809727824;
    *(_QWORD *)(v11 + 8) = Status;
    *(_QWORD *)(v11 + 16) = *(int *)(v5 + 440);
    *(_QWORD *)(v11 + 24) = SystemState;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5512));
  v13 = v12;
  if ( (int)Status < 0 )
  {
    if ( *(_DWORD *)(v5 + 1680) == 3 )
    {
      sub_1C000367C(DeviceObject, Context, 11LL, 4LL);
      *(_DWORD *)(v5 + 5504) = Status;
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v13);
      KeSetEvent((PRKEVENT)(v5 + 5480), 0, 0);
      KeSetEvent((PRKEVENT)(v5 + 5456), 0, 0);
      sub_1C00395AC(DeviceObject, (unsigned int)Status);
      sub_1C001F760(DeviceObject);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v12);
    }
    if ( *(_DWORD *)(v5 + 1764) )
      return;
    *((_DWORD *)Context + 12) = Status;
LABEL_22:
    if ( !*(_DWORD *)(v5 + 1764) )
    {
      PoStartNextPowerIrp(Context);
      v18 = sub_1C0018BF0(DeviceObject, Context);
      IofCompleteRequest(Context, 0);
      sub_1C0017004(v18);
    }
    return;
  }
  if ( *(_DWORD *)(v5 + 1680) != 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v12);
    goto LABEL_22;
  }
  sub_1C000367C(DeviceObject, Context, 4LL, 3LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v13);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 2336));
  *(_DWORD *)(v5 + 1332) &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 2336), v14);
  sub_1C00043C8(DeviceObject);
  if ( (*(_DWORD *)(v5 + 1328) & 1) != 0 )
  {
    v19[0] = 0LL;
    v19[1] = *(_QWORD *)(v5 + 1888);
    LODWORD(v19[0]) = 1;
    IoReportInterruptActive(v19);
  }
  v15 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(v5 + 1096) + 608LL);
  if ( v15 )
    v15(*(_QWORD *)(v5 + 1088));
  if ( (*(_DWORD *)(v5 + 1320) & 0x10) != 0 )
    sub_1C0021E68(v5);
  v16 = *(_DWORD *)(v5 + 1676);
  *(_DWORD *)(v5 + 440) = 1;
  if ( (v16 & 8) != 0 )
    sub_1C00395AC(DeviceObject, 0LL);
  if ( (sub_1C0001ED4((PDEVICE_OBJECT)DeviceObject) & 0xC0000000) == 0xC0000000 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5512));
    sub_1C000367C(DeviceObject, Context, 12LL, 27LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v17);
    KeSetEvent((PRKEVENT)(v5 + 5480), 0, 0);
    KeSetEvent((PRKEVENT)(v5 + 5456), 0, 0);
    goto LABEL_22;
  }
}
