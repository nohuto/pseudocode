/*
 * XREFs of NtfsCommonClose @ 0x1C00C47A0
 * Callers:
 *     NtfsFsdClose @ 0x1C00CC660 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfFo @ 0x1C01330D0 (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01AD31C (NtfsCleanupFailedTransaction.c)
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
  __int64 v18; // r12
  PSLIST_ENTRY v19; // rcx
  __int64 v20; // r12
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // ecx
  char v26; // r14
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // rdx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  _SLIST_ENTRY *v34; // rcx
  _WORD *v35; // rcx
  bool v36; // zf
  void *v37; // rcx
  void *v38; // rcx
  __int64 v39; // rax
  void *v40; // rcx
  __int64 v41; // r14
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v43; // rcx
  _QWORD *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 *v48; // rdx
  _QWORD *v49; // rdx
  struct _ERESOURCE *v50; // rcx
  __int64 v51; // r9
  int v53; // eax
  void *v54; // rcx
  int v55; // r8d
  char v56; // [rsp+41h] [rbp-87h]
  char v57; // [rsp+43h] [rbp-85h] BYREF
  unsigned __int32 v58; // [rsp+44h] [rbp-84h]
  BOOLEAN v59; // [rsp+48h] [rbp-80h]
  char v60; // [rsp+49h] [rbp-7Fh]
  char v61; // [rsp+4Ah] [rbp-7Eh]
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-78h]
  __int64 v63; // [rsp+60h] [rbp-68h]
  __int64 v64; // [rsp+68h] [rbp-60h]
  __int64 v65; // [rsp+70h] [rbp-58h]

  v56 = 0;
  v57 = 0;
  v12 = 9;
  v13 = 0;
  v60 = 0;
  v58 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    v12 = 11;
  while ( 1 )
  {
    v14 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 259LL;
        v55 = 525448;
        goto LABEL_165;
      }
      v56 = 1;
    }
    else
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v54 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v54 )
        {
          CcUnpinData(v54);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2176), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v55 = 525455;
          goto LABEL_165;
        }
        return 259LL;
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v12) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2176));
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 259LL;
      v55 = 525485;
LABEL_165:
      NtfsStatusTraceAndDebugInternal(0LL, 259, v55);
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
      ExReleaseResourceLite((PERESOURCE)(a4 + 2176));
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 259LL;
      v55 = 525528;
      goto LABEL_165;
    }
    v53 = *(_DWORD *)(a2 + 496);
    if ( (v53 & 0x80000) == 0 || !*(_WORD *)(a3 + 172) || (v53 & 0x1000040) != 0 )
      v14 = 0;
LABEL_9:
    if ( v56 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    ExReleaseResourceLite((PERESOURCE)(a4 + 2176));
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
  v41 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a3, v41, 1);
    v41 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 60) == 128 )
    {
      v43 = (SECTION_OBJECT_POINTERS *)(NextChildScb[34] + 16LL);
      if ( v43->DataSectionObject )
      {
        if ( !MmCanFileBeTruncated(v43, &NtfsLarge0) )
          break;
      }
    }
  }
  if ( v41 )
  {
LABEL_18:
    if ( v14 )
    {
      v18 = a2;
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a2 + 496) &= ~0x80000u;
      if ( v58 == 259 )
        goto LABEL_130;
    }
    else
    {
      v18 = a2;
    }
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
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
            *((_DWORD *)&v19->Next + 2) &= ~1u;
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 64LL)) )
            v59 = 0;
          else
            v59 = NtfsAcquireResourceShared(v21, v20, 1u);
          v22 = a6 - 16;
          v23 = a2;
          v24 = *(_QWORD *)(a2 + 512);
          v63 = v24;
          if ( v24 )
          {
            ListEntry = *(PSLIST_ENTRY *)(v24 + 64);
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&ListEntry[8].Next + 1), 1u);
            v24 = v63;
            v23 = a2;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 64), 0xFFFFFFFF) == 1
            && a6 != *(_QWORD *)(v23 + 272) + 16LL )
          {
            if ( (*(_DWORD *)(v22 + 68) & 1) != 0 )
            {
              *(_WORD *)v22 = 0;
            }
            else
            {
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
              v24 = v63;
            }
            if ( v24 )
            {
              v49 = *(_QWORD **)(v24 + 112);
              if ( v49 )
              {
                if ( *v49 == v22 )
                {
                  ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v49);
                  *(_QWORD *)(v63 + 112) = 0LL;
                }
              }
            }
          }
          if ( ListEntry )
            ExReleaseResourceLite(*((PERESOURCE *)&ListEntry[8].Next + 1));
          if ( v59 )
          {
            if ( *(_WORD *)v64 == 1794 )
              v50 = (struct _ERESOURCE *)(*(_QWORD *)(v64 + 96) + 64LL);
            else
              v50 = *(struct _ERESOURCE **)(v64 + 8);
            ExReleaseResourceLite(v50);
          }
        }
      }
      else if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
      {
        goto LABEL_25;
      }
    }
    v25 = *(_DWORD *)(a3 + 4);
    v26 = (v25 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(&(*a5)->Next + 1) & 4) != 0 || (v25 & 0x40000000) != 0);
    v61 = v26;
    if ( *a5 )
    {
      v27 = *((_QWORD *)&(*a5)[4].Next + 1);
      v65 = v27;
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
        v37 = (void *)*((_QWORD *)&v31[9].Next + 1);
        if ( v37 )
        {
          if ( (HIDWORD(v31->Next) & 0x1000000) != 0 )
            NtOfsFreeReadContext();
          else
            ExFreePoolWithTag(v37, 0);
          *((_QWORD *)&(*a5)[9].Next + 1) = 0LL;
          HIDWORD((*a5)->Next) &= ~0x1000000u;
        }
        v38 = (void *)*((_QWORD *)&(*a5)[10].Next + 1);
        if ( v38 )
          ExFreePoolWithTag(v38, 0);
        v39 = *((_QWORD *)&(*a5)[8].Next + 1);
        if ( v39 )
        {
          v40 = *(void **)(v39 + 96);
          if ( v40 != (void *)(v39 + 112) )
            ExFreePoolWithTag(v40, 0);
          ListEntry = (PSLIST_ENTRY)*((_QWORD *)&(*a5)[8].Next + 1);
          ++dword_1C0078ADC;
          if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C0078AD0 )
          {
            ++dword_1C0078AE0;
            ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0078AF8)(ListEntry);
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
        TxfDeleteTxfFo(*(_QWORD *)(a3 + 280));
      v35 = *a5;
      if ( *a5 == (PSLIST_ENTRY)(a3 + 904) || v35 == (_WORD *)(a3 + 1032) )
      {
        *v35 = 0;
      }
      else
      {
        v36 = *v35 == 1800;
        *v35 = 0;
        ListEntry = *a5;
        if ( v36 )
        {
          ++dword_1C0079B9C;
          if ( ExQueryDepthSList(&NtfsCcbLookasideList) >= (unsigned __int16)word_1C0079B90 )
          {
            ++dword_1C0079BA0;
            ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0079BB8)(ListEntry);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, ListEntry);
          }
        }
        else
        {
          ++dword_1C0079B1C;
          if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) >= (unsigned __int16)word_1C0079B10 )
          {
            ++dword_1C0079B20;
            ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0079B38)(ListEntry);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, ListEntry);
          }
        }
      }
      *a5 = 0LL;
    }
    else
    {
      LODWORD(v27) = 0;
      v65 = 0LL;
    }
    NtfsDecrementCloseCounts(a1, a2, v27, v26, a8, 0, &v57);
    if ( a9 )
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 4848));
    goto LABEL_130;
  }
  if ( (v12 & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges((_DWORD *)a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v44 = (_QWORD *)(a1 + 112);
      v45 = a3 + 72;
      if ( (_QWORD *)*v44 == v44 )
        break;
      if ( v45 == *v44 )
      {
        v46 = *(_QWORD *)v45;
        v47 = *(_QWORD **)(a3 + 80);
        if ( *(_QWORD *)(*(_QWORD *)v45 + 8LL) != v45 || *v47 != v45 )
          __fastfail(3u);
        *v47 = v46;
        *(_QWORD *)(v46 + 8) = v47;
        *(_QWORD *)v45 = 0LL;
      }
      else
      {
        NtfsReleaseFcb(a1, *v44 - 72LL);
      }
    }
    if ( !*(_QWORD *)v45 )
    {
      v48 = *(__int64 **)(a1 + 120);
      *(_QWORD *)v45 = a1 + 112;
      *(_QWORD *)(a3 + 80) = v48;
      if ( *v48 != a1 + 112 )
        __fastfail(3u);
      *v48 = v45;
      *(_QWORD *)(a1 + 120) = v45;
    }
    goto LABEL_18;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 525642);
  v58 = 259;
LABEL_130:
  if ( !v57 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v56 )
    NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)a4);
  else
    ExReleaseResourceLite((PERESOURCE)(a4 + 2176));
  if ( v58 != 259 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v58 )
        NtfsStatusTraceAndDebugInternal(a1, v58, 525918);
    }
    LOBYTE(v51) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v58, v51, 1);
  }
  return v58;
}
