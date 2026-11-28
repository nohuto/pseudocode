/*
 * XREFs of HidpIrpMajorRead @ 0x1C0008220
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031F0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C00071B4 (WPP_RECORDER_SF_qdq.c)
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     EnqueueInterruptReadIrp @ 0x1C0011EF0 (EnqueueInterruptReadIrp.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0011FFC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012058 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C00121D0 (WPP_RECORDER_SF_qdqq.c)
 *     HidpCopyInputReportToUser @ 0x1C00127F0 (HidpCopyInputReportToUser.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0013334 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0013400 (TraceLoggingGetCollectionDescFailed.c)
 *     EnqueuePolledReadIrp @ 0x1C0014E7C (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C0015328 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, _IRP *a2)
{
  __int64 v2; // r15
  __int64 v3; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PIRP v5; // rbp
  _FILE_OBJECT *FileObject; // rax
  char *FsContext; // r13
  int v9; // edx
  int v10; // ecx
  bool v11; // r10
  char *v12; // r14
  char *v13; // rdx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rdi
  unsigned int v20; // r8d
  unsigned int v21; // edx
  __int64 v22; // rcx
  unsigned int Length; // edx
  int v24; // eax
  bool v25; // bl
  _MDL *v26; // rcx
  int v27; // esi
  char *v28; // rbp
  char *v29; // r8
  int v30; // r14d
  int v31; // ebx
  char *v32; // r10
  _QWORD **v33; // rdi
  _LIST_ENTRY *v34; // rdx
  _LIST_ENTRY *p_ListEntry; // rcx
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rsi
  KIRQL v39; // bl
  int v40; // edx
  _QWORD **v41; // rax
  _QWORD *v42; // rcx
  _QWORD *v43; // rcx
  unsigned int v44; // r8d
  unsigned __int32 v45; // eax
  CCHAR v46; // dl
  _QWORD *PoolWithTag; // rax
  int v48; // edx
  void *v49; // rdi
  PIO_WORKITEM WorkItem; // rax
  int v51; // edx
  __int64 v52; // rdx
  __int64 v53; // rax
  volatile signed __int32 *v54; // [rsp+58h] [rbp-60h]
  char *v55; // [rsp+60h] [rbp-58h]
  _QWORD **P; // [rsp+68h] [rbp-50h]
  unsigned int v57; // [rsp+C0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+C8h] [rbp+10h]
  KIRQL v59; // [rsp+D0h] [rbp+18h]
  __int64 v60; // [rsp+D8h] [rbp+20h]

  Irp = a2;
  v2 = *(_QWORD *)(a1 + 96);
  v3 = a1 + 32;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  v60 = a1 + 32;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      17,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
  FileObject = CurrentStackLocation->FileObject;
  if ( !FileObject || (FsContext = (char *)FileObject->FsContext) == 0LL )
  {
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v2 + 624),
      (_DWORD)a2,
      5,
      18,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
      *(_DWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 48));
    v5->IoStatus.Status = -1073741727;
    IofCompleteRequest(v5, 0);
    return 3221225569LL;
  }
  v9 = *(_DWORD *)(v2 + 1672);
  if ( (unsigned int)(v9 - 1) > 1 )
    goto LABEL_99;
  v10 = *(_DWORD *)(v3 + 4);
  if ( (unsigned int)(v10 - 3) > 2 )
    goto LABEL_99;
  v11 = v9 == 2 || (unsigned int)(v10 - 4) <= 1;
  LOBYTE(v57) = v11;
  v5->IoStatus.Information = 0LL;
  v12 = 0LL;
  v13 = *(char **)(v2 + 112);
  v14 = *(_DWORD *)(a1 + 40);
  v54 = 0LL;
  if ( !v13 )
    goto LABEL_53;
  if ( v13 == MmBadPointer )
    goto LABEL_53;
  v15 = *(_DWORD *)(v2 + 128);
  v16 = 0;
  if ( !v15 )
    goto LABEL_53;
  while ( 1 )
  {
    v17 = 336LL * v16;
    if ( *(_DWORD *)&v13[v17] == v14 )
      break;
    if ( ++v16 >= v15 )
      goto LABEL_53;
  }
  v12 = &v13[v17];
  v54 = (volatile signed __int32 *)&v13[v17];
  if ( !&v13[v17] )
  {
LABEL_53:
    TraceLoggingGetClassCollectionFailed(v2 + 32, v14);
    v11 = v57;
  }
  v18 = *(_QWORD *)(v2 + 120);
  v19 = 0LL;
  if ( !v18 )
    goto LABEL_54;
  v20 = *(_DWORD *)(v2 + 128);
  v21 = 0;
  if ( !v20 )
    goto LABEL_54;
  while ( 1 )
  {
    v22 = 40LL * v21;
    if ( *(unsigned __int8 *)(v22 + v18 + 4) == v14 )
      break;
    if ( ++v21 >= v20 )
      goto LABEL_54;
  }
  v19 = v22 + v18;
  if ( !(v22 + v18) )
  {
LABEL_54:
    TraceLoggingGetCollectionDescFailed(v2 + 32, v14);
    v11 = v57;
  }
  if ( !v12 || !v19 )
  {
    v3 = v60;
LABEL_99:
    v31 = -1073741667;
    goto LABEL_100;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length < *(unsigned __int16 *)(v19 + 20) )
  {
    v3 = v60;
    v31 = -1073741306;
    goto LABEL_100;
  }
  if ( v12[252] )
  {
    if ( v11 )
    {
      v31 = EnqueuePolledReadIrp(v12, v5);
      goto LABEL_57;
    }
    if ( !FsContext[109] || v12[212] || Length < *((_DWORD *)v12 + 52) )
    {
      v31 = EnqueuePolledReadIrp(v12, v5);
      if ( v31 >= 0 )
      {
        v3 = v60;
        if ( FsContext[109] )
          ReadPolledDevice(v60, 0LL);
        goto LABEL_48;
      }
LABEL_57:
      v3 = v60;
      goto LABEL_48;
    }
    MdlAddress = v5->MdlAddress;
    if ( MdlAddress
      && ((MdlAddress->MdlFlags & 5) == 0
        ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
        : (MappedSystemVa = MdlAddress->MappedSystemVa),
          MappedSystemVa) )
    {
      v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 24);
      memmove(MappedSystemVa, *((const void **)v12 + 25), *((unsigned int *)v12 + 52));
      v5->IoStatus.Information = *((unsigned int *)v12 + 52);
      KeReleaseSpinLock((PKSPIN_LOCK)v12 + 24, v39);
      v31 = 0;
      v3 = v60;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(v2 + 624),
          5,
          5,
          19,
          (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v60 + 64) + 32LL),
          *(_DWORD *)(v60 + 8),
          *(_QWORD *)(v60 + 48),
          (char)v5,
          0);
    }
    else
    {
      v3 = v60;
      v31 = -1073741592;
    }
LABEL_100:
    v45 = _InterlockedIncrement((volatile signed __int32 *)FsContext + 30);
    v5->IoStatus.Status = v31;
    if ( v45 > 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      v49 = PoolWithTag;
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        LOBYTE(v48) = 3;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(v2 + 624),
          v48,
          5,
          22,
          (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(v3 + 48),
          (char)v5,
          v31);
        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v3 + 48));
        *((_QWORD *)v49 + 1) = WorkItem;
        if ( WorkItem )
        {
          *(_DWORD *)v49 = 1668182849;
          *((_QWORD *)v49 + 2) = v5;
          v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          IoQueueWorkItem(*((PIO_WORKITEM *)v49 + 1), AynchronousReadCompletionWorker, DelayedWorkQueue, v49);
          v31 = 259;
        }
        else
        {
          LOBYTE(v51) = 2;
          WPP_RECORDER_SF_qdqq(
            *(_QWORD *)(v2 + 624),
            v51,
            5,
            23,
            (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 48),
            (char)v5);
          TraceLoggingIoAllocateWorkItemFailed();
          IofCompleteRequest(v5, 0);
          ExFreePoolWithTag(v49, 0);
        }
        goto LABEL_108;
      }
      v52 = *(_QWORD *)(v3 + 64);
      v53 = *(_QWORD *)(v52 + 32);
      LOBYTE(v52) = 2;
      WPP_RECORDER_SF_qdqq(
        *(_QWORD *)(v2 + 624),
        v52,
        5,
        24,
        (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
        v53,
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v3 + 48),
        (char)v5);
      v46 = 0;
    }
    else
    {
      v46 = 6;
    }
    IofCompleteRequest(v5, v46);
LABEL_108:
    _InterlockedDecrement((volatile signed __int32 *)FsContext + 30);
    goto LABEL_49;
  }
  v24 = *(_DWORD *)(v2 + 324);
  if ( v24 != 1 )
  {
    v40 = v60;
    LOBYTE(v40) = 4;
    WPP_RECORDER_SF_qdqL(
      *(_QWORD *)(v2 + 624),
      v40,
      5,
      20,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v60 + 64) + 32LL),
      *(_DWORD *)(v60 + 8),
      *(_QWORD *)(v60 + 48),
      v24);
  }
  v25 = *(_DWORD *)(v2 + 324) != 1;
  v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 8);
  if ( (unsigned __int8)v57 | v25 )
  {
    v31 = EnqueueInterruptReadIrp(v12, FsContext, v5);
    goto LABEL_46;
  }
  v26 = v5->MdlAddress;
  v27 = CurrentStackLocation->Parameters.Read.Length;
  if ( !v26 )
    goto LABEL_94;
  if ( (v26->MdlFlags & 5) != 0 )
    v28 = (char *)v26->MappedSystemVa;
  else
    v28 = (char *)MmMapLockedPagesSpecifyCache(v26, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v28 )
  {
    v5 = Irp;
LABEL_94:
    v31 = -1073741592;
    goto LABEL_46;
  }
  v55 = v28;
  v29 = v28;
  v30 = 0;
  v31 = 0;
  v32 = FsContext;
  if ( v27 )
  {
    v33 = (_QWORD **)(FsContext + 32);
    do
    {
      v57 = v27;
      if ( *v33 == v33 )
        break;
      v41 = (_QWORD **)*v33;
      P = (_QWORD **)*v33;
      v42 = (_QWORD *)**v33;
      if ( (_QWORD **)(*v33)[1] != v33 || (_QWORD **)v42[1] != v41 )
        __fastfail(3u);
      *v33 = v42;
      v42[1] = v33;
      if ( v27 > 0 && *((_DWORD *)v41 + 4) > (unsigned int)v27 )
      {
        v43 = *v33;
        if ( (_QWORD **)(*v33)[1] != v33 )
          __fastfail(3u);
        *v41 = v43;
        v41[1] = v33;
        v43[1] = v41;
        *v33 = v41;
        break;
      }
      v41[1] = v41;
      *v41 = v41;
      --*((_DWORD *)v32 + 20);
      v31 = HidpCopyInputReportToUser(v32, (char *)v41 + 20, v29, &v57, v29);
      ExFreePoolWithTag(P, 0);
      if ( v31 < 0 )
      {
        v5 = Irp;
        goto LABEL_46;
      }
      ++v30;
      v32 = FsContext;
      v29 = &v55[v57];
      v55 = v29;
      v27 -= v57;
    }
    while ( v27 );
    if ( !v30 )
      goto LABEL_38;
    v44 = (_DWORD)v29 - (_DWORD)v28;
    v5 = Irp;
    Irp->IoStatus.Information = v44;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v3 = v60;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(v2 + 624),
        5,
        5,
        21,
        (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v60 + 64) + 32LL),
        *(_DWORD *)(v60 + 8),
        *(_QWORD *)(v60 + 48),
        (char)v5,
        v31);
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
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
    v32 = FsContext;
  }
  v5 = Irp;
  _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, (__int64)&HidpCancelReadIrp);
  if ( !v5->Cancel )
  {
    v34 = (_LIST_ENTRY *)*((_QWORD *)v32 + 3);
    p_ListEntry = &v5->Tail.Overlay.ListEntry;
    if ( (char *)v34->Flink != v32 + 16 )
      __fastfail(3u);
    p_ListEntry->Flink = (_LIST_ENTRY *)(v32 + 16);
    v5->Tail.Overlay.ListEntry.Blink = v34;
    v34->Flink = p_ListEntry;
    *((_QWORD *)v32 + 3) = p_ListEntry;
    goto LABEL_43;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)&v5->CancelRoutine, 0LL) )
  {
    v5->Tail.Overlay.ListEntry.Blink = &v5->Tail.Overlay.ListEntry;
    v5->Tail.Overlay.ListEntry.Flink = &v5->Tail.Overlay.ListEntry;
LABEL_43:
    _InterlockedIncrement(v54 + 3);
    v31 = 259;
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    goto LABEL_44;
  }
  v31 = -1073741536;
LABEL_44:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      14,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
LABEL_46:
  v3 = v60;
LABEL_47:
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 8, v59);
LABEL_48:
  if ( v31 != 259 )
    goto LABEL_100;
LABEL_49:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      25,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
  return (unsigned int)v31;
}
