/*
 * XREFs of HidpIrpMajorRead @ 0x1C0008330
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031A0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000746C (WPP_RECORDER_SF_qdq.c)
 *     memmove @ 0x1C0008BC0 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     EnqueueInterruptReadIrp @ 0x1C0011ED0 (EnqueueInterruptReadIrp.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0011FDC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012038 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C00121B0 (WPP_RECORDER_SF_qdqq.c)
 *     HidpCopyInputReportToUser @ 0x1C00127D8 (HidpCopyInputReportToUser.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C00138EC (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C00139B8 (TraceLoggingGetCollectionDescFailed.c)
 *     EnqueuePolledReadIrp @ 0x1C00153E8 (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C0015898 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PIRP v5; // rbp
  _FILE_OBJECT *FileObject; // rax
  char *FsContext; // r12
  int v9; // edx
  int v10; // ecx
  bool v11; // r11
  int v12; // r15d
  volatile signed __int32 *v13; // r13
  char *v14; // r8
  unsigned int v15; // ebx
  unsigned int v16; // r9d
  int v17; // edx
  char *v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdi
  unsigned int v21; // r10d
  unsigned int v22; // r8d
  unsigned int Length; // edx
  int v24; // eax
  bool v25; // bl
  _MDL *v26; // rcx
  int v27; // esi
  char *v28; // rbp
  char *v29; // r13
  int v30; // ebx
  char *v31; // r8
  PVOID *v32; // rdi
  _LIST_ENTRY *v33; // rdx
  _LIST_ENTRY *p_ListEntry; // rcx
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rsi
  KIRQL v38; // bl
  int v39; // edx
  __int64 *v40; // rax
  __int64 *v41; // rcx
  __int64 *v42; // rcx
  unsigned int v43; // r13d
  unsigned __int32 v44; // eax
  CCHAR v45; // dl
  _QWORD *PoolWithTag; // rax
  int v47; // edx
  void *v48; // rdi
  PIO_WORKITEM WorkItem; // rax
  int v50; // edx
  __int64 v51; // rdx
  __int64 v52; // rax
  volatile signed __int32 *v53; // [rsp+58h] [rbp-60h]
  PVOID P; // [rsp+60h] [rbp-58h]
  unsigned int v55; // [rsp+C0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+C8h] [rbp+10h]
  KIRQL v57; // [rsp+D0h] [rbp+18h]
  __int64 v58; // [rsp+D8h] [rbp+20h]

  Irp = a2;
  v2 = *(_QWORD *)(a1 + 96);
  v3 = a1 + 32;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  v58 = a1 + 32;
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
      *(_QWORD *)(v2 + 632),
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
  v9 = *(_DWORD *)(v2 + 1680);
  if ( (unsigned int)(v9 - 1) > 1 )
    goto LABEL_99;
  v10 = *(_DWORD *)(v3 + 4);
  if ( (unsigned int)(v10 - 3) > 2 )
    goto LABEL_99;
  v11 = v9 == 2 || (unsigned int)(v10 - 4) <= 1;
  v12 = 0;
  LOBYTE(v55) = v11;
  v5->IoStatus.Information = 0LL;
  v13 = 0LL;
  v14 = *(char **)(v2 + 112);
  v15 = *(_DWORD *)(a1 + 40);
  v53 = 0LL;
  if ( !v14 )
    goto LABEL_53;
  if ( v14 == MmBadPointer )
    goto LABEL_53;
  v16 = *(_DWORD *)(v2 + 128);
  v17 = 0;
  if ( !v16 )
    goto LABEL_53;
  while ( 1 )
  {
    v18 = &v14[336 * v17];
    if ( *(_DWORD *)v18 == v15 )
      break;
    if ( ++v17 >= v16 )
      goto LABEL_53;
  }
  v53 = (volatile signed __int32 *)&v14[336 * v17];
  v13 = v53;
  if ( !v18 )
  {
LABEL_53:
    TraceLoggingGetClassCollectionFailed(v2 + 32, v15);
    v11 = v55;
  }
  v19 = *(_QWORD *)(v2 + 120);
  v20 = 0LL;
  if ( !v19 )
    goto LABEL_54;
  v21 = *(_DWORD *)(v2 + 128);
  v22 = 0;
  if ( !v21 )
    goto LABEL_54;
  while ( *(unsigned __int8 *)(v19 + 40LL * v22 + 4) != v15 )
  {
    if ( ++v22 >= v21 )
      goto LABEL_54;
  }
  v20 = v19 + 40LL * v22;
  if ( !v20 )
  {
LABEL_54:
    TraceLoggingGetCollectionDescFailed(v2 + 32, v15);
    v11 = v55;
  }
  if ( !v13 || !v20 )
  {
    v3 = v58;
LABEL_99:
    v30 = -1073741667;
    goto LABEL_100;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length < *(unsigned __int16 *)(v20 + 20) )
  {
    v3 = v58;
    v30 = -1073741306;
    goto LABEL_100;
  }
  if ( *((_BYTE *)v13 + 252) )
  {
    if ( v11 )
    {
      v30 = EnqueuePolledReadIrp(v13, v5);
      goto LABEL_57;
    }
    if ( !FsContext[117] || *((_BYTE *)v13 + 212) || Length < *((_DWORD *)v13 + 52) )
    {
      v30 = EnqueuePolledReadIrp(v13, v5);
      if ( v30 >= 0 )
      {
        v3 = v58;
        if ( FsContext[117] )
          ReadPolledDevice(v58, 0LL);
        goto LABEL_48;
      }
LABEL_57:
      v3 = v58;
      goto LABEL_48;
    }
    MdlAddress = v5->MdlAddress;
    if ( MdlAddress
      && ((MdlAddress->MdlFlags & 5) == 0
        ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
        : (MappedSystemVa = MdlAddress->MappedSystemVa),
          MappedSystemVa) )
    {
      v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v13 + 24);
      memmove(MappedSystemVa, *((const void **)v13 + 25), *((unsigned int *)v13 + 52));
      v5->IoStatus.Information = *((unsigned int *)v13 + 52);
      KeReleaseSpinLock((PKSPIN_LOCK)v13 + 24, v38);
      v30 = 0;
      v3 = v58;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(v2 + 632),
          5,
          5,
          19,
          (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v58 + 64) + 32LL),
          *(_DWORD *)(v58 + 8),
          *(_QWORD *)(v58 + 48),
          (char)v5,
          0);
    }
    else
    {
      v3 = v58;
      v30 = -1073741592;
    }
LABEL_100:
    v44 = _InterlockedIncrement((volatile signed __int32 *)FsContext + 32);
    v5->IoStatus.Status = v30;
    if ( v44 > 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      v48 = PoolWithTag;
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        LOBYTE(v47) = 3;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(v2 + 632),
          v47,
          5,
          22,
          (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(v3 + 48),
          (char)v5,
          v30);
        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v3 + 48));
        *((_QWORD *)v48 + 1) = WorkItem;
        if ( WorkItem )
        {
          *(_DWORD *)v48 = 1668182849;
          *((_QWORD *)v48 + 2) = v5;
          v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          IoQueueWorkItem(*((PIO_WORKITEM *)v48 + 1), AynchronousReadCompletionWorker, DelayedWorkQueue, v48);
          v30 = 259;
        }
        else
        {
          LOBYTE(v50) = 2;
          WPP_RECORDER_SF_qdqq(
            *(_QWORD *)(v2 + 632),
            v50,
            5,
            23,
            (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 48),
            (char)v5);
          TraceLoggingIoAllocateWorkItemFailed();
          IofCompleteRequest(v5, 0);
          ExFreePoolWithTag(v48, 0);
        }
        goto LABEL_108;
      }
      v51 = *(_QWORD *)(v3 + 64);
      v52 = *(_QWORD *)(v51 + 32);
      LOBYTE(v51) = 2;
      WPP_RECORDER_SF_qdqq(
        *(_QWORD *)(v2 + 632),
        v51,
        5,
        24,
        (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
        v52,
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v3 + 48),
        (char)v5);
      v45 = 0;
    }
    else
    {
      v45 = 6;
    }
    IofCompleteRequest(v5, v45);
LABEL_108:
    _InterlockedDecrement((volatile signed __int32 *)FsContext + 32);
    goto LABEL_49;
  }
  v24 = *(_DWORD *)(v2 + 324);
  if ( v24 != 1 )
  {
    v39 = v58;
    LOBYTE(v39) = 4;
    WPP_RECORDER_SF_qdqL(
      *(_QWORD *)(v2 + 632),
      v39,
      5,
      20,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v58 + 64) + 32LL),
      *(_DWORD *)(v58 + 8),
      *(_QWORD *)(v58 + 48),
      v24);
  }
  v25 = *(_DWORD *)(v2 + 324) != 1;
  v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
  if ( (unsigned __int8)v55 | v25 )
  {
    v30 = EnqueueInterruptReadIrp(v13, FsContext, v5);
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
    v30 = -1073741592;
    goto LABEL_46;
  }
  v29 = v28;
  v30 = 0;
  v31 = FsContext;
  if ( v27 )
  {
    v32 = (PVOID *)(FsContext + 40);
    do
    {
      v55 = v27;
      if ( *v32 == v32 )
        break;
      v40 = (__int64 *)*v32;
      P = *v32;
      if ( *((PVOID **)*v32 + 1) != v32 || (v41 = (__int64 *)*v40, *(__int64 **)(*v40 + 8) != v40) )
        __fastfail(3u);
      *v32 = v41;
      v41[1] = (__int64)v32;
      if ( v27 > 0 && *((_DWORD *)v40 + 4) > (unsigned int)v27 )
      {
        v42 = (__int64 *)*v32;
        if ( *((PVOID **)*v32 + 1) != v32 )
          __fastfail(3u);
        *v40 = (__int64)v42;
        v40[1] = (__int64)v32;
        v42[1] = (__int64)v40;
        *v32 = v40;
        break;
      }
      v40[1] = (__int64)v40;
      *v40 = (__int64)v40;
      --*((_DWORD *)v31 + 22);
      v30 = HidpCopyInputReportToUser(v31, (char *)v40 + 20, v31, &v55, v29);
      ExFreePoolWithTag(P, 0);
      if ( v30 < 0 )
      {
        v5 = Irp;
        goto LABEL_46;
      }
      ++v12;
      v29 += v55;
      v31 = FsContext;
      v27 -= v55;
    }
    while ( v27 );
    if ( !v12 )
      goto LABEL_38;
    v43 = (_DWORD)v29 - (_DWORD)v28;
    v5 = Irp;
    Irp->IoStatus.Information = v43;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v3 = v58;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(v2 + 632),
        5,
        5,
        21,
        (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v58 + 64) + 32LL),
        *(_DWORD *)(v58 + 8),
        *(_QWORD *)(v58 + 48),
        (char)v5,
        v30);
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
    v31 = FsContext;
  }
  v5 = Irp;
  _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, (__int64)&HidpCancelReadIrp);
  if ( !v5->Cancel )
  {
    v33 = (_LIST_ENTRY *)*((_QWORD *)v31 + 4);
    p_ListEntry = &v5->Tail.Overlay.ListEntry;
    if ( (char *)v33->Flink != v31 + 24 )
      __fastfail(3u);
    p_ListEntry->Flink = (_LIST_ENTRY *)(v31 + 24);
    v5->Tail.Overlay.ListEntry.Blink = v33;
    v33->Flink = p_ListEntry;
    *((_QWORD *)v31 + 4) = p_ListEntry;
    goto LABEL_43;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)&v5->CancelRoutine, 0LL) )
  {
    v5->Tail.Overlay.ListEntry.Blink = &v5->Tail.Overlay.ListEntry;
    v5->Tail.Overlay.ListEntry.Flink = &v5->Tail.Overlay.ListEntry;
LABEL_43:
    _InterlockedIncrement(v53 + 3);
    v30 = 259;
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    goto LABEL_44;
  }
  v30 = -1073741536;
LABEL_44:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      14,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
LABEL_46:
  v3 = v58;
LABEL_47:
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v57);
LABEL_48:
  if ( v30 != 259 )
    goto LABEL_100;
LABEL_49:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      25,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
  return (unsigned int)v30;
}
