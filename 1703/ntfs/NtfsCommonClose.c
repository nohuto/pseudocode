/*
 * XREFs of NtfsCommonClose @ 0x1C00C43A0
 * Callers:
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfFo @ 0x1C014B980 (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01C7B00 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _SLIST_ENTRY **a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  char v12; // r15
  int v13; // ebx
  char v14; // r14
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r15
  _SLIST_ENTRY *v20; // rcx
  __int64 v21; // r15
  __int64 v22; // rcx
  BOOLEAN v23; // r12
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // ecx
  char v28; // r14
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // rdx
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  _SLIST_ENTRY *v36; // rcx
  _SLIST_ENTRY *v37; // rcx
  _SLIST_ENTRY *v38; // r12
  __int64 v39; // r8
  void *v40; // rcx
  void *v41; // rcx
  __int64 v42; // rax
  void *v43; // rcx
  _SLIST_ENTRY *v44; // r12
  _SLIST_ENTRY *v45; // r12
  __int64 v46; // r15
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v48; // rcx
  __int64 v49; // r8
  _QWORD *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  _QWORD *v53; // rax
  _QWORD *v54; // rax
  _QWORD *v55; // rdx
  _QWORD *v56; // rdx
  struct _ERESOURCE *v57; // rcx
  __int64 v58; // r9
  int v60; // eax
  void *v61; // rcx
  __int64 v62; // r8
  char v63; // [rsp+41h] [rbp-87h]
  char v64[2]; // [rsp+42h] [rbp-86h] BYREF
  unsigned int v65; // [rsp+44h] [rbp-84h]
  char v66; // [rsp+48h] [rbp-80h]
  char v67; // [rsp+49h] [rbp-7Fh]
  char v68; // [rsp+4Ah] [rbp-7Eh]
  __int64 v69; // [rsp+50h] [rbp-78h]
  __int64 v70; // [rsp+58h] [rbp-70h]
  __int64 v71; // [rsp+60h] [rbp-68h]
  __int64 v72; // [rsp+70h] [rbp-58h]

  v63 = 0;
  v64[0] = 0;
  v12 = 0;
  v68 = 0;
  v65 = 0;
  v13 = ~(2 * (unsigned __int8)*(_DWORD *)(a1 + 8)) & 2 | 9;
  while ( 1 )
  {
    v14 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 259LL;
        v62 = 525448LL;
        goto LABEL_163;
      }
      v63 = 1;
    }
    else
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v61 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v61 )
        {
          CcUnpinData(v61);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2232), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v62 = 525455LL;
          goto LABEL_163;
        }
        return 259LL;
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v13) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2232));
      if ( !NtfsStatusDebugFlags )
        return 259LL;
      v62 = 525485LL;
LABEL_163:
      NtfsStatusTraceAndDebugInternal(0LL, 0x103u, v62);
      return 259LL;
    }
    v67 = 1;
    v16 = *(_DWORD *)(a2 + 496);
    if ( (*(_BYTE *)(a4 + 4) & 2) != 0
      || (v16 & 0x10000) != 0
      || (v16 & 0x80000) == 0
      || !*(_WORD *)(a3 + 172)
      || (v16 & 0x1000040) != 0 )
    {
      goto LABEL_8;
    }
    v14 = 1;
    NtfsReleaseFcb(a1, a3, v15);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v13) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2232));
      if ( !NtfsStatusDebugFlags )
        return 259LL;
      v62 = 525528LL;
      goto LABEL_163;
    }
    v67 = 1;
    v60 = *(_DWORD *)(a2 + 496);
    if ( (v60 & 0x80000) == 0 || !*(_WORD *)(a3 + 172) || (v60 & 0x1000040) != 0 )
      v14 = 0;
LABEL_8:
    if ( v63 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3, v15);
    ExReleaseResourceLite((PERESOURCE)(a4 + 2232));
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( !*(_QWORD *)(a3 + 272) )
    goto LABEL_17;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v17 = *(_QWORD *)(a3 + 272);
  if ( v17 && *(_DWORD *)(v17 + 248) )
  {
    v12 = 1;
    v68 = 1;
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
  if ( !v12
    || (*(_BYTE *)(a4 + 4) & 2) != 0
    || (*(_DWORD *)(a2 + 496) & 0x1010000) != 0
    || (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    goto LABEL_17;
  }
  v46 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a3, v46, 1);
    v46 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 60) == 128 )
    {
      v48 = (SECTION_OBJECT_POINTERS *)(NextChildScb[34] + 16LL);
      if ( v48->DataSectionObject )
      {
        if ( !MmCanFileBeTruncated(v48, &NtfsLarge0) )
          break;
      }
    }
  }
  if ( v46 )
  {
LABEL_17:
    if ( v14 )
    {
      v19 = a2;
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a2 + 496) &= ~0x80000u;
      if ( v65 == 259 )
        goto LABEL_128;
    }
    else
    {
      v19 = a2;
    }
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    if ( a6 )
    {
      v20 = *a5;
      v21 = *(_QWORD *)(v19 + 168);
      v72 = v21;
      v70 = 0LL;
      if ( v20 )
      {
        if ( (*(_DWORD *)(&v20->Next + 1) & 1) != 0 )
        {
LABEL_24:
          if ( v20 )
            _InterlockedAnd((volatile signed __int32 *)&v20->Next + 2, 0xFFFFFFFE);
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v21 + 96) + 64LL)) )
            v23 = 0;
          else
            v23 = NtfsAcquireResourceShared(v22, v21, 1u);
          v24 = a6 - 16;
          v25 = a2;
          v26 = *(_QWORD *)(a2 + 512);
          v69 = v26;
          if ( v26 )
          {
            v70 = *(_QWORD *)(v26 + 64);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v70 + 136), 1u);
            v26 = v69;
            v25 = a2;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 64), 0xFFFFFFFF) == 1
            && a6 != *(_QWORD *)(v25 + 272) + 16LL )
          {
            if ( (*(_DWORD *)(v24 + 68) & 1) != 0 )
            {
              *(_WORD *)v24 = 0;
            }
            else
            {
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
              v26 = v69;
            }
            if ( v26 )
            {
              v56 = *(_QWORD **)(v26 + 112);
              if ( v56 )
              {
                if ( *v56 == v24 )
                {
                  ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v56);
                  *(_QWORD *)(v69 + 112) = 0LL;
                }
              }
            }
          }
          if ( v70 )
            ExReleaseResourceLite(*(PERESOURCE *)(v70 + 136));
          if ( v23 )
          {
            if ( *(_WORD *)v72 == 1794 )
              v57 = (struct _ERESOURCE *)(*(_QWORD *)(v72 + 96) + 64LL);
            else
              v57 = *(struct _ERESOURCE **)(v72 + 8);
            ExReleaseResourceLite(v57);
          }
        }
      }
      else if ( (*(_DWORD *)(v21 + 4) & 4) == 0 )
      {
        goto LABEL_24;
      }
    }
    v27 = *(_DWORD *)(a3 + 4);
    v28 = (v27 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(&(*a5)->Next + 1) & 4) != 0 || (v27 & 0x40000000) != 0);
    v66 = v28;
    if ( *a5 )
    {
      v29 = *((_QWORD *)&(*a5)[4].Next + 1);
      v71 = v29;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      if ( *((_QWORD *)&(*a5)[4].Next + 1) )
      {
        v30 = (__int64)(&(*a5)[3].Next + 1);
        v31 = *(_QWORD *)v30;
        Next = (*a5)[4].Next;
        if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 || Next->Next != (_SLIST_ENTRY *)v30 )
          __fastfail(3u);
        Next->Next = (_SLIST_ENTRY *)v31;
        *(_QWORD *)(v31 + 8) = Next;
        *((_QWORD *)&(*a5)[4].Next + 1) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v33 = *a5;
      if ( LOWORD((*a5)->Next) == 1800 )
      {
        v40 = (void *)*((_QWORD *)&v33[9].Next + 1);
        if ( v40 )
        {
          if ( (HIDWORD(v33->Next) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v40);
          else
            ExFreePoolWithTag(v40, 0);
          *((_QWORD *)&(*a5)[9].Next + 1) = 0LL;
          _InterlockedAnd((volatile signed __int32 *)&(*a5)->Next + 1, 0xFEFFFFFF);
          v28 = v66;
          LODWORD(v29) = v71;
        }
        v41 = (void *)*((_QWORD *)&(*a5)[10].Next + 1);
        if ( v41 )
          ExFreePoolWithTag(v41, 0);
        v42 = *((_QWORD *)&(*a5)[8].Next + 1);
        if ( v42 )
        {
          v43 = *(void **)(v42 + 96);
          if ( v43 != (void *)(v42 + 112) )
            ExFreePoolWithTag(v43, 0);
          v44 = (_SLIST_ENTRY *)*((_QWORD *)&(*a5)[8].Next + 1);
          ++dword_1C0083DDC;
          if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C0083DD0 )
          {
            ++dword_1C0083DE0;
            ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0083DF8)(v44);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v44);
          }
        }
      }
      if ( (HIDWORD((*a5)->Next) & 0x4000) != 0 )
        ExFreePoolWithTag(*((PVOID *)&(*a5)[1].Next + 1), 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v34 = (__int64)(&(*a5)[2].Next + 1);
      v35 = *(_QWORD *)v34;
      v36 = (*a5)[3].Next;
      if ( *(_QWORD *)(*(_QWORD *)v34 + 8LL) != v34 || v36->Next != (_SLIST_ENTRY *)v34 )
        __fastfail(3u);
      v36->Next = (_SLIST_ENTRY *)v35;
      *(_QWORD *)(v35 + 8) = v36;
      (*a5)[3].Next = (_SLIST_ENTRY *)2989;
      *((_QWORD *)&(*a5)[2].Next + 1) = 2989LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      if ( (*a5)[5].Next )
        TxfDeleteTxfFo(*(_QWORD *)(a3 + 288));
      v37 = *a5;
      if ( *a5 == (_SLIST_ENTRY *)(a3 + 904) || v37 == (_SLIST_ENTRY *)(a3 + 1032) )
      {
        LOWORD(v37->Next) = 0;
      }
      else if ( LOWORD(v37->Next) == 1800 )
      {
        LOWORD(v37->Next) = 0;
        v45 = *a5;
        ++dword_1C008441C;
        if ( ExQueryDepthSList(&NtfsCcbLookasideList) >= (unsigned __int16)word_1C0084410 )
        {
          ++dword_1C0084420;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0084438)(v45);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, v45);
        }
      }
      else
      {
        LOWORD(v37->Next) = 0;
        v38 = *a5;
        ++dword_1C008439C;
        if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) >= (unsigned __int16)word_1C0084390 )
        {
          ++dword_1C00843A0;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00843B8)(v38);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, v38);
        }
      }
      *a5 = 0LL;
    }
    else
    {
      LODWORD(v29) = 0;
      v71 = 0LL;
    }
    NtfsDecrementCloseCounts(a1, a2, v29, v28, a8, 0, v64);
    if ( a9 )
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 4904));
    goto LABEL_128;
  }
  if ( (v13 & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v50 = (_QWORD *)(a1 + 112);
      if ( (_QWORD *)*v50 == v50 )
        break;
      v51 = a3 + 72;
      if ( a3 + 72 == *v50 )
      {
        v52 = *(_QWORD *)v51;
        v53 = *(_QWORD **)(a3 + 80);
        if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != v51 || *v53 != v51 )
          __fastfail(3u);
        *v53 = v52;
        *(_QWORD *)(v52 + 8) = v53;
        *(_QWORD *)v51 = 0LL;
      }
      else
      {
        NtfsReleaseFcb(a1, *v50 - 72LL, v49);
      }
    }
    v54 = (_QWORD *)(a3 + 72);
    if ( !*(_QWORD *)(a3 + 72) )
    {
      v55 = *(_QWORD **)(a1 + 120);
      if ( *v55 != a1 + 112 )
        __fastfail(3u);
      *v54 = a1 + 112;
      *(_QWORD *)(a3 + 80) = v55;
      *v55 = v54;
      *(_QWORD *)(a1 + 120) = v54;
    }
    goto LABEL_17;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 525642LL);
  v65 = 259;
LABEL_128:
  if ( !v64[0] )
    NtfsReleaseFcbWithPaging(a1, a3, v39);
  if ( v63 )
    NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)a4);
  else
    ExReleaseResourceLite((PERESOURCE)(a4 + 2232));
  if ( v65 != 259 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( v65 )
        NtfsStatusTraceAndDebugInternal(a1, v65, 525918LL);
    }
    LOBYTE(v58) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v65, v58, 1);
  }
  return v65;
}
