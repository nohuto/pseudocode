/*
 * XREFs of NtfsCommonClose @ 0x1C00D0B50
 * Callers:
 *     NtfsFsdClose @ 0x1C00C75A0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfFo @ 0x1C014B294 (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01A9270 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PSLIST_ENTRY *a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  int v12; // r12d
  char v13; // r14
  char v14; // bl
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  PSLIST_ENTRY v19; // rcx
  __int64 v20; // r12
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rcx
  int v24; // ecx
  char v25; // r14
  __int64 v26; // r12
  __int64 v27; // rax
  __int64 v28; // rdx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  _SLIST_ENTRY *v33; // rcx
  _WORD *v34; // rcx
  bool v35; // zf
  void *v36; // rcx
  void *v37; // rcx
  __int64 v38; // rax
  void *v39; // rcx
  __int64 v40; // r14
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  _QWORD *v48; // rdx
  _QWORD *v49; // rdx
  struct _ERESOURCE *v50; // rcx
  int v52; // eax
  void *v53; // rcx
  __int64 v54; // r8
  char v55; // [rsp+41h] [rbp-87h]
  char v56; // [rsp+43h] [rbp-85h] BYREF
  unsigned int v57; // [rsp+44h] [rbp-84h]
  BOOLEAN v58; // [rsp+48h] [rbp-80h]
  char v59; // [rsp+49h] [rbp-7Fh]
  char v60; // [rsp+4Ah] [rbp-7Eh]
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-78h]
  __int64 v62; // [rsp+60h] [rbp-68h]
  __int64 v63; // [rsp+68h] [rbp-60h]
  __int64 v64; // [rsp+78h] [rbp-50h]

  v55 = 0;
  v56 = 0;
  v12 = 9;
  v13 = 0;
  v60 = 0;
  v57 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    v12 = 11;
  while ( 1 )
  {
    v14 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 259LL;
        v54 = 525567LL;
        goto LABEL_166;
      }
      v55 = 1;
    }
    else
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v53 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v53 )
        {
          CcUnpinData(v53);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2184), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v54 = 525574LL;
          goto LABEL_166;
        }
        return 259LL;
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v12) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2184));
      if ( !NtfsStatusDebugFlags )
        return 259LL;
      v54 = 525604LL;
LABEL_166:
      NtfsStatusTraceAndDebugInternal(0LL, 0x103u, v54);
      return 259LL;
    }
    v15 = *(_DWORD *)(a2 + 496);
    if ( (v15 & 0x10000) != 0
      || (*(_BYTE *)(a4 + 4) & 2) != 0
      || (v15 & 0x80000) == 0
      || !*(_WORD *)(a3 + 172)
      || (v15 & 0x1000040) != 0 )
    {
      goto LABEL_9;
    }
    v14 = 1;
    NtfsReleaseFcb(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v12) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2184));
      if ( !NtfsStatusDebugFlags )
        return 259LL;
      v54 = 525647LL;
      goto LABEL_166;
    }
    v52 = *(_DWORD *)(a2 + 496);
    if ( (v52 & 0x80000) == 0 || !*(_WORD *)(a3 + 172) || (v52 & 0x1000040) != 0 )
      v14 = 0;
LABEL_9:
    if ( v55 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    ExReleaseResourceLite((PERESOURCE)(a4 + 2184));
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( !*(_QWORD *)(a3 + 264) )
    goto LABEL_18;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v16 = *(_QWORD *)(a3 + 264);
  if ( v16 && *(_DWORD *)(v16 + 248) )
  {
    v13 = 1;
    v60 = 1;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  if ( *(_DWORD *)(a3 + 20) )
    goto LABEL_18;
  v17 = *(_QWORD *)(a3 + 296);
  if ( v17 )
  {
    if ( *(_QWORD *)(v17 + 24) )
      goto LABEL_18;
  }
  if ( !v13
    || (*(_BYTE *)(a4 + 4) & 2) != 0
    || (*(_DWORD *)(a2 + 496) & 0x1010000) != 0
    || (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    goto LABEL_18;
  }
  v40 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a3, v40, 1);
    v40 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 60) == 128 )
    {
      v42 = (SECTION_OBJECT_POINTERS *)(NextChildScb[34] + 16LL);
      if ( v42->DataSectionObject )
      {
        if ( !MmCanFileBeTruncated(v42, &NtfsLarge0) )
          break;
      }
    }
  }
  if ( v40 )
  {
LABEL_18:
    if ( v14 )
    {
      NtfsWriteFileSizes(a1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      v18 = a2;
      *(_DWORD *)(a2 + 496) &= ~0x80000u;
      if ( v57 == 259 )
        goto LABEL_131;
    }
    else
    {
      v18 = a2;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v18 = a2;
    }
    if ( a6 )
    {
      v19 = *a5;
      v20 = *(_QWORD *)(v18 + 168);
      v64 = v20;
      ListEntry = 0LL;
      if ( v19 )
      {
        if ( (*(_DWORD *)(&v19->Next + 1) & 1) != 0 )
        {
LABEL_25:
          if ( v19 )
            _InterlockedAnd((volatile signed __int32 *)&v19->Next + 2, 0xFFFFFFFE);
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 64LL)) )
            v58 = 0;
          else
            v58 = NtfsAcquireResourceShared(v21, v20, 1u);
          v22 = a6 - 16;
          v18 = a2;
          v23 = *(_QWORD *)(a2 + 512);
          v62 = v23;
          if ( v23 )
          {
            ListEntry = *(PSLIST_ENTRY *)(v23 + 64);
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&ListEntry[8].Next + 1), 1u);
            v23 = v62;
            v18 = a2;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 64), 0xFFFFFFFF) == 1
            && a6 != *(_QWORD *)(v18 + 272) + 16LL )
          {
            if ( (*(_DWORD *)(v22 + 68) & 1) != 0 )
            {
              *(_WORD *)v22 = 0;
            }
            else
            {
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
              v23 = v62;
              v18 = a2;
            }
            if ( v23 )
            {
              v49 = *(_QWORD **)(v23 + 112);
              if ( v49 && *v49 == v22 )
              {
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v49);
                *(_QWORD *)(v62 + 112) = 0LL;
              }
              v18 = a2;
            }
          }
          if ( ListEntry )
          {
            ExReleaseResourceLite(*((PERESOURCE *)&ListEntry[8].Next + 1));
            v18 = a2;
          }
          if ( v58 )
          {
            if ( *(_WORD *)v64 == 1794 )
              v50 = (struct _ERESOURCE *)(*(_QWORD *)(v64 + 96) + 64LL);
            else
              v50 = *(struct _ERESOURCE **)(v64 + 8);
            ExReleaseResourceLite(v50);
            v18 = a2;
          }
        }
      }
      else if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
      {
        goto LABEL_25;
      }
    }
    v24 = *(_DWORD *)(a3 + 4);
    v25 = (v24 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(&(*a5)->Next + 1) & 4) != 0 || (v24 & 0x40000000) != 0);
    v59 = v25;
    if ( *a5 )
    {
      v26 = *((_QWORD *)&(*a5)[4].Next + 1);
      v63 = v26;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      if ( *((_QWORD *)&(*a5)[4].Next + 1) )
      {
        v27 = (__int64)(&(*a5)[3].Next + 1);
        v28 = *(_QWORD *)v27;
        Next = (*a5)[4].Next;
        if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || Next->Next != (_SLIST_ENTRY *)v27 )
          __fastfail(3u);
        Next->Next = (_SLIST_ENTRY *)v28;
        *(_QWORD *)(v28 + 8) = Next;
        *((_QWORD *)&(*a5)[4].Next + 1) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v30 = *a5;
      if ( LOWORD((*a5)->Next) == 1800 )
      {
        v36 = (void *)*((_QWORD *)&v30[9].Next + 1);
        if ( v36 )
        {
          if ( (HIDWORD(v30->Next) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v36);
          else
            ExFreePoolWithTag(v36, 0);
          *((_QWORD *)&(*a5)[9].Next + 1) = 0LL;
          _InterlockedAnd((volatile signed __int32 *)&(*a5)->Next + 1, 0xFEFFFFFF);
          v25 = v59;
          LODWORD(v26) = v63;
        }
        v37 = (void *)*((_QWORD *)&(*a5)[10].Next + 1);
        if ( v37 )
          ExFreePoolWithTag(v37, 0);
        v38 = *((_QWORD *)&(*a5)[8].Next + 1);
        if ( v38 )
        {
          v39 = *(void **)(v38 + 96);
          if ( v39 != (void *)(v38 + 112) )
            ExFreePoolWithTag(v39, 0);
          ListEntry = (PSLIST_ENTRY)*((_QWORD *)&(*a5)[8].Next + 1);
          ++dword_1C007E3DC;
          if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C007E3D0 )
          {
            ++dword_1C007E3E0;
            ((void (__fastcall *)(PSLIST_ENTRY))qword_1C007E3F8)(ListEntry);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
          }
        }
      }
      if ( (HIDWORD((*a5)->Next) & 0x4000) != 0 )
        ExFreePoolWithTag(*((PVOID *)&(*a5)[1].Next + 1), 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v31 = (__int64)(&(*a5)[2].Next + 1);
      v32 = *(_QWORD *)v31;
      v33 = (*a5)[3].Next;
      if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 || v33->Next != (_SLIST_ENTRY *)v31 )
        __fastfail(3u);
      v33->Next = (_SLIST_ENTRY *)v32;
      *(_QWORD *)(v32 + 8) = v33;
      (*a5)[3].Next = (_SLIST_ENTRY *)2989;
      *((_QWORD *)&(*a5)[2].Next + 1) = 2989LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      if ( (*a5)[5].Next )
        TxfDeleteTxfFo(*(_QWORD *)(a3 + 280));
      v34 = *a5;
      if ( *a5 == (PSLIST_ENTRY)(a3 + 904) || v34 == (_WORD *)(a3 + 1032) )
      {
        *v34 = 0;
      }
      else
      {
        v35 = *v34 == 1800;
        *v34 = 0;
        ListEntry = *a5;
        if ( v35 )
        {
          ++dword_1C007DE5C;
          if ( ExQueryDepthSList(&NtfsCcbLookasideList) >= (unsigned __int16)word_1C007DE50 )
          {
            ++dword_1C007DE60;
            ((void (__fastcall *)(PSLIST_ENTRY))qword_1C007DE78)(ListEntry);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, ListEntry);
          }
        }
        else
        {
          ++dword_1C007DDDC;
          if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) >= (unsigned __int16)word_1C007DDD0 )
          {
            ++dword_1C007DDE0;
            ((void (__fastcall *)(PSLIST_ENTRY))qword_1C007DDF8)(ListEntry);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, ListEntry);
          }
        }
      }
      *a5 = 0LL;
      v18 = a2;
    }
    else
    {
      LODWORD(v26) = 0;
      v63 = 0LL;
    }
    NtfsDecrementCloseCounts(a1, v18, v26, v25, a8, 0, &v56);
    if ( a9 )
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 4856));
    goto LABEL_131;
  }
  if ( (v12 & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v43 = (_QWORD *)(a1 + 112);
      if ( (_QWORD *)*v43 == v43 )
        break;
      v44 = a3 + 72;
      if ( a3 + 72 == *v43 )
      {
        v45 = *(_QWORD *)v44;
        v46 = *(_QWORD **)(a3 + 80);
        if ( *(_QWORD *)(*(_QWORD *)v44 + 8LL) != v44 || *v46 != v44 )
          __fastfail(3u);
        *v46 = v45;
        *(_QWORD *)(v45 + 8) = v46;
        *(_QWORD *)v44 = 0LL;
      }
      else
      {
        NtfsReleaseFcb(a1, *v43 - 72LL);
      }
    }
    v47 = (_QWORD *)(a3 + 72);
    if ( !*(_QWORD *)(a3 + 72) )
    {
      v48 = *(_QWORD **)(a1 + 120);
      if ( *v48 != a1 + 112 )
        __fastfail(3u);
      *v47 = a1 + 112;
      *(_QWORD *)(a3 + 80) = v48;
      *v48 = v47;
      *(_QWORD *)(a1 + 120) = v47;
    }
    goto LABEL_18;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 525761LL);
  v57 = 259;
LABEL_131:
  if ( !v56 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v55 )
    NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)a4);
  else
    ExReleaseResourceLite((PERESOURCE)(a4 + 2184));
  if ( v57 != 259 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( v57 )
        NtfsStatusTraceAndDebugInternal(a1, v57, 526037LL);
    }
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v57, 1u, 1);
  }
  return v57;
}
