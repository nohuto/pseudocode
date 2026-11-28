/*
 * XREFs of HidpIrpMajorRead @ 0x1C0003BF0
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004524 (WPP_RECORDER_SF_q.c)
 *     GetDeviceRecorderLog @ 0x1C00058E0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 *     memmove @ 0x1C00074C0 (memmove.c)
 *     EnqueueInterruptReadIrp @ 0x1C000ED44 (EnqueueInterruptReadIrp.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000EE4C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     WPP_RECORDER_SF_D @ 0x1C000EEA4 (WPP_RECORDER_SF_D_ea_1C000EEA4.c)
 *     HidpCopyInputReportToUser @ 0x1C000F260 (HidpCopyInputReportToUser.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F85C (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 *     EnqueuePolledReadIrp @ 0x1C0010F5C (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C00113E8 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r12
  _IRP *v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // r15
  int v10; // edx
  int v11; // ecx
  bool v12; // r10
  _DWORD *v13; // r8
  unsigned int v14; // ebx
  char *v15; // r14
  unsigned int v16; // r9d
  unsigned int v17; // eax
  __int64 v18; // r14
  bool v19; // zf
  __int64 v20; // r9
  __int64 v21; // rsi
  __int64 v22; // r8
  unsigned int v23; // edx
  unsigned int v24; // edx
  __int64 v25; // rdx
  bool v26; // bl
  __int64 v27; // rdx
  _MDL *v28; // rcx
  int v29; // esi
  char *v30; // rbp
  char *v31; // r12
  int v32; // r14d
  int v33; // ebx
  __int64 v34; // r8
  __int64 **v35; // rdi
  _QWORD *v36; // rdx
  __int64 v37; // rcx
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rsi
  KIRQL v41; // bl
  __int64 v42; // rdx
  __int64 v43; // r8
  int v44; // eax
  int v45; // r9d
  int v46; // eax
  int v47; // edx
  int v48; // r8d
  int v49; // r9d
  __int64 *v50; // r13
  __int64 v51; // rax
  __int64 *v52; // rax
  unsigned int v53; // r12d
  int v54; // eax
  int v55; // r9d
  unsigned __int32 v56; // eax
  CCHAR v57; // dl
  __int64 v58; // rdx
  PVOID PoolWithTag; // rdi
  __int64 v60; // r8
  int v61; // eax
  int v62; // r9d
  int v63; // edx
  PIO_WORKITEM WorkItem; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  int v67; // eax
  int v68; // r9d
  int v69; // edx
  int v70; // eax
  int v71; // r9d
  int v72; // edx
  int DeviceRecorderLog; // eax
  int v74; // r9d
  int v75; // edx
  int BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  __int64 v77; // [rsp+40h] [rbp-68h]
  volatile signed __int32 *v78; // [rsp+50h] [rbp-58h]
  unsigned int v81; // [rsp+C0h] [rbp+18h] BYREF
  KIRQL v82; // [rsp+C8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v4 = a1 + 32;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = (_IRP *)a2;
  v77 = a1 + 32;
  v7 = a1;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      17,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  v8 = *(_QWORD *)(v5 + 48);
  if ( !v8 || (v9 = *(_QWORD *)(v8 + 24)) == 0 )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(v7, a2, a3, 18LL);
    LOBYTE(v75) = 3;
    WPP_RECORDER_SF_(DeviceRecorderLog, v75, v74 - 13, v74, (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
    v6->IoStatus.Status = -1073741727;
    IofCompleteRequest(v6, 0);
    return 3221225569LL;
  }
  v10 = *(_DWORD *)(v3 + 1656);
  if ( (unsigned int)(v10 - 1) > 1 )
    goto LABEL_100;
  v11 = *(_DWORD *)(v4 + 4);
  if ( (unsigned int)(v11 - 3) > 2 )
    goto LABEL_100;
  v12 = v10 == 2 || (unsigned int)(v11 - 4) <= 1;
  LOBYTE(v81) = v12;
  v6->IoStatus.Information = 0LL;
  v13 = *(_DWORD **)(v3 + 112);
  v14 = *(_DWORD *)(v7 + 40);
  v15 = 0LL;
  v78 = 0LL;
  if ( !v13 )
    goto LABEL_53;
  if ( v13 == MmBadPointer )
    goto LABEL_53;
  v16 = *(_DWORD *)(v3 + 128);
  v17 = 0;
  if ( !v16 )
    goto LABEL_53;
  while ( v13[78 * v17] != v14 )
  {
    if ( ++v17 >= v16 )
      goto LABEL_53;
  }
  v18 = 78LL * v17;
  v19 = &v13[v18] == 0LL;
  v15 = (char *)&v13[v18];
  v78 = (volatile signed __int32 *)v15;
  if ( v19 )
  {
LABEL_53:
    TraceLoggingGetClassCollectionFailed(v3 + 32, v14);
    v12 = v81;
  }
  v20 = *(_QWORD *)(v3 + 120);
  v21 = 0LL;
  if ( !v20 )
    goto LABEL_54;
  v22 = *(unsigned int *)(v3 + 128);
  v23 = 0;
  if ( !(_DWORD)v22 )
    goto LABEL_54;
  while ( *(unsigned __int8 *)(v20 + 40LL * v23 + 4) != v14 )
  {
    if ( ++v23 >= (unsigned int)v22 )
      goto LABEL_54;
  }
  v21 = v20 + 40LL * v23;
  if ( !v21 )
  {
LABEL_54:
    TraceLoggingGetCollectionDescFailed(v3 + 32, v14);
    v12 = v81;
  }
  if ( !v15 || !v21 )
  {
    v4 = v77;
    v7 = a1;
LABEL_100:
    v33 = -1073741667;
    goto LABEL_101;
  }
  v24 = *(_DWORD *)(v5 + 8);
  if ( v24 < *(unsigned __int16 *)(v21 + 20) )
  {
    v4 = v77;
    v7 = a1;
    v33 = -1073741306;
    goto LABEL_101;
  }
  if ( v15[252] )
  {
    if ( v12 )
    {
      v33 = EnqueuePolledReadIrp(v15, v6);
      goto LABEL_57;
    }
    if ( !*(_BYTE *)(v9 + 109) || v15[212] || v24 < *((_DWORD *)v15 + 52) )
    {
      v33 = EnqueuePolledReadIrp(v15, v6);
      if ( v33 >= 0 )
      {
        v4 = v77;
        if ( *(_BYTE *)(v9 + 109) )
          ReadPolledDevice(v77, 0LL);
        goto LABEL_58;
      }
LABEL_57:
      v4 = v77;
LABEL_58:
      v7 = a1;
      goto LABEL_48;
    }
    MdlAddress = v6->MdlAddress;
    if ( MdlAddress
      && ((MdlAddress->MdlFlags & 5) == 0
        ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
        : (MappedSystemVa = MdlAddress->MappedSystemVa),
          MappedSystemVa) )
    {
      v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15 + 24);
      memmove(MappedSystemVa, *((const void **)v15 + 25), *((unsigned int *)v15 + 52));
      v6->IoStatus.Information = *((unsigned int *)v15 + 52);
      KeReleaseSpinLock((PKSPIN_LOCK)v15 + 24, v41);
      v33 = 0;
      v7 = a1;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v44 = GetDeviceRecorderLog(a1, v42, v43, 19LL);
        WPP_RECORDER_SF_qd(v44, 5, 5, v45, (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids, (char)v6, 0);
      }
      v4 = v77;
    }
    else
    {
      v4 = v77;
      v7 = a1;
      v33 = -1073741592;
    }
LABEL_101:
    v56 = _InterlockedIncrement((volatile signed __int32 *)(v9 + 120));
    v6->IoStatus.Status = v33;
    if ( v56 > 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 2) = 0LL;
        v61 = GetDeviceRecorderLog(v7, v58, v60, 22LL);
        LOBYTE(v63) = 3;
        WPP_RECORDER_SF_qd(
          v61,
          v63,
          v62 - 17,
          v62,
          (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids,
          (char)v6,
          v33);
        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v4 + 48));
        *((_QWORD *)PoolWithTag + 1) = WorkItem;
        if ( WorkItem )
        {
          *(_DWORD *)PoolWithTag = 1668182849;
          *((_QWORD *)PoolWithTag + 2) = v6;
          v6->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          IoQueueWorkItem(
            *((PIO_WORKITEM *)PoolWithTag + 1),
            AynchronousReadCompletionWorker,
            DelayedWorkQueue,
            PoolWithTag);
          v33 = 259;
        }
        else
        {
          v67 = GetDeviceRecorderLog(v7, v65, v66, 23LL);
          LOBYTE(v69) = 2;
          WPP_RECORDER_SF_q(
            v67,
            v69,
            v68 - 18,
            v68,
            (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids,
            (char)v6);
          TraceLoggingIoAllocateWorkItemFailed();
          IofCompleteRequest(v6, 0);
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        goto LABEL_109;
      }
      v70 = GetDeviceRecorderLog(v7, v58, v60, 24LL);
      LOBYTE(v72) = 2;
      WPP_RECORDER_SF_q(v70, v72, v71 - 19, v71, (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids, (char)v6);
      v57 = 0;
    }
    else
    {
      v57 = 6;
    }
    IofCompleteRequest(v6, v57);
LABEL_109:
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
    goto LABEL_49;
  }
  v25 = *(unsigned int *)(v3 + 324);
  if ( (_DWORD)v25 != 1 )
  {
    v46 = GetDeviceRecorderLog(a1, v25, v22, v20);
    WPP_RECORDER_SF_D(v46, v47, v48, v49, BugCheckOnFailure, v47);
  }
  v26 = *(_DWORD *)(v3 + 324) != 1;
  v82 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 64));
  if ( (unsigned __int8)v81 | v26 )
  {
    v33 = EnqueueInterruptReadIrp(v15, v9, v6);
    goto LABEL_46;
  }
  v28 = v6->MdlAddress;
  v29 = *(_DWORD *)(v5 + 8);
  if ( !v28 )
    goto LABEL_95;
  if ( (v28->MdlFlags & 5) != 0 )
    v30 = (char *)v28->MappedSystemVa;
  else
    v30 = (char *)MmMapLockedPagesSpecifyCache(v28, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v30 )
  {
    v6 = (_IRP *)a2;
LABEL_95:
    v33 = -1073741592;
    goto LABEL_46;
  }
  v31 = v30;
  v32 = 0;
  v33 = 0;
  v34 = v9;
  if ( v29 )
  {
    v35 = (__int64 **)(v9 + 32);
    do
    {
      v81 = v29;
      if ( *v35 == (__int64 *)v35 )
        break;
      v50 = *v35;
      v51 = **v35;
      if ( (__int64 **)(*v35)[1] != v35 || *(__int64 **)(v51 + 8) != v50 )
        __fastfail(3u);
      *v35 = (__int64 *)v51;
      *(_QWORD *)(v51 + 8) = v35;
      if ( v29 > 0 && *((_DWORD *)v50 + 4) > (unsigned int)v29 )
      {
        v52 = *v35;
        *v50 = (__int64)*v35;
        v50[1] = (__int64)v35;
        if ( (__int64 **)v52[1] != v35 )
          __fastfail(3u);
        v52[1] = (__int64)v50;
        *v35 = v50;
        break;
      }
      v50[1] = (__int64)v50;
      *v50 = (__int64)v50;
      --*(_DWORD *)(v34 + 80);
      v33 = HidpCopyInputReportToUser(v34, (char *)v50 + 20, v34, &v81, v31);
      ExFreePoolWithTag(v50, 0);
      if ( v33 < 0 )
      {
        v6 = (_IRP *)a2;
        goto LABEL_46;
      }
      ++v32;
      v31 += v81;
      v34 = v9;
      v29 -= v81;
    }
    while ( v29 );
    if ( !v32 )
      goto LABEL_38;
    v53 = (_DWORD)v31 - (_DWORD)v30;
    v6 = (_IRP *)a2;
    *(_QWORD *)(a2 + 56) = v53;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v7 = a1;
      v54 = GetDeviceRecorderLog(a1, v27, v34, 21LL);
      WPP_RECORDER_SF_qd(v54, 5, 5, v55, (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids, a2, v33);
      goto LABEL_47;
    }
    goto LABEL_46;
  }
LABEL_38:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      13,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
    v34 = v9;
  }
  v6 = (_IRP *)a2;
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&HidpCancelReadIrp);
  if ( !*(_BYTE *)(a2 + 68) )
  {
    v36 = *(_QWORD **)(v34 + 24);
    v37 = a2 + 168;
    *(_QWORD *)(a2 + 168) = v34 + 16;
    *(_QWORD *)(a2 + 176) = v36;
    if ( *v36 != v34 + 16 )
      __fastfail(3u);
    *v36 = v37;
    *(_QWORD *)(v34 + 24) = v37;
    goto LABEL_43;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
  {
    *(_QWORD *)(a2 + 176) = a2 + 168;
    *(_QWORD *)(a2 + 168) = a2 + 168;
LABEL_43:
    _InterlockedIncrement(v78 + 2);
    v33 = 259;
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    goto LABEL_44;
  }
  v33 = -1073741536;
LABEL_44:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      14,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
LABEL_46:
  v7 = a1;
LABEL_47:
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 64), v82);
  v4 = v77;
LABEL_48:
  if ( v33 != 259 )
    goto LABEL_101;
LABEL_49:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      25,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  return (unsigned int)v33;
}
