/*
 * XREFs of NtfsCommonClose @ 0x1C00D9BD0
 * Callers:
 *     NtfsFsdClose @ 0x1C00D15F0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFreeReadContext @ 0x1C011AE5C (NtOfsFreeReadContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfFo @ 0x1C0164ABC (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01DB4B0 (NtfsCleanupFailedTransaction.c)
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
  __int64 v11; // r13
  char v13; // r14
  __int64 v14; // r12
  char v15; // bl
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rax
  PSLIST_ENTRY v19; // rcx
  __int64 v20; // r12
  __int64 v21; // rcx
  BOOLEAN v22; // r13
  __int64 v23; // r12
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // ecx
  char v27; // r14
  __int64 v28; // rax
  __int64 v29; // rdx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  _SLIST_ENTRY *v34; // rcx
  _WORD *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  __int64 v38; // rax
  void *v39; // rcx
  __int64 v40; // r14
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  __int64 *v47; // rdx
  _QWORD *v48; // rdx
  __int64 v49; // r9
  int v51; // eax
  void *v52; // rcx
  __int64 v53; // r8
  char v54; // [rsp+41h] [rbp-87h]
  char v55[2]; // [rsp+42h] [rbp-86h] BYREF
  unsigned int v56; // [rsp+44h] [rbp-84h]
  char v57; // [rsp+48h] [rbp-80h]
  char v58; // [rsp+49h] [rbp-7Fh]
  char v59; // [rsp+4Ah] [rbp-7Eh]
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-78h]
  __int64 v61; // [rsp+58h] [rbp-70h]
  __int64 v62; // [rsp+68h] [rbp-60h]
  __int64 v63; // [rsp+78h] [rbp-50h]

  v11 = a2;
  v54 = 0;
  v55[0] = 0;
  v13 = 0;
  v59 = 0;
  LODWORD(v14) = 0;
  v56 = 0;
  LODWORD(v61) = 2 * ((*(_DWORD *)(a1 + 8) & 1) == 0) + 9;
  while ( 1 )
  {
    v15 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 259LL;
        v53 = 525448LL;
        goto LABEL_164;
      }
      v54 = 1;
    }
    else
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v52 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v52 )
        {
          CcUnpinData(v52);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2232), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v53 = 525455LL;
          goto LABEL_164;
        }
        return 259LL;
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v61) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2232));
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 259LL;
      v53 = 525485LL;
LABEL_164:
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, v53);
      return 259LL;
    }
    v58 = 1;
    v16 = *(_DWORD *)(v11 + 496);
    if ( (v16 & 0x10000) != 0
      || (*(_BYTE *)(a4 + 4) & 2) != 0
      || (v16 & 0x80000) == 0
      || !*(_WORD *)(a3 + 172)
      || (v16 & 0x1000040) != 0 )
    {
      goto LABEL_8;
    }
    v15 = 1;
    NtfsReleaseFcb(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v61) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2232));
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 259LL;
      v53 = 525528LL;
      goto LABEL_164;
    }
    v58 = 1;
    v51 = *(_DWORD *)(v11 + 496);
    if ( (v51 & 0x80000) == 0 || !*(_WORD *)(a3 + 172) || (v51 & 0x1000040) != 0 )
      v15 = 0;
LABEL_8:
    if ( v54 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    ExReleaseResourceLite((PERESOURCE)(a4 + 2232));
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( !*(_QWORD *)(a3 + 272) )
    goto LABEL_17;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v17 = *(_QWORD *)(a3 + 272);
  if ( v17 && *(_DWORD *)(v17 + 248) )
  {
    v13 = 1;
    v59 = 1;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  if ( *(_DWORD *)(a3 + 20) )
    goto LABEL_17;
  v18 = *(_QWORD *)(a3 + 304);
  if ( v18 )
  {
    if ( *(_QWORD *)(v18 + 24) )
      goto LABEL_17;
  }
  if ( !v13
    || (*(_BYTE *)(a1 + 8) & 4) != 0
    || (*(_DWORD *)(v11 + 496) & 0x1010000) != 0
    || (*(_BYTE *)(a4 + 4) & 2) != 0 )
  {
    goto LABEL_17;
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
LABEL_17:
    if ( v15 )
    {
      NtfsWriteFileSizes(a1, v11, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(v11 + 496) &= ~0x80000u;
      if ( v56 == 259 )
        goto LABEL_129;
    }
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    if ( !a6 )
      goto LABEL_35;
    v19 = *a5;
    v20 = *(_QWORD *)(v11 + 168);
    v63 = v20;
    ListEntry = 0LL;
    if ( v19 )
    {
      if ( (*(_DWORD *)(&v19->Next + 1) & 1) != 0 )
      {
LABEL_23:
        if ( v19 )
          _InterlockedAnd((volatile signed __int32 *)&v19->Next + 2, 0xFFFFFFFE);
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 64LL)) )
          v22 = 0;
        else
          v22 = NtfsAcquireResourceShared(v21, v20, 1u);
        v23 = a6 - 16;
        v24 = a2;
        v25 = *(_QWORD *)(a2 + 512);
        v61 = v25;
        if ( v25 )
        {
          ListEntry = *(PSLIST_ENTRY *)(v25 + 64);
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)&ListEntry[8].Next + 1), 1u);
          v25 = v61;
          v24 = a2;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 64), 0xFFFFFFFF) == 1
          && a6 != *(_QWORD *)(v24 + 272) + 16LL
          && ((*(_DWORD *)(v23 + 68) & 1) == 0
            ? (ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16)),
               v25 = v61)
            : (*(_WORD *)v23 = 0),
              v25 && (v48 = *(_QWORD **)(v25 + 112)) != 0LL && *v48 == v23) )
        {
          ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v48);
          LODWORD(v14) = 0;
          *(_QWORD *)(v61 + 112) = 0LL;
        }
        else
        {
          LODWORD(v14) = 0;
        }
        if ( ListEntry )
          ExReleaseResourceLite(*((PERESOURCE *)&ListEntry[8].Next + 1));
        if ( !v22 )
          goto LABEL_34;
        if ( *(_WORD *)v63 == 1794 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v63 + 96) + 64LL));
LABEL_34:
          v11 = a2;
          goto LABEL_35;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v63 + 8));
        v11 = a2;
LABEL_35:
        v26 = *(_DWORD *)(a3 + 4);
        v27 = (v26 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(&(*a5)->Next + 1) & 4) != 0 || (v26 & 0x40000000) != 0);
        v57 = v27;
        if ( *a5 )
        {
          v14 = *((_QWORD *)&(*a5)[4].Next + 1);
          v62 = v14;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
          if ( *((_QWORD *)&(*a5)[4].Next + 1) )
          {
            v28 = (__int64)(&(*a5)[3].Next + 1);
            v29 = *(_QWORD *)v28;
            Next = (*a5)[4].Next;
            if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 || Next->Next != (_SLIST_ENTRY *)v28 )
              __fastfail(3u);
            Next->Next = (_SLIST_ENTRY *)v29;
            *(_QWORD *)(v29 + 8) = Next;
            *((_QWORD *)&(*a5)[4].Next + 1) = 0LL;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
          v31 = *a5;
          if ( LOWORD((*a5)->Next) == 1800 )
          {
            v36 = (void *)*((_QWORD *)&v31[9].Next + 1);
            if ( v36 )
            {
              if ( (HIDWORD(v31->Next) & 0x1000000) != 0 )
                NtOfsFreeReadContext(v36);
              else
                ExFreePoolWithTag(v36, 0);
              *((_QWORD *)&(*a5)[9].Next + 1) = 0LL;
              _InterlockedAnd((volatile signed __int32 *)&(*a5)->Next + 1, 0xFEFFFFFF);
              v27 = v57;
              LODWORD(v14) = v62;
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
              ++dword_1C0088E1C;
              if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C0088E10 )
              {
                ++dword_1C0088E20;
                ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0088E38)(ListEntry);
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
          v32 = (__int64)(&(*a5)[2].Next + 1);
          v33 = *(_QWORD *)v32;
          v34 = (*a5)[3].Next;
          if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32 || v34->Next != (_SLIST_ENTRY *)v32 )
            __fastfail(3u);
          v34->Next = (_SLIST_ENTRY *)v33;
          *(_QWORD *)(v33 + 8) = v34;
          (*a5)[3].Next = (_SLIST_ENTRY *)2989;
          *((_QWORD *)&(*a5)[2].Next + 1) = 2989LL;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
          if ( (*a5)[5].Next )
            TxfDeleteTxfFo(*(_QWORD *)(a3 + 288));
          v35 = *a5;
          if ( *a5 == (PSLIST_ENTRY)(a3 + 920) || v35 == (_WORD *)(a3 + 1040) )
          {
            *v35 = 0;
          }
          else if ( *v35 == 1800 )
          {
            *v35 = 0;
            ListEntry = *a5;
            ++dword_1C00895DC;
            if ( ExQueryDepthSList(&NtfsCcbLookasideList) >= (unsigned __int16)word_1C00895D0 )
            {
              ++dword_1C00895E0;
              ((void (__fastcall *)(PSLIST_ENTRY))qword_1C00895F8)(ListEntry);
            }
            else
            {
              ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, ListEntry);
            }
          }
          else
          {
            *v35 = 0;
            ListEntry = *a5;
            ++dword_1C008955C;
            if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) >= (unsigned __int16)word_1C0089550 )
            {
              ++dword_1C0089560;
              ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0089578)(ListEntry);
            }
            else
            {
              ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, ListEntry);
            }
          }
          *a5 = 0LL;
        }
        else
        {
          v62 = 0LL;
        }
        NtfsDecrementCloseCounts(a1, v11, v14, v27, a8, 0, v55);
        if ( a9 )
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 4904));
        goto LABEL_129;
      }
    }
    else if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
    {
      goto LABEL_23;
    }
    LODWORD(v14) = 0;
    goto LABEL_35;
  }
  if ( (v61 & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v43 = *(_QWORD *)(a1 + 112);
      v44 = a3 + 72;
      if ( v43 == a1 + 112 )
        break;
      if ( v44 == v43 )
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
        NtfsReleaseFcb(a1, v43 - 72);
      }
    }
    if ( !*(_QWORD *)v44 )
    {
      v47 = *(__int64 **)(a1 + 120);
      if ( *v47 != a1 + 112 )
        __fastfail(3u);
      *(_QWORD *)v44 = a1 + 112;
      *(_QWORD *)(a3 + 80) = v47;
      *v47 = v44;
      *(_QWORD *)(a1 + 120) = v44;
    }
    v11 = a2;
    goto LABEL_17;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 525642LL);
  v56 = 259;
LABEL_129:
  if ( !v55[0] )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v54 )
    NtfsReleaseVcbCheckDelete(a1, a4);
  else
    ExReleaseResourceLite((PERESOURCE)(a4 + 2232));
  if ( v56 != 259 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v56 )
        NtfsStatusTraceAndDebugInternal(a1, v56, 525918LL);
    }
    LOBYTE(v49) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v56, v49, 1);
  }
  return v56;
}
