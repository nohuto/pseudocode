/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0014950
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C00041B0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0006C70 (WPP_RECORDER_SF_qqd.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000E718 (TraceLoggingIoAllocateIrpFailed.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0013374 (WPP_RECORDER_SF_qqq.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0014F04 (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_SF_qqqd @ 0x1C0014FDC (WPP_RECORDER_SF_qqqd.c)
 *     WPP_RECORDER_SF_qqqdq @ 0x1C00150F4 (WPP_RECORDER_SF_qqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification(_QWORD *a1, __int64 a2, __int64 a3)
{
  _IRP *v4; // rbp
  char v5; // r13
  __int64 v6; // r14
  int v8; // edi
  int v9; // edx
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // r8d
  __int64 *v14; // r15
  __int64 **v15; // rcx
  __int64 v16; // rax
  PIRP Irp; // rax
  int v18; // edx
  int v19; // r8d
  ULONGLONG v20; // rdx
  NTSTATUS v21; // eax
  int v22; // r8d
  int v23; // r9d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v25; // rax
  __int64 *v26; // rcx
  __int64 **v27; // rax
  int RemlockSize; // [rsp+20h] [rbp-58h]
  int RemlockSizea; // [rsp+20h] [rbp-58h]
  int RemlockSizeb; // [rsp+20h] [rbp-58h]
  __int64 v32; // [rsp+38h] [rbp-40h]
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]

  v4 = 0LL;
  v5 = 0;
  v6 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      10,
      25,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  }
  if ( !*((_BYTE *)a1 + 1736) )
  {
    v8 = -1073741808;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qqqd(a1[74], a2, a3, 26, RemlockSize, *a1, a3, *(_QWORD *)(v6 + 48), 16);
    TraceLoggingDeviceResetNotificationFailed(a1, 3221225488LL, "DeviceReset Notification not enabled");
    goto LABEL_25;
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc(a1 + 218);
  if ( *((_BYTE *)a1 + 1752) != 1 )
  {
    v32 = *(_QWORD *)(v6 + 48);
    WPP_RECORDER_SF_qqq(a1[74], 4u, 0xAu, 0x1Cu, (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
    v14 = (__int64 *)(a3 + 168);
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_QWORD *)(a3 + 120) = v6;
    v15 = (__int64 **)a1[221];
    *(_QWORD *)(a3 + 168) = a1 + 220;
    *(_QWORD *)(a3 + 176) = v15;
    if ( *v15 != a1 + 220 )
      __fastfail(3u);
    *v15 = v14;
    a1[221] = v14;
    v16 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&HidpPdoDeviceResetNotificationCancelRoutine);
    if ( v16 )
    {
      _InterlockedExchange64((volatile __int64 *)(a3 + 104), v16);
      v8 = -1073741808;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qqqd(a1[74], v12, v13, 29, RemlockSizea, *a1, a3, *(_QWORD *)(v6 + 48), 16);
      goto LABEL_21;
    }
    if ( a1[222] )
    {
      v8 = 259;
    }
    else
    {
      Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76LL) - 1, 0);
      v4 = Irp;
      if ( !Irp )
      {
        v8 = -1073741670;
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_qqqd(a1[74], v18, v19, 30, RemlockSizea, *a1, a3, *(_QWORD *)(v6 + 48), 154);
        TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)(*(char *)(*a1 + 76LL) - 1), v20);
        goto LABEL_21;
      }
      v5 = 1;
      v21 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 70), Irp, &File, 1u, 0x20u);
      v8 = v21;
      if ( v21 >= 0 )
      {
        CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MajorFunction = 15;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
        v25 = v4->Tail.Overlay.CurrentStackLocation;
        v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoDeviceResetNotificationCompletion;
        v25[-1].Context = a1;
        v25[-1].Control = -32;
        v4->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
        a1[222] = v4;
        KeReleaseSpinLock(a1 + 218, NewIrql);
        v8 = HidpCallDriver(*a1, (ULONG_PTR)v4);
        LODWORD(v32) = v8;
        WPP_RECORDER_SF_qqd(
          a1[74],
          4u,
          0xAu,
          0x20u,
          (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
          *a1,
          v4,
          v32);
        goto LABEL_25;
      }
      WPP_RECORDER_SF_qqqdq(a1[74], 0, v22, v23, RemlockSizeb, *a1, a3, *(_QWORD *)(v6 + 48), v21, a1[222]);
    }
    if ( v8 >= 0 )
      goto LABEL_24;
    if ( v5 )
      IoFreeIrp(v4);
LABEL_21:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qq(a1[74], v12, 10, 33, (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids, *a1, a3);
    v26 = (__int64 *)*v14;
    v27 = *(__int64 ***)(a3 + 176);
    if ( *(__int64 **)(*v14 + 8) != v14 || *v27 != v14 )
      __fastfail(3u);
    *v27 = v26;
    v26[1] = (__int64)v27;
    goto LABEL_24;
  }
  v8 = -1073741823;
  LOBYTE(v10) = 3;
  WPP_RECORDER_SF_qqqd(a1[74], v10, v11, 27, RemlockSize, *a1, a3, *(_QWORD *)(v6 + 48), 1);
  TraceLoggingDeviceResetNotificationFailed(a1, 3221225473LL, "Device being removed");
LABEL_24:
  KeReleaseSpinLock(a1 + 218, NewIrql);
LABEL_25:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      10,
      34,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  }
  return (unsigned int)v8;
}
