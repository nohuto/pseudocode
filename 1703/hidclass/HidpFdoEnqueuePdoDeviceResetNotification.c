/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00193F0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031F0 (WPP_RECORDER_SF_qdqqd.c)
 *     HidpCallDriver @ 0x1C00065F0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0011688 (TraceLoggingIoAllocateIrpFailed.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C00121D0 (WPP_RECORDER_SF_qdqq.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0019A1C (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_SF_qdqqdq @ 0x1C0019AFC (WPP_RECORDER_SF_qdqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification(__int64 a1, __int64 a2, __int64 a3)
{
  _IRP *v4; // r14
  char v5; // r12
  __int64 v6; // rdi
  int v8; // edx
  int v9; // esi
  int v10; // edx
  __int64 *v11; // r15
  __int64 **v12; // rcx
  __int64 v13; // rax
  PIRP Irp; // rax
  int v15; // edx
  ULONGLONG v16; // rdx
  NTSTATUS v17; // eax
  int v18; // r8d
  int v19; // r9d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v21; // rax
  int v22; // edx
  int v23; // edx
  __int64 *v24; // rcx
  __int64 **v25; // rax
  int RemlockSize; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]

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
      (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids);
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1768));
  if ( *(_BYTE *)(a1 + 1776) != 1 )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qdqq(
      *(_QWORD *)(a1 + 592),
      v8,
      10,
      27,
      (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      a3);
    v11 = (__int64 *)(a3 + 168);
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_QWORD *)(a3 + 120) = v6;
    v12 = *(__int64 ***)(a1 + 1792);
    if ( *v12 != (__int64 *)(a1 + 1784) )
      __fastfail(3u);
    *v11 = a1 + 1784;
    *(_QWORD *)(a3 + 176) = v12;
    *v12 = v11;
    *(_QWORD *)(a1 + 1792) = v11;
    v13 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&HidpPdoDeviceResetNotificationCancelRoutine);
    if ( v13 )
    {
      _InterlockedExchange64((volatile __int64 *)(a3 + 104), v13);
      v9 = -1073741808;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(a1 + 592),
        v10,
        10,
        28,
        (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        16);
      goto LABEL_20;
    }
    if ( *(_BYTE *)(a1 + 1760) != 1 || *(_QWORD *)(a1 + 1800) )
    {
      v9 = 259;
    }
    else
    {
      Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)a1 + 76LL) - 1, 0);
      v4 = Irp;
      if ( !Irp )
      {
        v9 = -1073741670;
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(a1 + 592),
          v15,
          10,
          29,
          (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          a3,
          154);
        TraceLoggingIoAllocateIrpFailed(
          (const struct _TlgProvider_t *)(unsigned int)(*(char *)(*(_QWORD *)a1 + 76LL) - 1),
          v16);
        goto LABEL_20;
      }
      v5 = 1;
      v17 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 560), Irp, File, 1u, 0x20u);
      v9 = v17;
      if ( v17 >= 0 )
      {
        CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MajorFunction = 15;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
        v21 = v4->Tail.Overlay.CurrentStackLocation;
        v21[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoDeviceResetNotificationCompletion;
        v21[-1].Context = (void *)a1;
        v21[-1].Control = -32;
        v4->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
        *(_QWORD *)(a1 + 1800) = v4;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1768), NewIrql);
        v9 = HidpCallDriver(*(_QWORD *)a1, (ULONG_PTR)v4);
        LOBYTE(v22) = 4;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(a1 + 592),
          v22,
          10,
          31,
          (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v4,
          v9);
        goto LABEL_24;
      }
      WPP_RECORDER_SF_qdqqdq(
        *(_QWORD *)(a1 + 592),
        *(_QWORD *)(v6 + 64),
        v18,
        v19,
        RemlockSize,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        v17,
        *(_QWORD *)(a1 + 1800));
    }
    if ( v9 >= 0 )
      goto LABEL_23;
    if ( v5 )
      IoFreeIrp(v4);
LABEL_20:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qdqq(
      *(_QWORD *)(a1 + 592),
      v10,
      10,
      32,
      (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      a3);
    v24 = (__int64 *)*v11;
    v25 = *(__int64 ***)(a3 + 176);
    if ( *(__int64 **)(*v11 + 8) != v11 || *v25 != v11 )
      __fastfail(3u);
    *v25 = v24;
    v24[1] = (__int64)v25;
    goto LABEL_23;
  }
  v9 = -1073741823;
  LOBYTE(v8) = 3;
  WPP_RECORDER_SF_qdqqd(
    *(_QWORD *)(a1 + 592),
    v8,
    10,
    26,
    (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
    *(_DWORD *)(v6 + 8),
    *(_QWORD *)(v6 + 48),
    a3,
    1);
  TraceLoggingDeviceResetNotificationFailed(a1);
LABEL_23:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1768), NewIrql);
LABEL_24:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v23) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v23,
      10,
      33,
      (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids);
  }
  return (unsigned int)v9;
}
