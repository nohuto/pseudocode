/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC
 * Callers:
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsQueryMftRecord @ 0x1C0009CCC (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00174C8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0049D1C (NtfsUpdateFcbAndScb.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EAB28 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EAFBC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F19AC (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C01F1DA8 (NtfsVerifyAndFixScb.c)
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  size_t v6; // rbx
  struct _ERESOURCE *v7; // r12
  __int64 v8; // r15
  unsigned int v9; // edx
  __int64 v10; // rax
  signed __int64 v11; // rcx
  bool v12; // zf
  char v13; // bl
  struct _ERESOURCE *v14; // rbx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  __int64 v17; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v19; // rcx
  int v20; // r8d
  unsigned int v21; // r8d
  char v22; // r13
  unsigned int v23; // ebx
  unsigned __int16 v24; // ax
  PVOID PoolWithTag; // rax
  void *v26; // r14
  unsigned int v27; // ecx
  _QWORD *v28; // rax
  unsigned int i; // eax
  __int64 v30; // rdx
  int v31; // eax
  PVOID v32; // rcx
  char v33; // [rsp+50h] [rbp-178h]
  char v34; // [rsp+51h] [rbp-177h]
  bool v35; // [rsp+52h] [rbp-176h]
  char v36; // [rsp+53h] [rbp-175h]
  char v37; // [rsp+55h] [rbp-173h]
  __int64 v38; // [rsp+58h] [rbp-170h]
  char v39[8]; // [rsp+60h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  __int64 v41; // [rsp+70h] [rbp-158h] BYREF
  struct _ERESOURCE *v42; // [rsp+78h] [rbp-150h]
  __int16 v43; // [rsp+80h] [rbp-148h]
  __int64 v44; // [rsp+84h] [rbp-144h] BYREF
  char v45; // [rsp+8Ch] [rbp-13Ch]
  unsigned int v46; // [rsp+90h] [rbp-138h]
  unsigned int v47; // [rsp+94h] [rbp-134h]
  size_t Size; // [rsp+98h] [rbp-130h]
  unsigned __int16 v49; // [rsp+A0h] [rbp-128h]
  unsigned __int16 v50; // [rsp+A2h] [rbp-126h]
  PVOID v51; // [rsp+A8h] [rbp-120h]
  _DWORD *v52; // [rsp+B0h] [rbp-118h]
  _DWORD *v53; // [rsp+B8h] [rbp-110h] BYREF
  unsigned int v54; // [rsp+C0h] [rbp-108h]
  struct _ERESOURCE *v55; // [rsp+C8h] [rbp-100h]
  void *v56[10]; // [rsp+D0h] [rbp-F8h] BYREF
  signed __int64 v57; // [rsp+120h] [rbp-A8h]
  _QWORD *v58; // [rsp+128h] [rbp-A0h]
  _QWORD v59[12]; // [rsp+130h] [rbp-98h] BYREF
  char v60; // [rsp+1D8h] [rbp+10h] BYREF
  char v61; // [rsp+1E8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  Size = v6;
  v41 = *(_QWORD *)(v6 + 32);
  v7 = *(struct _ERESOURCE **)(a1 + 64);
  v42 = v7;
  v55 = v7;
  v36 = 0;
  v8 = 0LL;
  v38 = 0LL;
  Bcb = 0LL;
  v33 = 0;
  v35 = 0;
  v51 = 0LL;
  memset(v59, 0, 0x58uLL);
  v37 = 1;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", v41, *(unsigned __int16 *)(v6 + 2), *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v9 = v41;
  if ( (_DWORD)v41 == 6
    || (v10 = *(_QWORD *)&v7[1].ActiveEntries) != 0 && (_DWORD)v41 == *(_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00837F0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15730;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = v41;
    v8 = 0LL;
  }
  v57 = (unsigned __int64)v9 << LOBYTE(v7[4].ContentionCount);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7->OwnerEntry.OwnerThread + 168), 0LL, 0);
  v34 = 1;
  v11 = *(_QWORD *)(v7->OwnerEntry.OwnerThread + 32);
  v12 = v57 == v11;
  if ( v57 >= v11 )
    goto LABEL_101;
  if ( WORD2(v41) )
  {
    v12 = v57 == v11;
LABEL_101:
    if ( v12 && WORD2(v41) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v8 = 0LL;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15772;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_105;
  }
  NtfsQueryMftRecord(a1, (int)v7, (int)&v41);
  if ( (*(_DWORD *)(a2 + 16) & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcb(a1, *(_QWORD *)(v42->OwnerEntry.OwnerThread + 168)),
        v13 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(v42->OwnerEntry.OwnerThread + 168), 0LL, 0),
        v34 = 1,
        v13) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), v41);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v45 & 1) == 0 )
      goto LABEL_105;
  }
  else if ( (v45 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15902;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v8 = 0LL;
LABEL_105:
    v14 = v42;
    goto LABEL_106;
  }
  if ( (v45 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00837F0, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15921;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 8uLL;
    v8 = 0LL;
    goto LABEL_105;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v41) = v43;
    *(_WORD *)(a2 + 62) = v43;
  }
  v14 = v42;
  if ( v43 != HIWORD(v41) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15945;
LABEL_23:
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
LABEL_24:
    v8 = v38;
    goto LABEL_106;
  }
  v8 = NtfsCreateFcb(a1, (__int64)v42, 0LL, v41, 38, &v44);
  v38 = v8;
  v35 = (v44 & 4) != 0;
  if ( (v44 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3030637LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030637LL);
  }
  if ( v8 == *(_QWORD *)(v14->OwnerEntry.OwnerThread + 168) || v8 == *(_QWORD *)(*(_QWORD *)&v14->OwnerEntry.0 + 168LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00837F0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16002;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v14->OwnerEntry.OwnerThread + 168));
  v34 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v8, 0LL, 0);
  v33 = 1;
  v15 = 0;
  v46 = 0;
  while ( v15 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v15 + 40) == v8 )
    {
      v36 = 1;
      goto LABEL_38;
    }
    v46 = ++v15;
  }
  v36 = 0;
LABEL_38:
  if ( a1 )
  {
    v16 = 0;
    v47 = 0;
    while ( v16 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v16 + 40) == v8 )
        *(_QWORD *)(a1 + 8LL * v16 + 40) = 0LL;
      v47 = ++v16;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v52 = (_DWORD *)(v8 + 4);
  *(_DWORD *)(v8 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, (__int64)v14, (int *)&v41, 1, &Bcb, &v53, 0LL);
  if ( (*v52 & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3030721LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030721LL);
  }
  if ( (*((_BYTE *)v53 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16086;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    goto LABEL_24;
  }
  if ( *((_WORD *)v53 + 8) != HIWORD(v41) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16104;
    goto LABEL_23;
  }
  v17 = 0LL;
  if ( (*v52 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00837F0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16119;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  if ( (*(_BYTE *)v52 & 4) != 0 && (v44 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00837F0 + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16134;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  NtfsVerifyAndFixMftBitmap(a1, v8 + 8, a3);
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v8, v17, 0);
    v17 = (__int64)NextChildScb;
    v58 = NextChildScb;
    if ( !NextChildScb )
      break;
    if ( (NextChildScb[62] & 0x42) == 2 )
      *(_DWORD *)(a2 + 16) |= 0x4000u;
    if ( (NextChildScb[62] & 0x1000040) == 0 )
      NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
  }
  v59[2] = Bcb;
  v59[1] = v53;
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord(a1, a2, a3);
  NtfsCleanupAttributeContext(v19, v59);
  v37 = 0;
  v20 = *(_DWORD *)(a3 + 12);
  if ( (v20 & 1) != 0 )
    NtfsUpdateFcbAndScb(a1, v8, v20);
  v14 = v42;
  ExAcquireResourceSharedLite(v42 + 6, 1u);
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
  ExReleaseResourceLite(v14 + 6);
  v35 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( v14->ExclusiveWaiters )
  {
    v21 = *(_DWORD *)(a3 + 8);
    if ( v21 )
    {
      if ( *(_DWORD *)(a3 + 20) && (*(_DWORD *)(a3 + 12) & 2) == 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v8, v21, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      }
    }
  }
  if ( HIDWORD(v14[23].OwnerEntry.OwnerThread)
    && (*(_DWORD *)(a3 + 12) & 2) == 0
    && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    v22 = 0;
    memset(v56, 0, sizeof(v56));
    LODWORD(v56[0]) = 3;
    LOBYTE(v56[4]) = (_DWORD)v41 == 5;
    v56[3] = (void *)RootIndexFileReference;
    NtfsWalkUpTree(
      a1,
      v8,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))NtfsBuildRelativeName,
      (__int64)v56);
    v23 = (unsigned __int16)(LOWORD(v56[1]) - WORD2(v56[4]));
    v54 = v23;
    v24 = LOWORD(v56[1]) - WORD2(v56[4]);
    if ( v23 >= 4 )
      v24 -= 2;
    v50 = v24;
    v49 = v24;
    Size = v24;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x4846744Eu);
    v26 = PoolWithTag;
    v51 = PoolWithTag;
    if ( PoolWithTag && v56[9] )
    {
      memmove(PoolWithTag, v56[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v56[9] + 21), 0LL, 5);
      v22 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v56[9],
        *(_QWORD *)(v8 + 88),
        (unsigned __int16 *)&v56[1],
        v23,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v8);
    }
    if ( v56[9] )
    {
      if ( !v22 )
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v56[9] + 21), 0LL, 5);
      NtfsDecrementCloseCounts(a1, (__int64)v56[9], 0, 0, 0, 0, &v60);
      if ( !v60 )
        NtfsReleaseFcb(a1, *((_QWORD *)v56[9] + 21));
    }
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      v51 = 0LL;
    }
    v14 = v42;
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v8 + 24) )
  {
    NtfsTeardownStructures(a1, v8, 0LL, 1u, v39);
    if ( v39[0] )
      v33 = 0;
  }
LABEL_106:
  if ( v8 )
  {
    if ( v33 && v36 )
    {
      v27 = 0;
      v28 = (_QWORD *)(a1 + 40);
      while ( !*v28 )
      {
        ++v27;
        ++v28;
        if ( v27 >= 2 )
          goto LABEL_114;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_114:
      for ( i = 0; i < 2; ++i )
      {
        v30 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v30 || v30 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v8;
          break;
        }
      }
    }
    if ( v35 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v8 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 88) + 624LL));
      v8 = v38;
    }
    if ( v33 )
    {
      v31 = *(_DWORD *)(v8 + 8);
      if ( (!v31 || v31 == 6) && !*(_WORD *)(v8 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v8);
        v33 = 0;
      }
      if ( v33 && !*(_DWORD *)(a1 + 20) && ((*(_BYTE *)(v8 + 4) & 1) != 0 || (v44 & 1) == 0) && !*(_DWORD *)(v8 + 24) )
        NtfsTeardownStructures(a1, v8, 0LL, 1u, &v61);
    }
  }
  v32 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v37 )
    NtfsCleanupAttributeContext((__int64)v32, v59);
  if ( v34 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v14->OwnerEntry.OwnerThread + 168));
}
