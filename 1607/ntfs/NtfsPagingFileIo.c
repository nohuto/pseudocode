/*
 * XREFs of NtfsPagingFileIo @ 0x1C00267E4
 * Callers:
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C00378EC (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0037AE8 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0037ECC (NtfsPagingFileIoWithNoAllocation.c)
 *     Template_ixqzr2 @ 0x1C0038E80 (Template_ixqzr2.c)
 */

void __fastcall NtfsPagingFileIo(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rbp
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rsi
  ULONG v8; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  int v10; // r14d
  BOOL v11; // esi
  unsigned int v12; // edi
  PEPROCESS ThreadProcess; // rax
  unsigned int v14; // edi
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // rsi
  __int64 v18; // rcx
  _BYTE *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  struct _MDL *v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // r9
  int v25; // edx
  __int64 v26; // rcx
  char v27; // al
  __int64 v28; // rdi
  __int64 v29; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v31; // rcx
  PVOID PoolWithTag; // rax
  int v33; // edx
  void *v34; // rdi
  struct _MDL *Mdl; // rax
  __int64 v36; // rax
  int v37; // ecx
  int v38; // r8d
  void *v39; // rdx
  void *v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 AssociatedIrp; // rax
  _IRP *v46; // rdx
  unsigned int *v47; // rax
  unsigned int **v48; // rcx
  struct _MDL *v49; // rax
  struct _MDL *v50; // rdx
  __int64 v51; // r10
  __int64 v52; // rdx
  ULONG v53; // r8d
  __int64 v54; // r9
  int v55; // ecx
  __int64 v56; // rdx
  char v57; // al
  __int64 v58; // rdx
  int v59; // ecx
  int v60; // r8d
  void *v61; // rdx
  bool v62; // di
  unsigned int *v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rcx
  _IRP *v66; // rbx
  __int64 v67; // rax
  struct _MDL *v68; // rcx
  ULONG BugCheckParameter4; // [rsp+D0h] [rbp+D0h]
  _BYTE v70[176]; // [rsp+140h] [rbp+140h] BYREF

  v2 = (unsigned int *)((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = *(_QWORD *)(a2 + 176);
  *((_QWORD *)v2 + 14) = v5;
  *((_QWORD *)v2 + 10) = 0LL;
  *((_QWORD *)v2 + 9) = 0LL;
  *((_QWORD *)v2 + 12) = *(_QWORD *)(a1 + 8);
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 15) = 0LL;
  *((_QWORD *)v2 + 7) = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 240) + 16LL) + 48LL) &= ~2u;
  v6 = *(_QWORD *)(a1 + 184);
  *((_QWORD *)v2 + 11) = v6;
  v7 = *(_QWORD *)(v6 + 24);
  *((_QWORD *)v2 + 5) = v7;
  v8 = *(_DWORD *)(v6 + 8);
  *v2 = v8;
  if ( !v8 )
  {
    *(_BYTE *)(v6 + 3) |= 1u;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, 0, 1u, 1);
    return;
  }
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = **(_BYTE **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) == 4;
    v11 = **(_BYTE **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) != 4;
    v12 = v8 & -v10;
    if ( **(_BYTE **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) == 4 )
      v8 = 0;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v8, v12, v11, v10, 0);
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                    + 0x48);
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                    + 0x78);
    v7 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    v8 = *v2;
    v5 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
  }
  v14 = 0;
  v15 = *(unsigned int *)(v5 + 472);
  *v2 = v7 & *(_DWORD *)(v5 + 472);
  v16 = *(_BYTE *)(v5 + 480);
  *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = (v7 + v8 + v15) >> v16;
  v17 = v7 >> v16;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v2 + 13, (LONGLONG *)v2 + 8, 0LL, 0LL, 0LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_63915f5bfab136ad17aa52b3f36be15b_Traceguids);
    }
    KeBugCheckEx(0x24u, 0xAF000C0960uLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = *v2
                                                                      + (*(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                   + 0x68) << *(_BYTE *)(v5 + 480));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v8;
  *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v31 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v31 = 2LL;
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v31;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeInitializeEvent((PRKEVENT)(v2 + 34), SynchronizationEvent, 0);
    v18 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    *(_DWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v18;
    v19 = *(_BYTE **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    if ( *v19 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4446744Eu);
      *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = PoolWithTag;
      v33 = a2;
      if ( !PoolWithTag )
        goto LABEL_38;
      NtfsEncryptPagingFileBuffer(
        v5,
        a2,
        a1,
        *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
        0,
        v8,
        0,
        (__int64)PoolWithTag);
      v18 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      v19 = *(_BYTE **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    }
  }
  else
  {
    v18 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v19 = *(_BYTE **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  }
  v20 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  v21 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
  if ( v20 + v17 >= v21 )
  {
    if ( !*(_QWORD *)(a2 + 488) || *v19 != 4 || *(int *)(a2 + 184) < 0 )
    {
      v22 = *(struct _MDL **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
LABEL_13:
      v23 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      v24 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      *(_QWORD *)(v23 + 24) = v24;
      *(_DWORD *)(v23 + 16) = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
      {
        v36 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v36 - 16) = &NtfsSyncPagingFileCompletionRoutine;
        *(_QWORD *)(v36 - 8) = v2 + 34;
        *(_BYTE *)(v36 - 69) = -32;
      }
      else
      {
        v25 = ((unsigned __int8)~*(_BYTE *)(v5 + 4) >> 6) & 1;
        v26 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v26 - 16) = NtfsPagingFileCompletionRoutine;
        *(_QWORD *)(v26 - 8) = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        *(_BYTE *)(v26 - 69) = 0;
        v27 = 0;
        if ( (_BYTE)v25 )
          v27 = 64;
        *(_BYTE *)(v26 - 69) = v27;
        *(_BYTE *)(v26 - 69) |= 0xA0u;
      }
      v28 = *(_QWORD *)(a1 + 184);
      *(_BYTE *)(v28 - 70) |= 2u;
      *(_BYTE *)(v28 - 72) = **(_BYTE **)(a1 + 184);
      *(_DWORD *)(v28 - 64) = v8;
      *(_QWORD *)(v28 - 48) = v24;
      *(_BYTE *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = *(_BYTE *)(v28 - 72) == 4;
      if ( *(int *)(a2 + 184) >= 0 || *(_DWORD *)(a2 + 240) != 128 || !*(_QWORD *)(a2 + 488) || !qword_1C0078F10 )
        goto LABEL_18;
      _guard_dispatch_icall_fptr();
      if ( *(_BYTE *)(v28 - 72) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        {
          v39 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_54:
          Template_ixqzr2(
            v37,
            (_DWORD)v39,
            v38,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
      {
        v39 = &EFS_OFFLOADING_READ_FILE;
        goto LABEL_54;
      }
LABEL_18:
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
      NtfsCallStorageDriver(*(_QWORD *)(v5 + 216), a1, v5, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v29 = v8;
        if ( *(_BYTE *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
          v29 = 0LL;
        FsRtlUpdateDiskCounters(v29, *(_BYTE *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 4) != 0 ? v8 : 0);
      }
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
      {
        KeWaitForSingleObject(v2 + 34, Executive, 0, 0, 0LL);
        v40 = *(void **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
        if ( v40 )
        {
          IoFreeMdl(v22);
          ExFreePoolWithTag(v40, 0);
          v41 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
        }
        else
        {
          BugCheckParameter4 = v8;
          v41 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
          NtfsDecryptPagingFileBuffer(
            v5,
            a2,
            v41,
            *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
            BugCheckParameter4);
        }
        *(_QWORD *)(a1 + 8) = v41;
        IofCompleteRequest((PIRP)a1, 1);
      }
      return;
    }
    v34 = *(void **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
    Mdl = IoAllocateMdl(v34, v8, 0, 0, 0LL);
    v22 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      *(_QWORD *)(a1 + 8) = v22;
      goto LABEL_13;
    }
    ExFreePoolWithTag(v34, 0);
    v33 = a2;
LABEL_38:
    NtfsPagingFileIoWithNoAllocation(a1, v33);
    return;
  }
  *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 8;
  *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 8;
  *(_DWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34) = 0;
  v42 = v18 | 1;
  *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v42;
  *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v42;
  if ( !*(_QWORD *)(a2 + 488) || *(int *)(a2 + 184) < 0 )
    goto LABEL_65;
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v43 = *(_QWORD *)(a1 + 184);
  *(_OWORD *)(v43 - 72) = *(_OWORD *)v43;
  *(_OWORD *)(v43 - 56) = *(_OWORD *)(v43 + 16);
  *(_OWORD *)(v43 - 40) = *(_OWORD *)(v43 + 32);
  *(_QWORD *)(v43 - 24) = *(_QWORD *)(v43 + 48);
  *(_BYTE *)(v43 - 69) = 0;
  v44 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(v44 - 16) = NtfsSimpleCompletionRoutine;
  *(_QWORD *)(v44 - 8) = v2 + 34;
  *(_BYTE *)(v44 - 69) = 0;
  *(_BYTE *)(v44 - 69) = 64;
  *(_BYTE *)(v44 - 69) = -64;
  *(_BYTE *)(v44 - 69) = -32;
  --*(_BYTE *)(a1 + 67);
  *(_QWORD *)(a1 + 184) -= 72LL;
  while ( 1 )
  {
    v20 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
LABEL_65:
    *v2 = ((_DWORD)v20 << *(_DWORD *)(v5 + 480)) - *v2;
    if ( v20 + v17 >= v21 )
      *v2 = v8 - v14;
    LOBYTE(v20) = *(_BYTE *)(*(_QWORD *)(v5 + 216) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v20);
    v46 = (_IRP *)AssociatedIrp;
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v47 = (unsigned int *)(AssociatedIrp + 168);
    v48 = *(unsigned int ***)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( *v48 != v2 + 2 )
      __fastfail(3u);
    *(_QWORD *)v47 = v2 + 2;
    *((_QWORD *)v47 + 1) = v48;
    *v48 = v47;
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v47;
    if ( *(_QWORD *)(a2 + 488)
      && **(_BYTE **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) == 4
      && *(int *)(a2 + 184) >= 0 )
    {
      v49 = IoAllocateMdl(
              (PVOID)(*(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) + v14),
              *v2,
              0,
              0,
              v46);
      if ( !v49 )
        break;
      MmBuildMdlForNonPagedPool(v49);
    }
    else
    {
      v50 = IoAllocateMdl((PVOID)(*(_QWORD *)(a1 + 112) + v14), *v2, 0, 0, v46);
      if ( !v50 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v50, (PVOID)(*(_QWORD *)(a1 + 112) + v14), *v2);
    }
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v17 << *(_BYTE *)(v5 + 480);
    ++*(_DWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34);
    v51 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    --*(_BYTE *)(v51 + 67);
    *(_QWORD *)(v51 + 184) -= 72LL;
    v52 = *(_QWORD *)(v51 + 184);
    *(_BYTE *)v52 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v52 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v52 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    v53 = *v2;
    *(_DWORD *)(v52 + 8) = *v2;
    v54 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    *(_QWORD *)(v52 + 24) = v54;
    *(_DWORD *)(v52 + 16) = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
    v55 = ((unsigned __int8)~*(_BYTE *)(v5 + 4) >> 6) & 1;
    *(_DWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v55;
    v56 = *(_QWORD *)(v51 + 184);
    *(_QWORD *)(v56 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v56 - 8) = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    *(_BYTE *)(v56 - 69) = 0;
    if ( (_BYTE)v55 )
      *(_BYTE *)(v56 - 69) = 64;
    v57 = *(_BYTE *)(v56 - 69) | 0x80;
    *(_BYTE *)(v56 - 69) = v57;
    *(_BYTE *)(v56 - 69) = v57 | 0x20;
    v58 = *(_QWORD *)(v51 + 184) - 72LL;
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v58;
    *(_BYTE *)v58 = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v58 + 8) = v53;
    *(_QWORD *)(v58 + 24) = v54;
    *(_BYTE *)(v58 + 2) |= 2u;
    if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 && *(_QWORD *)(a2 + 488) && qword_1C0078F10 )
    {
      _guard_dispatch_icall_fptr();
      if ( **(_BYTE **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
          goto LABEL_90;
        v61 = &EFS_OFFLOADING_WRITE_FILE;
      }
      else
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
          goto LABEL_90;
        v61 = &EFS_OFFLOADING_READ_FILE;
      }
      Template_ixqzr2(
        v59,
        (_DWORD)v61,
        v60,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
    }
LABEL_90:
    v14 += *v2;
    *(_DWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v14;
    *v2 = 0;
    v17 += *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v17;
    if ( v14 == v8 )
      goto LABEL_96;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v2 + 13, (LONGLONG *)v2 + 8, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_63915f5bfab136ad17aa52b3f36be15b_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xB0000C0B55uLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                    + 0x68) << *(_BYTE *)(v5 + 480);
    v21 = *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
  }
  v14 = 0;
  *(_DWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0;
LABEL_96:
  if ( v14 != v8 )
  {
    NtfsPagingFileIoWithNoAllocation(a1, a2);
    goto LABEL_114;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34);
  v62 = **(_BYTE **)(a1 + 184) == 4;
  while ( 1 )
  {
    v63 = *(unsigned int **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v63 == v2 + 2 )
      break;
    v64 = *(_QWORD *)v63;
    if ( *((unsigned int **)v63 + 1) != v2 + 2 || *(unsigned int **)(v64 + 8) != v63 )
      __fastfail(3u);
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v64;
    *(_QWORD *)(v64 + 8) = v2 + 2;
    NtfsCallStorageDriver(*(_QWORD *)(v5 + 216), (__int64)(v63 - 42), v5, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v65 = v8;
    if ( v62 )
      v65 = 0LL;
    FsRtlUpdateDiskCounters(v65, v62 ? v8 : 0);
    v63 = *(unsigned int **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeWaitForSingleObject(v2 + 34, Executive, 0, 0, 0LL);
    if ( *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) )
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38), 0);
    else
      NtfsDecryptPagingFileBuffer(
        v5,
        a2,
        *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
        *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
        v8);
    IofCompleteRequest((PIRP)a1, 1);
LABEL_114:
    v63 = *(unsigned int **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
  while ( v63 != v2 + 2 )
  {
    v66 = (_IRP *)(v63 - 42);
    v67 = *(_QWORD *)v63;
    if ( *((unsigned int **)v63 + 1) != v2 + 2 || *(unsigned int **)(v67 + 8) != v63 )
      __fastfail(3u);
    *(_QWORD *)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v67;
    *(_QWORD *)(v67 + 8) = v2 + 2;
    v68 = (struct _MDL *)*((_QWORD *)v66 + 1);
    if ( v68 )
    {
      IoFreeMdl(v68);
      *((_QWORD *)v66 + 1) = 0LL;
    }
    IoFreeIrp(v66);
    v63 = *(unsigned int **)(((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
}
