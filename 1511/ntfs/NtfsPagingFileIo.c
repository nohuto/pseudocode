/*
 * XREFs of NtfsPagingFileIo @ 0x1C0024428
 * Callers:
 *     NtfsFsdWrite @ 0x1C00068D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C00127D0 (NtfsFsdRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C0039948 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0039B44 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0039F28 (NtfsPagingFileIoWithNoAllocation.c)
 *     Template_ixqzr2 @ 0x1C003B888 (Template_ixqzr2.c)
 */

void __fastcall NtfsPagingFileIo(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rbp
  __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rsi
  ULONG v9; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  int v11; // r14d
  BOOL v12; // esi
  unsigned int v13; // edi
  PEPROCESS ThreadProcess; // rax
  unsigned int v15; // edi
  __int64 v16; // rdx
  char v17; // cl
  __int64 v18; // rsi
  __int64 v19; // rcx
  _BYTE *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  struct _MDL *v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // r9
  int v26; // edx
  __int64 v27; // rcx
  char v28; // al
  __int64 v29; // rdi
  __int64 v30; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v32; // rcx
  PVOID PoolWithTag; // rax
  int v34; // edx
  void *v35; // rdi
  struct _MDL *Mdl; // rax
  __int64 v37; // rax
  int v38; // ecx
  int v39; // r8d
  void *v40; // rdx
  void *v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 AssociatedIrp; // rax
  _IRP *v47; // rdx
  unsigned int *v48; // rax
  unsigned int **v49; // rcx
  struct _MDL *v50; // rax
  struct _MDL *v51; // rdx
  __int64 v52; // r10
  __int64 v53; // rdx
  ULONG v54; // r8d
  __int64 v55; // r9
  int v56; // ecx
  __int64 v57; // rdx
  char v58; // al
  __int64 v59; // rdx
  int v60; // ecx
  int v61; // r8d
  void *v62; // rdx
  bool v63; // di
  unsigned int *v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  _IRP *v67; // rbx
  __int64 v68; // rax
  struct _MDL *v69; // rcx
  ULONG BugCheckParameter4; // [rsp+D0h] [rbp+D0h]
  _BYTE v71[176]; // [rsp+140h] [rbp+140h] BYREF

  v2 = (unsigned int *)((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = *(_QWORD *)(a2 + 176);
  *((_QWORD *)v2 + 12) = v5;
  v6 = 0LL;
  *((_QWORD *)v2 + 10) = 0LL;
  *((_QWORD *)v2 + 9) = 0LL;
  *((_QWORD *)v2 + 14) = *(_QWORD *)(a1 + 8);
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 15) = 0LL;
  *((_QWORD *)v2 + 7) = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 232) + 16LL) + 48LL) &= ~2u;
  v7 = *(_QWORD *)(a1 + 184);
  *((_QWORD *)v2 + 11) = v7;
  v8 = *(_QWORD *)(v7 + 24);
  *((_QWORD *)v2 + 5) = v8;
  v9 = *(_DWORD *)(v7 + 8);
  *v2 = v9;
  if ( !v9 )
  {
    *(_BYTE *)(v7 + 3) |= 1u;
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a1, 0, v6, 1);
    return;
  }
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v11 = **(_BYTE **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) == 4;
    v12 = **(_BYTE **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) != 4;
    v13 = v9 & -v11;
    if ( **(_BYTE **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) == 4 )
      v9 = 0;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v9, v13, v12, v11, 0);
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                    + 0x48);
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                    + 0x78);
    v8 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    v9 = *v2;
    v5 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
  }
  v15 = 0;
  v16 = *(unsigned int *)(v5 + 464);
  *v2 = v8 & *(_DWORD *)(v5 + 464);
  v17 = *(_BYTE *)(v5 + 472);
  *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = (v8 + v9 + v16) >> v17;
  v18 = v8 >> v17;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v18, (LONGLONG *)v2 + 13, (LONGLONG *)v2 + 8, 0LL, 0LL, 0LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_2131343d2e689e80af5a803b58867b41_Traceguids);
    }
    KeBugCheckEx(0x24u, 0xAF000C0952uLL, v18, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = *v2
                                                                      + (*(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                   + 0x68) << *(_BYTE *)(v5 + 472));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v9;
  *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v32 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v32 = 2LL;
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v32;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeInitializeEvent((PRKEVENT)(v2 + 34), SynchronizationEvent, 0);
    v19 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    *(_DWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v19;
    v20 = *(_BYTE **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    if ( *v20 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x4446744Eu);
      *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = PoolWithTag;
      v34 = a2;
      if ( !PoolWithTag )
        goto LABEL_38;
      NtfsEncryptPagingFileBuffer(
        v5,
        a2,
        a1,
        *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
        0,
        v9,
        0,
        (__int64)PoolWithTag);
      v19 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      v20 = *(_BYTE **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    }
  }
  else
  {
    v19 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v20 = *(_BYTE **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  }
  v21 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  v22 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
  if ( v21 + v18 >= v22 )
  {
    if ( !*(_QWORD *)(a2 + 488) || *v20 != 4 || *(int *)(a2 + 184) < 0 )
    {
      v23 = *(struct _MDL **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
LABEL_13:
      v24 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      v25 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      *(_QWORD *)(v24 + 24) = v25;
      *(_DWORD *)(v24 + 16) = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
      {
        v37 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v37 - 16) = &NtfsSyncPagingFileCompletionRoutine;
        *(_QWORD *)(v37 - 8) = v2 + 34;
        *(_BYTE *)(v37 - 69) = -32;
      }
      else
      {
        v26 = ((unsigned __int8)~*(_BYTE *)(v5 + 4) >> 6) & 1;
        v27 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v27 - 16) = NtfsPagingFileCompletionRoutine;
        *(_QWORD *)(v27 - 8) = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        *(_BYTE *)(v27 - 69) = 0;
        v28 = 0;
        if ( (_BYTE)v26 )
          v28 = 64;
        *(_BYTE *)(v27 - 69) = v28;
        *(_BYTE *)(v27 - 69) |= 0xA0u;
      }
      v29 = *(_QWORD *)(a1 + 184);
      *(_BYTE *)(v29 - 70) |= 2u;
      *(_BYTE *)(v29 - 72) = **(_BYTE **)(a1 + 184);
      *(_DWORD *)(v29 - 64) = v9;
      *(_QWORD *)(v29 - 48) = v25;
      *(_BYTE *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = *(_BYTE *)(v29 - 72) == 4;
      if ( *(int *)(a2 + 184) >= 0 || *(_DWORD *)(a2 + 240) != 128 || !*(_QWORD *)(a2 + 488) || !qword_1C0073FF0 )
        goto LABEL_18;
      _guard_dispatch_icall_fptr();
      if ( *(_BYTE *)(v29 - 72) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
        {
          v40 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_54:
          Template_ixqzr2(
            v38,
            (_DWORD)v40,
            v39,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 424LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
      {
        v40 = &EFS_OFFLOADING_READ_FILE;
        goto LABEL_54;
      }
LABEL_18:
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
      NtfsCallStorageDriver(*(_QWORD *)(v5 + 208), a1, NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v30 = v9;
        if ( *(_BYTE *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
          v30 = 0LL;
        FsRtlUpdateDiskCounters(v30, *(_BYTE *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 4) != 0 ? v9 : 0);
      }
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
      {
        KeWaitForSingleObject(v2 + 34, Executive, 0, 0, 0LL);
        v41 = *(void **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
        if ( v41 )
        {
          IoFreeMdl(v23);
          ExFreePoolWithTag(v41, 0);
          v42 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
        }
        else
        {
          BugCheckParameter4 = v9;
          v42 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
          NtfsDecryptPagingFileBuffer(
            v5,
            a2,
            v42,
            *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
            BugCheckParameter4);
        }
        *(_QWORD *)(a1 + 8) = v42;
        IofCompleteRequest((PIRP)a1, 1);
      }
      return;
    }
    v35 = *(void **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
    Mdl = IoAllocateMdl(v35, v9, 0, 0, 0LL);
    v23 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      *(_QWORD *)(a1 + 8) = v23;
      goto LABEL_13;
    }
    ExFreePoolWithTag(v35, 0);
    v34 = a2;
LABEL_38:
    NtfsPagingFileIoWithNoAllocation(a1, v34);
    return;
  }
  *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 8;
  *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 8;
  *(_DWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34) = 0;
  v43 = v19 | 1;
  *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v43;
  *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v43;
  if ( !*(_QWORD *)(a2 + 488) || *(int *)(a2 + 184) < 0 )
    goto LABEL_64;
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v44 = *(_QWORD *)(a1 + 184);
  *(_OWORD *)(v44 - 72) = *(_OWORD *)v44;
  *(_OWORD *)(v44 - 56) = *(_OWORD *)(v44 + 16);
  *(_OWORD *)(v44 - 40) = *(_OWORD *)(v44 + 32);
  *(_QWORD *)(v44 - 24) = *(_QWORD *)(v44 + 48);
  *(_BYTE *)(v44 - 69) = 0;
  v45 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(v45 - 16) = NtfsSimpleCompletionRoutine;
  *(_QWORD *)(v45 - 8) = v2 + 34;
  *(_BYTE *)(v45 - 69) = 0;
  *(_BYTE *)(v45 - 69) = 64;
  *(_BYTE *)(v45 - 69) = -64;
  *(_BYTE *)(v45 - 69) = -32;
  --*(_BYTE *)(a1 + 67);
  *(_QWORD *)(a1 + 184) -= 72LL;
  while ( 1 )
  {
    v21 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
LABEL_64:
    *v2 = ((_DWORD)v21 << *(_DWORD *)(v5 + 472)) - *v2;
    if ( v21 + v18 >= v22 )
      *v2 = v9 - v15;
    LOBYTE(v21) = *(_BYTE *)(*(_QWORD *)(v5 + 208) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v21);
    v47 = (_IRP *)AssociatedIrp;
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v48 = (unsigned int *)(AssociatedIrp + 168);
    v49 = *(unsigned int ***)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    *(_QWORD *)v48 = v2 + 2;
    *((_QWORD *)v48 + 1) = v49;
    if ( *v49 != v2 + 2 )
      __fastfail(3u);
    *v49 = v48;
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v48;
    if ( *(_QWORD *)(a2 + 488)
      && **(_BYTE **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) == 4
      && *(int *)(a2 + 184) >= 0 )
    {
      v50 = IoAllocateMdl(
              (PVOID)(*(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) + v15),
              *v2,
              0,
              0,
              v47);
      if ( !v50 )
        break;
      MmBuildMdlForNonPagedPool(v50);
    }
    else
    {
      v51 = IoAllocateMdl((PVOID)(*(_QWORD *)(a1 + 112) + v15), *v2, 0, 0, v47);
      if ( !v51 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v51, (PVOID)(*(_QWORD *)(a1 + 112) + v15), *v2);
    }
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v18 << *(_BYTE *)(v5 + 472);
    ++*(_DWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34);
    v52 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
    --*(_BYTE *)(v52 + 67);
    *(_QWORD *)(v52 + 184) -= 72LL;
    v53 = *(_QWORD *)(v52 + 184);
    *(_BYTE *)v53 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v53 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v53 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    v54 = *v2;
    *(_DWORD *)(v53 + 8) = *v2;
    v55 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    *(_QWORD *)(v53 + 24) = v55;
    *(_DWORD *)(v53 + 16) = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
    v56 = ((unsigned __int8)~*(_BYTE *)(v5 + 4) >> 6) & 1;
    *(_DWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v56;
    v57 = *(_QWORD *)(v52 + 184);
    *(_QWORD *)(v57 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v57 - 8) = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    *(_BYTE *)(v57 - 69) = 0;
    if ( (_BYTE)v56 )
      *(_BYTE *)(v57 - 69) = 64;
    v58 = *(_BYTE *)(v57 - 69) | 0x80;
    *(_BYTE *)(v57 - 69) = v58;
    *(_BYTE *)(v57 - 69) = v58 | 0x20;
    v59 = *(_QWORD *)(v52 + 184) - 72LL;
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v59;
    *(_BYTE *)v59 = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v59 + 8) = v54;
    *(_QWORD *)(v59 + 24) = v55;
    *(_BYTE *)(v59 + 2) |= 2u;
    if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 && *(_QWORD *)(a2 + 488) && qword_1C0073FF0 )
    {
      _guard_dispatch_icall_fptr();
      if ( **(_BYTE **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) == 0 )
          goto LABEL_89;
        v62 = &EFS_OFFLOADING_WRITE_FILE;
      }
      else
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) == 0 )
          goto LABEL_89;
        v62 = &EFS_OFFLOADING_READ_FILE;
      }
      Template_ixqzr2(
        v60,
        (_DWORD)v62,
        v61,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 424LL),
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
    }
LABEL_89:
    v15 += *v2;
    *(_DWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v15;
    *v2 = 0;
    v18 += *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v18;
    if ( v15 == v9 )
      goto LABEL_95;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v18, (LONGLONG *)v2 + 13, (LONGLONG *)v2 + 8, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_2131343d2e689e80af5a803b58867b41_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xB0000C0B45uLL, v18, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                    + 0x68) << *(_BYTE *)(v5 + 472);
    v22 = *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
  }
  v15 = 0;
  *(_DWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0;
LABEL_95:
  if ( v15 != v9 )
  {
    NtfsPagingFileIoWithNoAllocation(a1, a2);
    goto LABEL_113;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34);
  v63 = **(_BYTE **)(a1 + 184) == 4;
  while ( 1 )
  {
    v64 = *(unsigned int **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v64 == v2 + 2 )
      break;
    v65 = *(_QWORD *)v64;
    if ( *((unsigned int **)v64 + 1) != v2 + 2 || *(unsigned int **)(v65 + 8) != v64 )
      __fastfail(3u);
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v65;
    *(_QWORD *)(v65 + 8) = v2 + 2;
    NtfsCallStorageDriver(*(_QWORD *)(v5 + 208), (__int64)(v64 - 42), NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v66 = v9;
    if ( v63 )
      v66 = 0LL;
    FsRtlUpdateDiskCounters(v66, v63 ? v9 : 0);
    v64 = *(unsigned int **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeWaitForSingleObject(v2 + 34, Executive, 0, 0, 0LL);
    if ( *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) )
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38), 0);
    else
      NtfsDecryptPagingFileBuffer(
        v5,
        a2,
        *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70),
        *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
        v9);
    IofCompleteRequest((PIRP)a1, 1);
LABEL_113:
    v64 = *(unsigned int **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
  while ( v64 != v2 + 2 )
  {
    v67 = (_IRP *)(v64 - 42);
    v68 = *(_QWORD *)v64;
    if ( *((unsigned int **)v64 + 1) != v2 + 2 || *(unsigned int **)(v68 + 8) != v64 )
      __fastfail(3u);
    *(_QWORD *)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v68;
    *(_QWORD *)(v68 + 8) = v2 + 2;
    v69 = (struct _MDL *)*((_QWORD *)v67 + 1);
    if ( v69 )
    {
      IoFreeMdl(v69);
      *((_QWORD *)v67 + 1) = 0LL;
    }
    IoFreeIrp(v67);
    v64 = *(unsigned int **)(((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
}
