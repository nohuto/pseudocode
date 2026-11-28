/*
 * XREFs of NtfsDeleteFcb @ 0x1C00DD1B0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsInitializeQuotaFile @ 0x1C010E624 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C010E6B0 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C010E744 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C011126C (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     NtfsDeleteVcb @ 0x1C013C060 (NtfsDeleteVcb.c)
 *     TxfCreateBackupFile @ 0x1C01C8BD8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C00159B4 (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1C0015AAC (NtfsFreeEresource.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C00164B4 (NtfsGetArrayAndCounterIdx.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsProcessRollbackStruct @ 0x1C00CC078 (NtfsProcessRollbackStruct.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0103C08 (NtfsFreeFcbUsnRecord.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01B0040 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C01B1664 (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, PVOID *a2, _BYTE *a3)
{
  __int64 v4; // rsi
  int v5; // ecx
  bool v7; // bp
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  char *v10; // rax
  __int64 v11; // rdx
  char **v12; // rcx
  __int64 *v13; // r14
  PVOID v14; // r12
  int v15; // r15d
  __int64 v16; // rax
  char v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rcx
  struct _ERESOURCE *v20; // rcx
  __int64 v21; // rsi
  _QWORD *v22; // rcx
  __int64 v23; // rsi
  void *v24; // rcx
  char *v25; // rax
  __int64 v26; // r15
  _DWORD *v27; // r12
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int16 v30; // r8
  _QWORD *v31; // rdx
  char *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  _BYTE *v36; // rcx
  _SLIST_ENTRY *v37; // rdi
  int v38; // eax
  _QWORD *v39; // rsi
  _DWORD *v40; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  char *v44; // rax
  __int64 v45; // rcx
  void *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  struct _ERESOURCE *v49; // rcx
  __int64 Buffer[3]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v51; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v52; // [rsp+88h] [rbp+10h] BYREF
  _BYTE *v53; // [rsp+90h] [rbp+18h]
  unsigned int v54; // [rsp+98h] [rbp+20h] BYREF

  v53 = a3;
  v4 = a1;
  v5 = *(_DWORD *)(a1 + 12);
  v7 = (v5 & 0x20) != 0 && (*((_DWORD *)*a2 + 1) & 0x2000000) != 0;
  LOBYTE(v51) = (v5 & 0x8000) == 0;
  v8 = (__int64)*a2;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x2000) != 0 && (*(_DWORD *)(a1 + 4) & 0x40000000) == 0 )
    __int2c();
  NtfsFreeSnapshotsForFcb(a1, v8);
  v9 = *a2;
  if ( (*((_DWORD *)*a2 + 1) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v7 )
  {
    v10 = (char *)(v9 + 9);
    if ( v9[9] )
    {
      v11 = *(_QWORD *)v10;
      v12 = (char **)v9[10];
      if ( *(char **)(*(_QWORD *)v10 + 8LL) != v10 || *v12 != v10 )
        __fastfail(3u);
      *v12 = (char *)v11;
      *(_QWORD *)(v11 + 8) = v12;
      *((_QWORD *)*a2 + 9) = 0LL;
    }
  }
  do
  {
    v13 = *(__int64 **)(v4 + 32);
    v14 = *a2;
    v15 = *(unsigned __int16 *)(v4 + 26);
    if ( v13 )
    {
      if ( v15 == 1 )
        v13 = (__int64 *)(v4 + 32);
      do
      {
        v47 = *v13;
        if ( *v13 && (PVOID)v47 == v14 )
        {
          if ( *(_WORD *)v47 == 1805 )
          {
            NtfsReleaseQuotaControl(v4, *v13);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v47 + 96) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v13 + 96) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v4, *v13);
            }
            v48 = *v13;
            if ( *(_WORD *)*v13 == 1794 )
              v49 = (struct _ERESOURCE *)(*(_QWORD *)(v48 + 96) + 64LL);
            else
              v49 = *(struct _ERESOURCE **)(v48 + 8);
            ExReleaseResourceLite(v49);
          }
          *v13 = 0LL;
          if ( *(_WORD *)(v4 + 26) == 1 )
            *(_WORD *)(v4 + 26) = 0;
        }
        ++v13;
        --v15;
      }
      while ( v15 );
    }
    v16 = *(_QWORD *)(v4 + 104);
    if ( v4 == v16 )
      break;
    v4 = *(_QWORD *)(v4 + 104);
  }
  while ( v16 );
  v17 = 0;
  if ( *((int *)*a2 + 40) < 0 )
    *(_DWORD *)(a1 + 396) &= ~0x8000u;
  if ( !v7 )
  {
    if ( *(PVOID *)(a1 + 40) == *a2 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(PVOID *)(a1 + 48) == *a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
    v18 = *(_QWORD *)(a1 + 104);
    if ( v18 )
    {
      if ( *(PVOID *)(v18 + 40) == *a2 )
        *(_QWORD *)(v18 + 40) = 0LL;
      v19 = *(_QWORD *)(a1 + 104);
      if ( *(PVOID *)(v19 + 48) == *a2 )
        *(_QWORD *)(v19 + 48) = 0LL;
    }
    if ( **((_WORD **)*a2 + 12) == 1861 )
    {
      v20 = (struct _ERESOURCE *)*((_QWORD *)*a2 + 13);
      if ( v20 )
      {
        NtfsFreeEresource(v20);
        *((_QWORD *)*a2 + 13) = 0LL;
      }
    }
    v21 = *((_QWORD *)*a2 + 12);
    ExReinitializeResourceLite((PERESOURCE)(v21 + 64));
    if ( *(_WORD *)v21 == 1861 )
    {
      ++dword_1C007921C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedIndexLookasideList) >= (unsigned __int16)word_1C0079210 )
      {
        ++dword_1C0079220;
        ((void (__fastcall *)(__int64))qword_1C0079238)(v21);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsFcbNonpagedIndexLookasideList, (PSLIST_ENTRY)v21);
      }
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v21 + 240));
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedDataLookasideList, (PVOID)v21);
    }
    *((_QWORD *)*a2 + 12) = 0LL;
    v22 = *a2;
    if ( (*((_DWORD *)*a2 + 1) & 0x40) != 0 )
    {
      Buffer[0] = v22[1];
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v22[11] + 1352LL), Buffer);
      v17 = 1;
      *((_DWORD *)*a2 + 1) &= ~0x40u;
    }
  }
  v23 = *((_QWORD *)*a2 + 37);
  if ( v23 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
    v46 = *(void **)(v23 + 152);
    if ( v46 )
    {
      ExFreePoolWithTag(v46, 0);
      *(_QWORD *)(v23 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
  }
  if ( *((_QWORD *)*a2 + 33) )
    NtfsFreeFcbUsnRecord(a1, a2);
  v24 = (void *)*((_QWORD *)*a2 + 37);
  if ( v24 )
  {
    TxfDereferenceTxfFcb(v24);
    *((_QWORD *)*a2 + 37) = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)*a2 + 11) + 616LL));
  *v53 = 0;
  if ( v17 )
  {
    v25 = (char *)*a2;
    v52 = 0;
    v54 = 0;
    v26 = *((_QWORD *)v25 + 11);
    v27 = v25 + 8;
    ExAcquireFastMutex((PFAST_MUTEX)(v26 + 7416));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v26 + 7416), v27, &v52, &v54);
    if ( v52 == -1 )
      goto LABEL_45;
    if ( v54 == -1 )
      goto LABEL_45;
    v28 = *(_QWORD *)(v26 + 7496) + 16LL * v52;
    v29 = *(_QWORD *)(v28 + 8);
    if ( !v29 )
      goto LABEL_45;
    v30 = *(_WORD *)(v29 + 2LL * v54);
    if ( v30 )
      *(_WORD *)(v29 + 2LL * v54) = v30 - 1;
    if ( v30 == 1 )
    {
      if ( (_BYTE)v51 )
      {
        --*(_WORD *)v28;
        NtfsMftViewAddToDelayedUnmap(v26, v27);
      }
      else
      {
        v51 = (unsigned __int64)(unsigned int)*v27 << *(_BYTE *)(v26 + 476);
        if ( (*(_WORD *)v28)-- == 1 )
        {
          ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v28 + 8));
          *(_QWORD *)(v28 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v26 + 7416));
        v42 = *(_QWORD *)(v26 + 48);
        if ( v42 )
        {
          v43 = *(_QWORD *)(v42 + 264);
          if ( v43 )
            CcUnmapFileOffsetFromSystemCache(v43, &v51, 0x40000LL, 0LL);
        }
      }
    }
    else
    {
LABEL_45:
      ExReleaseFastMutex((PFAST_MUTEX)(v26 + 7416));
    }
  }
  if ( *((_QWORD *)*a2 + 24) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)*a2 + 11) + 672LL));
    v39 = *a2;
    --**((_DWORD **)*a2 + 24);
    v40 = (_DWORD *)v39[24];
    if ( !*v40 )
      ExFreePoolWithTag(v40, 0);
    v39[24] = 0LL;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)*a2 + 11) + 672LL));
  }
  v31 = (char *)*a2 + 200;
  if ( *v31 )
    NtfsDereferenceQuotaControlBlock(*((_QWORD *)*a2 + 11), v31, 0LL);
  v32 = (char *)NtfsAddStructToRollbackList(a1, 1827LL, *a2, 0LL);
  if ( v32 )
    NtfsProcessRollbackStruct(v33, v32, 16);
  v34 = *(_QWORD *)(a1 + 104);
  if ( a1 != v34 )
  {
    v44 = (char *)NtfsAddStructToRollbackList(v34, 1827LL, *a2, 0LL);
    if ( v44 )
      NtfsProcessRollbackStruct(v45, v44, 16);
  }
  v35 = *((_QWORD *)*a2 + 35);
  if ( v35 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v35 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)*a2 + 35) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*((PVOID *)*a2 + 35));
    *((_QWORD *)*a2 + 35) = 0LL;
  }
  if ( !v7 )
  {
    v36 = (_BYTE *)*((_QWORD *)*a2 + 34);
    if ( v36 )
      *v36 = 1;
  }
  if ( (*((_DWORD *)*a2 + 1) & 4) == 0 )
    FsRtlTeardownPerFileContexts((PVOID *)*a2 + 38);
  if ( v7 )
  {
    *((_DWORD *)*a2 + 1) |= 0x4000000u;
    goto LABEL_66;
  }
  v37 = (_SLIST_ENTRY *)*a2;
  v38 = *((_DWORD *)*a2 + 1);
  if ( (v38 & 2) != 0 )
  {
    ExFreePoolWithTag(*a2, 0);
    *a2 = 0LL;
  }
  else if ( (v38 & 0x400) != 0 )
  {
    ++dword_1C007901C;
    if ( ExQueryDepthSList(&NtfsFcbIndexLookasideList) < (unsigned __int16)word_1C0079010 )
    {
      ExpInterlockedPushEntrySList(&NtfsFcbIndexLookasideList, v37);
LABEL_66:
      *a2 = 0LL;
      return;
    }
    ++dword_1C0079020;
    ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0079038)(v37);
    *a2 = 0LL;
  }
  else
  {
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbDataLookasideList, *a2);
    *a2 = 0LL;
  }
}
