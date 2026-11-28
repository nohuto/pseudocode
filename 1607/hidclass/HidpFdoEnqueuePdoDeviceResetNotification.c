/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0015350
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C0004640 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00072B0 (WPP_RECORDER_SF_qqd.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000EF18 (TraceLoggingIoAllocateIrpFailed.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0013B94 (WPP_RECORDER_SF_qqq.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C00158A4 (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_SF_qqqd @ 0x1C001597C (WPP_RECORDER_SF_qqqd.c)
 *     WPP_RECORDER_SF_qqqdq @ 0x1C0015A94 (WPP_RECORDER_SF_qqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification(KSPIN_LOCK *a1, __int64 a2, __int64 a3)
{
  _IRP *v4; // rbp
  char v5; // r12
  __int64 v6; // r15
  int v8; // edx
  int v9; // r8d
  int v10; // edi
  int v11; // edx
  int v12; // r8d
  __int64 *v13; // r14
  KSPIN_LOCK **v14; // rcx
  __int64 v15; // rax
  PIRP Irp; // rax
  int v17; // edx
  int v18; // r8d
  ULONGLONG v19; // rdx
  NTSTATUS v20; // eax
  int v21; // r8d
  int v22; // r9d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v24; // rax
  int v25; // edx
  KSPIN_LOCK v26; // rcx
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
      (__int64)&WPP_be8b40151e513c314abd1d2d64861fb3_Traceguids);
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc(a1 + 219);
  if ( *((_BYTE *)a1 + 1760) != 1 )
  {
    v32 = *(_QWORD *)(v6 + 48);
    WPP_RECORDER_SF_qqq(a1[74], 4u, 0xAu, 0x1Bu, (__int64)&WPP_be8b40151e513c314abd1d2d64861fb3_Traceguids);
    v13 = (__int64 *)(a3 + 168);
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_QWORD *)(a3 + 120) = v6;
    v14 = (KSPIN_LOCK **)a1[222];
    if ( *v14 != a1 + 221 )
      __fastfail(3u);
    *v13 = (__int64)(a1 + 221);
    *(_QWORD *)(a3 + 176) = v14;
    *v14 = (KSPIN_LOCK *)v13;
    a1[222] = (KSPIN_LOCK)v13;
    v15 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&HidpPdoDeviceResetNotificationCancelRoutine);
    if ( v15 )
    {
      _InterlockedExchange64((volatile __int64 *)(a3 + 104), v15);
      v10 = -1073741808;
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qqqd(a1[74], v11, v12, 28, RemlockSizea, *a1, a3, *(_QWORD *)(v6 + 48), 16);
      goto LABEL_20;
    }
    if ( *((_BYTE *)a1 + 1744) != 1 || a1[223] )
    {
      v10 = 259;
    }
    else
    {
      Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76) - 1, 0);
      v4 = Irp;
      if ( !Irp )
      {
        v10 = -1073741670;
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_qqqd(a1[74], v17, v18, 29, RemlockSizea, *a1, a3, *(_QWORD *)(v6 + 48), 154);
        TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)(*(char *)(*a1 + 76) - 1), v19);
        goto LABEL_20;
      }
      v5 = 1;
      v20 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 70), Irp, &File, 1u, 0x20u);
      v10 = v20;
      if ( v20 >= 0 )
      {
        CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MajorFunction = 15;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
        v24 = v4->Tail.Overlay.CurrentStackLocation;
        v24[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoDeviceResetNotificationCompletion;
        v24[-1].Context = a1;
        v24[-1].Control = -32;
        v4->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
        a1[223] = (KSPIN_LOCK)v4;
        KeReleaseSpinLock(a1 + 219, NewIrql);
        v10 = HidpCallDriver(*a1, (ULONG_PTR)v4);
        LODWORD(v32) = v10;
        WPP_RECORDER_SF_qqd(
          a1[74],
          4u,
          0xAu,
          0x1Fu,
          (__int64)&WPP_be8b40151e513c314abd1d2d64861fb3_Traceguids,
          *a1,
          v4,
          v32);
        goto LABEL_24;
      }
      WPP_RECORDER_SF_qqqdq(a1[74], 0, v21, v22, RemlockSizeb, *a1, a3, *(_QWORD *)(v6 + 48), v20, a1[223]);
    }
    if ( v10 >= 0 )
      goto LABEL_23;
    if ( v5 )
      IoFreeIrp(v4);
LABEL_20:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qq(a1[74], v11, 10, 32, (__int64)&WPP_be8b40151e513c314abd1d2d64861fb3_Traceguids, *a1, a3);
    v26 = *v13;
    v27 = *(__int64 ***)(a3 + 176);
    if ( *(__int64 **)(*v13 + 8) != v13 || *v27 != v13 )
      __fastfail(3u);
    *v27 = (__int64 *)v26;
    *(_QWORD *)(v26 + 8) = v27;
    goto LABEL_23;
  }
  v10 = -1073741823;
  LOBYTE(v8) = 3;
  WPP_RECORDER_SF_qqqd(a1[74], v8, v9, 26, RemlockSize, *a1, a3, *(_QWORD *)(v6 + 48), 1);
  TraceLoggingDeviceResetNotificationFailed(a1);
LABEL_23:
  KeReleaseSpinLock(a1 + 219, NewIrql);
LABEL_24:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v25) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v25,
      10,
      33,
      (__int64)&WPP_be8b40151e513c314abd1d2d64861fb3_Traceguids);
  }
  return (unsigned int)v10;
}
