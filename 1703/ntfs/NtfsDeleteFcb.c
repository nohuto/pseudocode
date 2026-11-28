/*
 * XREFs of NtfsDeleteFcb @ 0x1C00C2650
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C011F20C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C011F29C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C011F334 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0120970 (NtfsInitializeReparseFile.c)
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeEresource @ 0x1C0008174 (NtfsFreeEresource.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C0008CE8 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C001FB78 (NtfsMftViewAddToDelayedUnmap.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsProcessRollbackStruct @ 0x1C00CD1D8 (NtfsProcessRollbackStruct.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0114EE8 (NtfsFreeFcbUsnRecord.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C01CC15C (NtfsReleaseQuotaControl.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, PVOID *a2, __int64 a3)
{
  __int64 v5; // rsi
  bool v6; // r14
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  char *v9; // rax
  __int64 v10; // rdx
  char **v11; // rcx
  __int64 *v12; // r15
  PVOID v13; // r12
  int v14; // ebp
  __int64 v15; // rax
  unsigned int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // rcx
  struct _ERESOURCE *v19; // rcx
  __int64 v20; // rsi
  _SLIST_HEADER *v21; // rcx
  _QWORD *v22; // rcx
  char v23; // bp
  __int64 v24; // rsi
  void *v25; // rcx
  char *v26; // rax
  __int64 v27; // r15
  _DWORD *v28; // r12
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int16 v31; // r8
  _QWORD *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  _BYTE *v37; // rcx
  _SLIST_ENTRY *v38; // rdi
  int v39; // eax
  _QWORD *v40; // rsi
  _DWORD *v41; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  void *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  struct _ERESOURCE *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 Buffer[3]; // [rsp+20h] [rbp-58h] BYREF
  int v53; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v54; // [rsp+88h] [rbp+10h] BYREF
  _BYTE *v55; // [rsp+90h] [rbp+18h]
  unsigned __int64 v56; // [rsp+98h] [rbp+20h] BYREF

  v55 = (_BYTE *)a3;
  v5 = a1;
  v6 = (*(_DWORD *)(a1 + 12) & 0x20) != 0 && (*((_DWORD *)*a2 + 1) & 0x2000000) != 0;
  v7 = (__int64)*a2;
  v53 = *(_DWORD *)(a1 + 12) & 0x8000;
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 88) + 4LL) & 0x2000) != 0 && (*(_DWORD *)(a1 + 4) & 0x40000000) == 0 )
    __int2c();
  NtfsFreeSnapshotsForFcb(a1, v7, a3);
  v8 = *a2;
  if ( (*((_DWORD *)*a2 + 1) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v6 )
  {
    v9 = (char *)(v8 + 9);
    if ( v8[9] )
    {
      v10 = *(_QWORD *)v9;
      v11 = (char **)v8[10];
      if ( *(char **)(*(_QWORD *)v9 + 8LL) != v9 || *v11 != v9 )
        __fastfail(3u);
      *v11 = (char *)v10;
      *(_QWORD *)(v10 + 8) = v11;
      *((_QWORD *)*a2 + 9) = 0LL;
    }
  }
  do
  {
    v12 = *(__int64 **)(v5 + 32);
    v13 = *a2;
    v14 = *(unsigned __int16 *)(v5 + 26);
    if ( v12 )
    {
      if ( v14 == 1 )
        v12 = (__int64 *)(v5 + 32);
      do
      {
        v46 = *v12;
        if ( *v12 && (PVOID)v46 == v13 )
        {
          if ( *(_WORD *)v46 == 1805 )
          {
            NtfsReleaseQuotaControl(v5, *v12, 0LL);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v46 + 96) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v12 + 96) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v5, *v12, v47);
            }
            v48 = *v12;
            if ( *(_WORD *)*v12 == 1794 )
              v49 = (struct _ERESOURCE *)(*(_QWORD *)(v48 + 96) + 64LL);
            else
              v49 = *(struct _ERESOURCE **)(v48 + 8);
            ExReleaseResourceLite(v49);
          }
          *v12 = 0LL;
          if ( *(_WORD *)(v5 + 26) == 1 )
            *(_WORD *)(v5 + 26) = 0;
        }
        ++v12;
        --v14;
      }
      while ( v14 );
    }
    v15 = *(_QWORD *)(v5 + 104);
    if ( v5 == v15 )
      break;
    v5 = *(_QWORD *)(v5 + 104);
  }
  while ( v15 );
  v16 = v53;
  if ( *((int *)*a2 + 40) < 0 )
    *(_DWORD *)(a1 + 396) &= ~0x8000u;
  if ( v6 )
    goto LABEL_86;
  if ( *(PVOID *)(a1 + 40) == *a2 )
    *(_QWORD *)(a1 + 40) = 0LL;
  if ( *(PVOID *)(a1 + 48) == *a2 )
    *(_QWORD *)(a1 + 48) = 0LL;
  v17 = *(_QWORD *)(a1 + 104);
  if ( v17 )
  {
    if ( *(PVOID *)(v17 + 40) == *a2 )
      *(_QWORD *)(v17 + 40) = 0LL;
    v18 = *(_QWORD *)(a1 + 104);
    if ( *(PVOID *)(v18 + 48) == *a2 )
      *(_QWORD *)(v18 + 48) = 0LL;
  }
  if ( **((_WORD **)*a2 + 12) == 1861 )
  {
    v19 = (struct _ERESOURCE *)*((_QWORD *)*a2 + 13);
    if ( v19 )
    {
      NtfsFreeEresource(v19);
      *((_QWORD *)*a2 + 13) = 0LL;
    }
  }
  v20 = *((_QWORD *)*a2 + 12);
  ExReinitializeResourceLite((PERESOURCE)(v20 + 64));
  if ( *(_WORD *)v20 == 1861 )
  {
    ++dword_1C008459C;
    if ( ExQueryDepthSList(&NtfsFcbNonpagedIndexLookasideList) < (unsigned __int16)word_1C0084590 )
    {
      v21 = &NtfsFcbNonpagedIndexLookasideList;
LABEL_31:
      ExpInterlockedPushEntrySList(v21, (PSLIST_ENTRY)v20);
      goto LABEL_32;
    }
    ++dword_1C00845A0;
    ((void (__fastcall *)(__int64))qword_1C00845B8)(v20);
  }
  else
  {
    ExReinitializeResourceLite((PERESOURCE)(v20 + 240));
    ++dword_1C008461C;
    if ( ExQueryDepthSList(&NtfsFcbNonpagedDataLookasideList) < (unsigned __int16)word_1C0084610 )
    {
      v21 = &NtfsFcbNonpagedDataLookasideList;
      goto LABEL_31;
    }
    ++dword_1C0084620;
    ((void (__fastcall *)(__int64))qword_1C0084638)(v20);
  }
LABEL_32:
  *((_QWORD *)*a2 + 12) = 0LL;
  v22 = *a2;
  if ( (*((_DWORD *)*a2 + 1) & 0x40) != 0 )
  {
    Buffer[0] = v22[1];
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v22[11] + 1408LL), Buffer);
    v23 = 1;
    *((_DWORD *)*a2 + 1) &= ~0x40u;
    goto LABEL_34;
  }
LABEL_86:
  v23 = 0;
LABEL_34:
  v24 = *((_QWORD *)*a2 + 38);
  if ( v24 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 136), 1u);
    v45 = *(void **)(v24 + 152);
    if ( v45 )
    {
      ExFreePoolWithTag(v45, 0);
      *(_QWORD *)(v24 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
  }
  if ( *((_QWORD *)*a2 + 34) )
    NtfsFreeFcbUsnRecord(a1, a2);
  v25 = (void *)*((_QWORD *)*a2 + 38);
  if ( v25 )
  {
    TxfDereferenceTxfFcb(v25);
    *((_QWORD *)*a2 + 38) = 0LL;
  }
  ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)*a2 + 11) + 624LL));
  *v55 = 0;
  if ( v23 )
  {
    v26 = (char *)*a2;
    v53 = 0;
    v54 = 0;
    v27 = *((_QWORD *)v26 + 11);
    v28 = v26 + 8;
    ExAcquireFastMutex((PFAST_MUTEX)(v27 + 7472));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v27 + 7472), v28, (unsigned int *)&v53, &v54);
    if ( v53 == -1 )
      goto LABEL_46;
    if ( v54 == -1 )
      goto LABEL_46;
    v29 = *(_QWORD *)(v27 + 7552) + 16LL * (unsigned int)v53;
    v30 = *(_QWORD *)(v29 + 8);
    if ( !v30 )
      goto LABEL_46;
    v31 = *(_WORD *)(v30 + 2LL * v54);
    if ( v31 )
      *(_WORD *)(v30 + 2LL * v54) = v31 - 1;
    if ( v31 == 1 )
    {
      if ( v16 )
      {
        v56 = (unsigned __int64)(unsigned int)*v28 << *(_BYTE *)(v27 + 484);
        if ( (*(_WORD *)v29)-- == 1 )
        {
          ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v29 + 8));
          *(_QWORD *)(v29 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v27 + 7472));
        v43 = *(_QWORD *)(v27 + 48);
        if ( v43 )
        {
          v44 = *(_QWORD *)(v43 + 264);
          if ( v44 )
            CcUnmapFileOffsetFromSystemCache(v44, &v56, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v29;
        NtfsMftViewAddToDelayedUnmap(v27, v28);
      }
    }
    else
    {
LABEL_46:
      ExReleaseFastMutex((PFAST_MUTEX)(v27 + 7472));
    }
  }
  if ( *((_QWORD *)*a2 + 24) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)*a2 + 11) + 728LL));
    v40 = *a2;
    --**((_DWORD **)*a2 + 24);
    v41 = (_DWORD *)v40[24];
    if ( !*v41 )
      ExFreePoolWithTag(v41, 0);
    v40[24] = 0LL;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)*a2 + 11) + 728LL));
  }
  v32 = (char *)*a2 + 200;
  if ( *v32 )
    NtfsDereferenceQuotaControlBlock(*((_QWORD *)*a2 + 11), v32, 0LL);
  v33 = NtfsAddStructToRollbackList(a1, 1827LL, *a2, 0LL);
  if ( v33 )
    NtfsProcessRollbackStruct(v34, v33, 16LL);
  v35 = *(_QWORD *)(a1 + 104);
  if ( a1 != v35 )
  {
    v50 = NtfsAddStructToRollbackList(v35, 1827LL, *a2, 0LL);
    if ( v50 )
      NtfsProcessRollbackStruct(v51, v50, 16LL);
  }
  v36 = *((_QWORD *)*a2 + 36);
  if ( v36 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v36 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)*a2 + 36) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*((PVOID *)*a2 + 36));
    *((_QWORD *)*a2 + 36) = 0LL;
  }
  if ( !v6 )
  {
    v37 = (_BYTE *)*((_QWORD *)*a2 + 35);
    if ( v37 )
      *v37 = 1;
  }
  if ( (*((_DWORD *)*a2 + 1) & 4) == 0 )
    FsRtlTeardownPerFileContexts((PVOID *)*a2 + 39);
  if ( v6 )
  {
    *((_DWORD *)*a2 + 1) |= 0x4000000u;
  }
  else
  {
    v38 = (_SLIST_ENTRY *)*a2;
    v39 = *((_DWORD *)*a2 + 1);
    if ( (v39 & 2) != 0 )
    {
      ExFreePoolWithTag(*a2, 0);
    }
    else if ( (v39 & 0x400) != 0 )
    {
      ++dword_1C008429C;
      if ( ExQueryDepthSList(&NtfsFcbIndexLookasideList) >= (unsigned __int16)word_1C0084290 )
      {
        ++dword_1C00842A0;
        ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00842B8)(v38);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsFcbIndexLookasideList, v38);
      }
    }
    else
    {
      ++dword_1C008431C;
      if ( ExQueryDepthSList(&NtfsFcbDataLookasideList) >= (unsigned __int16)word_1C0084310 )
      {
        ++dword_1C0084320;
        ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0084338)(v38);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsFcbDataLookasideList, v38);
      }
    }
  }
  *a2 = 0LL;
}
