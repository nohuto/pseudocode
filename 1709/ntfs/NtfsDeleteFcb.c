/*
 * XREFs of NtfsDeleteFcb @ 0x1C00C4AB0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsInitializeQuotaFile @ 0x1C01164F4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C011658C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C011662C (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C01166CC (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 *     TxfCreateBackupFile @ 0x1C01F6D40 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C000AB30 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C00251C8 (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1C0025CDC (NtfsFreeEresource.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D9AF4 (NtfsProcessRollbackStruct.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0142E04 (NtfsFreeFcbUsnRecord.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DE598 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C01DFC1C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  int v3; // r13d
  __int64 v6; // rbp
  bool v7; // si
  char *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 *v16; // r14
  __int64 v17; // r12
  int v18; // r15d
  __int64 v19; // rax
  unsigned int v20; // r13d
  __int64 v21; // rcx
  __int64 v22; // rcx
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rbp
  _SLIST_HEADER *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r15
  unsigned int *v29; // r12
  __int64 v30; // rbp
  __int64 v31; // rcx
  __int16 v32; // r8
  __int64 v33; // r14
  _DWORD *v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  _BYTE *v40; // rcx
  _SLIST_ENTRY *v41; // rdi
  int v42; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  void *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  struct _ERESOURCE *v51; // rcx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v53; // [rsp+80h] [rbp+8h] BYREF
  char v54; // [rsp+88h] [rbp+10h] BYREF
  int v55; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v56; // [rsp+98h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a1 + 12);
  v6 = a1;
  v7 = (v3 & 0x20) != 0 && (*(_DWORD *)(*a2 + 4) & 0x2000000) != 0;
  v54 = 0;
  v55 = v3 & 0x8000;
  v8 = &v54;
  LOBYTE(v53) = 0;
  if ( a3 )
    v8 = a3;
  if ( !*v8 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*a2 + 88) + 624LL), 1u);
    *v8 = 1;
  }
  if ( !v7 )
  {
    v9 = *a2;
    if ( (*(_DWORD *)(*a2 + 4) & 0x40) != 0 )
    {
      Buffer[0] = *(_QWORD *)(v9 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v9 + 88) + 1408LL), Buffer);
      v10 = *a2;
      LOBYTE(v53) = 1;
      *(_DWORD *)(v10 + 4) &= ~0x40u;
    }
  }
  v11 = *(_QWORD *)(*a2 + 304);
  if ( v11 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
    v48 = *(void **)(v11 + 152);
    if ( v48 )
    {
      ExFreePoolWithTag(v48, 0);
      *(_QWORD *)(v11 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*a2 + 88) + 624LL));
  *v8 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(*a2 + 88) + 4LL) & 0x2000) != 0 && (*(_DWORD *)(a1 + 4) & 0x40000000) == 0 )
    __int2c();
  NtfsFreeSnapshotsForFcb(a1, *a2);
  v12 = *a2;
  if ( (*(_DWORD *)(*a2 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v7 )
  {
    v13 = v12 + 72;
    if ( *(_QWORD *)(v12 + 72) )
    {
      v14 = *(_QWORD *)v13;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 || (v15 = *(_QWORD **)(v12 + 80), *v15 != v13) )
        __fastfail(3u);
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      *(_QWORD *)(*a2 + 72) = 0LL;
    }
  }
  do
  {
    v16 = *(__int64 **)(v6 + 32);
    v17 = *a2;
    v18 = *(unsigned __int16 *)(v6 + 26);
    if ( v16 )
    {
      if ( v18 == 1 )
        v16 = (__int64 *)(v6 + 32);
      do
      {
        v49 = *v16;
        if ( *v16 && v49 == v17 )
        {
          if ( *(_WORD *)v49 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v16);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v49 + 96) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v16 + 96) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v6, *v16);
            }
            v50 = *v16;
            if ( *(_WORD *)*v16 == 1794 )
              v51 = (struct _ERESOURCE *)(*(_QWORD *)(v50 + 96) + 64LL);
            else
              v51 = *(struct _ERESOURCE **)(v50 + 8);
            ExReleaseResourceLite(v51);
          }
          *v16 = 0LL;
          if ( *(_WORD *)(v6 + 26) == 1 )
            *(_WORD *)(v6 + 26) = 0;
        }
        ++v16;
        --v18;
      }
      while ( v18 );
    }
    v19 = *(_QWORD *)(v6 + 104);
    if ( v6 == v19 )
      break;
    v6 = *(_QWORD *)(v6 + 104);
  }
  while ( v19 );
  v20 = v55;
  if ( *(int *)(*a2 + 160) < 0 )
    *(_DWORD *)(a1 + 396) &= ~0x8000u;
  if ( !v7 )
  {
    if ( *(_QWORD *)(a1 + 40) == *a2 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(_QWORD *)(a1 + 48) == *a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
    v21 = *(_QWORD *)(a1 + 104);
    if ( v21 )
    {
      if ( *(_QWORD *)(v21 + 40) == *a2 )
        *(_QWORD *)(v21 + 40) = 0LL;
      v22 = *(_QWORD *)(a1 + 104);
      if ( *(_QWORD *)(v22 + 48) == *a2 )
        *(_QWORD *)(v22 + 48) = 0LL;
    }
    if ( **(_WORD **)(*a2 + 96) == 1861 )
    {
      v23 = *(struct _ERESOURCE **)(*a2 + 104);
      if ( v23 )
      {
        NtfsFreeEresource(v23);
        *(_QWORD *)(*a2 + 104) = 0LL;
      }
    }
    v24 = *(_QWORD *)(*a2 + 96);
    ExReinitializeResourceLite((PERESOURCE)(v24 + 64));
    if ( *(_WORD *)v24 == 1861 )
    {
      ++dword_1C008975C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedIndexLookasideList) >= (unsigned __int16)word_1C0089750 )
      {
        ++dword_1C0089760;
        ((void (__fastcall *)(__int64))qword_1C0089778)(v24);
        goto LABEL_40;
      }
      v25 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v24 + 240));
      ++dword_1C00897DC;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedDataLookasideList) >= (unsigned __int16)word_1C00897D0 )
      {
        ++dword_1C00897E0;
        ((void (__fastcall *)(__int64))qword_1C00897F8)(v24);
        goto LABEL_40;
      }
      v25 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExpInterlockedPushEntrySList(v25, (PSLIST_ENTRY)v24);
LABEL_40:
    *(_QWORD *)(*a2 + 96) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 272) )
    NtfsFreeFcbUsnRecord(a1, a2);
  v26 = *(void **)(*a2 + 304);
  if ( v26 )
  {
    TxfDereferenceTxfFcb(v26);
    *(_QWORD *)(*a2 + 304) = 0LL;
  }
  if ( (_BYTE)v53 )
  {
    v27 = *a2;
    v53 = 0;
    v55 = 0;
    v28 = *(_QWORD *)(v27 + 88);
    v29 = (unsigned int *)(v27 + 8);
    ExAcquireFastMutex((PFAST_MUTEX)(v28 + 7408));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v28 + 7408), v29, &v53, (unsigned int *)&v55);
    if ( v53 == -1 )
      goto LABEL_52;
    if ( v55 == -1 )
      goto LABEL_52;
    v30 = *(_QWORD *)(v28 + 7488) + 16LL * v53;
    v31 = *(_QWORD *)(v30 + 8);
    if ( !v31 )
      goto LABEL_52;
    v32 = *(_WORD *)(v31 + 2LL * (unsigned int)v55);
    if ( v32 )
      *(_WORD *)(v31 + 2LL * (unsigned int)v55) = v32 - 1;
    if ( v32 == 1 )
    {
      if ( v20 )
      {
        v56 = (unsigned __int64)*v29 << *(_BYTE *)(v28 + 484);
        if ( (*(_WORD *)v30)-- == 1 )
        {
          ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v30 + 8));
          *(_QWORD *)(v30 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v28 + 7408));
        v44 = *(_QWORD *)(v28 + 48);
        if ( v44 )
        {
          v45 = *(_QWORD *)(v44 + 264);
          if ( v45 )
            CcUnmapFileOffsetFromSystemCache(v45, &v56, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v30;
        NtfsMftViewAddToDelayedUnmap(v28, v29);
      }
    }
    else
    {
LABEL_52:
      ExReleaseFastMutex((PFAST_MUTEX)(v28 + 7408));
    }
  }
  if ( *(_QWORD *)(*a2 + 192) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*a2 + 88) + 728LL));
    v33 = *a2;
    --**(_DWORD **)(*a2 + 192);
    v34 = *(_DWORD **)(v33 + 192);
    if ( !*v34 )
      ExFreePoolWithTag(v34, 0);
    *(_QWORD *)(v33 + 192) = 0LL;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*a2 + 88) + 728LL));
  }
  v35 = (_QWORD *)(*a2 + 200);
  if ( *v35 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(*a2 + 88), v35, 0LL);
  v36 = NtfsAddStructToRollbackList(a1, 1827LL, *a2, 0LL);
  if ( v36 )
    NtfsProcessRollbackStruct(v37, v36, 16LL);
  v38 = *(_QWORD *)(a1 + 104);
  if ( a1 != v38 )
  {
    v46 = NtfsAddStructToRollbackList(v38, 1827LL, *a2, 0LL);
    if ( v46 )
      NtfsProcessRollbackStruct(v47, v46, 16LL);
  }
  v39 = *(_QWORD *)(*a2 + 288);
  if ( v39 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v39 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 288) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 288));
    *(_QWORD *)(*a2 + 288) = 0LL;
  }
  if ( !v7 )
  {
    v40 = *(_BYTE **)(*a2 + 280);
    if ( v40 )
      *v40 = 1;
  }
  if ( (*(_DWORD *)(*a2 + 4) & 4) == 0 )
    FsRtlTeardownPerFileContexts((PVOID *)(*a2 + 312));
  if ( v7 )
  {
    *(_DWORD *)(*a2 + 4) |= 0x4000000u;
  }
  else
  {
    v41 = (_SLIST_ENTRY *)*a2;
    v42 = *(_DWORD *)(*a2 + 4);
    if ( (v42 & 2) != 0 )
    {
      ExFreePoolWithTag((PVOID)*a2, 0);
    }
    else if ( (v42 & 0x400) != 0 )
    {
      ++dword_1C008945C;
      if ( ExQueryDepthSList(&NtfsFcbIndexLookasideList) >= (unsigned __int16)word_1C0089450 )
      {
        ++dword_1C0089460;
        ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0089478)(v41);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsFcbIndexLookasideList, v41);
      }
    }
    else
    {
      ++dword_1C00894DC;
      if ( ExQueryDepthSList(&NtfsFcbDataLookasideList) < (unsigned __int16)word_1C00894D0 )
      {
        ExpInterlockedPushEntrySList(&NtfsFcbDataLookasideList, v41);
      }
      else
      {
        ++dword_1C00894E0;
        ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00894F8)(v41);
      }
    }
  }
  *a2 = 0LL;
}
