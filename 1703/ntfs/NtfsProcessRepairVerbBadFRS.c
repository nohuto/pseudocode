/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0
 * Callers:
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022264 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0046320 (NtfsUpdateFcbAndScb.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01D8D3C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01DC23C (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01DFB1C (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C01DFF14 (NtfsVerifyAndFixScb.c)
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  size_t v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r15
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // r8
  signed __int64 v12; // rcx
  bool v13; // zf
  __int64 v14; // r8
  char v15; // bl
  __int64 v16; // r13
  __int64 v17; // r8
  __int64 v18; // r15
  unsigned int v19; // ecx
  unsigned int v20; // eax
  _BYTE *v21; // rbx
  int v22; // edx
  __int64 v23; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v25; // rcx
  int v26; // r8d
  unsigned int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // r12
  unsigned int v31; // ebx
  unsigned __int16 v32; // ax
  PVOID PoolWithTag; // r14
  __int64 v34; // r8
  unsigned int v35; // ecx
  _QWORD *v36; // rax
  unsigned int i; // ecx
  __int64 v38; // rdx
  int v39; // eax
  PVOID v40; // rcx
  char v41; // [rsp+50h] [rbp-178h]
  char v42; // [rsp+51h] [rbp-177h]
  bool v43; // [rsp+52h] [rbp-176h]
  char v44; // [rsp+53h] [rbp-175h]
  char v45; // [rsp+55h] [rbp-173h]
  PVOID Bcb; // [rsp+58h] [rbp-170h] BYREF
  __int64 v47; // [rsp+60h] [rbp-168h]
  char v48[8]; // [rsp+68h] [rbp-160h] BYREF
  int v49[2]; // [rsp+70h] [rbp-158h] BYREF
  __int64 v50; // [rsp+78h] [rbp-150h] BYREF
  PVOID v51; // [rsp+80h] [rbp-148h] BYREF
  __int64 v52; // [rsp+88h] [rbp-140h]
  unsigned int v53; // [rsp+94h] [rbp-134h]
  unsigned int v54; // [rsp+98h] [rbp-130h]
  size_t Size; // [rsp+A0h] [rbp-128h]
  unsigned __int16 v56; // [rsp+A8h] [rbp-120h]
  unsigned __int16 v57; // [rsp+AAh] [rbp-11Eh]
  PVOID v58; // [rsp+B0h] [rbp-118h]
  unsigned int v59; // [rsp+B8h] [rbp-110h]
  __int64 v60; // [rsp+C0h] [rbp-108h]
  void *v61[10]; // [rsp+D0h] [rbp-F8h] BYREF
  signed __int64 v62; // [rsp+120h] [rbp-A8h]
  _QWORD *v63; // [rsp+128h] [rbp-A0h]
  _QWORD v64[12]; // [rsp+130h] [rbp-98h] BYREF
  char v65; // [rsp+1D8h] [rbp+10h] BYREF
  char v66; // [rsp+1E8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  Size = v6;
  *(_QWORD *)v49 = *(_QWORD *)(v6 + 32);
  v7 = *(_QWORD *)(a1 + 64);
  v52 = v7;
  v60 = v7;
  v44 = 0;
  v8 = 0LL;
  v47 = 0LL;
  Bcb = 0LL;
  v41 = 0;
  v43 = 0;
  v58 = 0LL;
  memset(v64, 0, 0x58uLL);
  v45 = 1;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", *(_QWORD *)v49, *(unsigned __int16 *)(v6 + 2), *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v9 = v49[0];
  if ( v49[0] == 6 || (v10 = *(_QWORD *)(v7 + 168)) != 0 && v49[0] == *(_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C007E790 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15695;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = v49[0];
    v8 = v47;
  }
  v62 = (unsigned __int64)v9 << *(_BYTE *)(v7 + 484);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL), 0LL, 0);
  v11 = 1LL;
  v42 = 1;
  v12 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 32LL);
  v13 = v62 == v12;
  if ( v62 >= v12 )
    goto LABEL_104;
  if ( LOWORD(v49[1]) )
  {
    v13 = v62 == v12;
LABEL_104:
    if ( v13 && LOWORD(v49[1]) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v8 = v47;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15737;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_108;
  }
  NtfsReadMftRecord(a1, v7, v49, 0LL, 0, &Bcb, &v51);
  if ( (*(_DWORD *)(a2 + 16) & 0x400) != 0 && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v52 + 48) + 168LL), v14);
    v15 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v52 + 48) + 168LL), 0LL, 0);
    v11 = 1LL;
    v42 = 1;
    if ( v15 )
    {
      *(_DWORD *)(a3 + 12) |= 0x20u;
      *(_QWORD *)(a2 + 112) |= 0x400uLL;
      *(_QWORD *)(a3 + 80) |= 1uLL;
      NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v49);
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      v11 = 1LL;
      if ( (*((_BYTE *)v51 + 22) & 1) == 0 )
        goto LABEL_108;
    }
  }
  else
  {
    v11 = 1LL;
  }
  if ( (*((_BYTE *)v51 + 22) & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15867;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v8 = v47;
LABEL_108:
    v16 = v52;
    goto LABEL_109;
  }
  if ( *((_QWORD *)v51 + 4) )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_1C007E790, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15886;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 8uLL;
LABEL_20:
    v8 = v47;
    goto LABEL_108;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v49[1]) = *((_WORD *)v51 + 8);
    *(_WORD *)(a2 + 62) = HIWORD(v49[1]);
  }
  if ( *((_WORD *)v51 + 8) != HIWORD(v49[1]) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15910;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
    goto LABEL_20;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v16 = v52;
  v18 = NtfsCreateFcb(a1, v52, 0LL, *(__int64 *)v49, 38, &v50);
  v47 = v18;
  v43 = (v50 & 4) != 0;
  if ( (v50 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3030604LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030604LL);
  }
  if ( v18 == *(_QWORD *)(*(_QWORD *)(v16 + 48) + 168LL) || v18 == *(_QWORD *)(*(_QWORD *)(v16 + 56) + 168LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C007E790 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15969;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v18 = v47;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 48) + 168LL), v17);
  v42 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v18, 0LL, 0);
  v41 = 1;
  v19 = 0;
  v53 = 0;
  while ( v19 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v19 + 40) == v18 )
    {
      v44 = 1;
      goto LABEL_40;
    }
    v53 = ++v19;
  }
  v44 = 0;
LABEL_40:
  if ( a1 )
  {
    v20 = 0;
    v54 = 0;
    while ( v20 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v18 )
        *(_QWORD *)(a1 + 8LL * v20 + 40) = 0LL;
      v54 = ++v20;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v21 = (_BYTE *)(v18 + 4);
  *(_DWORD *)(v18 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v16, v49, 1, &Bcb, (__int64 *)&v51, 0LL);
  v22 = *(_DWORD *)(v18 + 4);
  if ( (v22 & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3030688LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030688LL);
  }
  v11 = 1LL;
  if ( (*((_BYTE *)v51 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v11 = 1LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16053;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_54:
    v8 = v47;
    goto LABEL_109;
  }
  if ( *((_WORD *)v51 + 8) != HIWORD(v49[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v11 = 1LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16071;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
    goto LABEL_54;
  }
  if ( (v22 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C007E790 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16086;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v18 = v47;
  }
  if ( (v50 & 1) != 0 && (*v21 & 4) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C007E790 + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16101;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v18 = v47;
  }
  NtfsVerifyAndFixMftBitmap(a1, v18 + 8, a3);
  v23 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v18, v23, 0);
    v23 = (__int64)NextChildScb;
    v63 = NextChildScb;
    if ( !NextChildScb )
      break;
    if ( (NextChildScb[62] & 0x42) == 2 )
      *(_DWORD *)(a2 + 16) |= 0x4000u;
    if ( (NextChildScb[62] & 0x1000040) == 0 )
      NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
  }
  v64[2] = Bcb;
  v64[1] = v51;
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord(a1, a2, a3);
  NtfsCleanupAttributeContext(v25, v64);
  v45 = 0;
  v26 = *(_DWORD *)(a3 + 12);
  if ( (v26 & 1) != 0 )
    NtfsUpdateFcbAndScb(a1, v18, v26, *(unsigned __int16 *)(Size + 2));
  ExAcquireResourceSharedLite((PERESOURCE)(v16 + 624), 1u);
  _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
  ExReleaseResourceLite((PERESOURCE)(v16 + 624));
  v43 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( *(_QWORD *)(v16 + 40)
    && (v27 = *(_DWORD *)(a3 + 8)) != 0
    && *(_DWORD *)(a3 + 20)
    && (*(_DWORD *)(a3 + 12) & 2) == 0 )
  {
    v8 = v47;
    NtfsPostUsnChangeWithOverrideOption(a1, v47, v27, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges((_DWORD *)a1, v28, v29);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  }
  else
  {
    v8 = v47;
  }
  if ( *(_DWORD *)(v16 + 2444) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    v30 = 0;
    memset(v61, 0, sizeof(v61));
    LODWORD(v61[0]) = 3;
    LOBYTE(v61[4]) = v49[0] == 5;
    v61[3] = (void *)RootIndexFileReference;
    NtfsWalkUpTree(
      a1,
      v8,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))NtfsBuildRelativeName,
      (__int64)v61);
    v31 = (unsigned __int16)(LOWORD(v61[1]) - WORD2(v61[4]));
    v59 = v31;
    v32 = v31 - 2;
    if ( v31 < 4 )
      v32 = LOWORD(v61[1]) - WORD2(v61[4]);
    v57 = v32;
    v56 = v32;
    Size = v32;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v32, 0x4846744Eu);
    v58 = PoolWithTag;
    if ( PoolWithTag && v61[9] )
    {
      memmove(PoolWithTag, v61[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v61[9] + 21), 0LL, 5);
      v30 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v61[9],
        *(_QWORD *)(v8 + 88),
        (unsigned __int16 *)&v61[1],
        v31,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL);
    }
    if ( v61[9] )
    {
      if ( !v30 )
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v61[9] + 21), 0LL, 5);
      NtfsDecrementCloseCounts(a1, (__int64)v61[9], 0, 0, 0, 0, &v65);
      if ( !v65 )
        NtfsReleaseFcb(a1, *((_QWORD *)v61[9] + 21), v34);
    }
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      v58 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v8 + 24) )
  {
    NtfsTeardownStructures(a1, v8, 0LL, 1u, v48);
    if ( v48[0] )
      v41 = 0;
  }
  v11 = 1LL;
LABEL_109:
  if ( v8 )
  {
    if ( v41 && v44 )
    {
      v35 = 0;
      v36 = (_QWORD *)(a1 + 40);
      while ( !*v36 )
      {
        ++v35;
        ++v36;
        if ( v35 >= 2 )
          goto LABEL_117;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
      v11 = 1LL;
LABEL_117:
      for ( i = 0; i < 2; ++i )
      {
        v38 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v38 || v38 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v8;
          break;
        }
      }
    }
    if ( v43 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v8 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 88) + 624LL));
      v8 = v47;
    }
    if ( v41 )
    {
      v39 = *(_DWORD *)(v8 + 8);
      if ( (!v39 || v39 == 6) && !*(_WORD *)(v8 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v8, v11);
        v41 = 0;
      }
      if ( v41 && !*(_DWORD *)(a1 + 20) && ((*(_BYTE *)(v8 + 4) & 1) != 0 || (v50 & 1) == 0) && !*(_DWORD *)(v8 + 24) )
        NtfsTeardownStructures(a1, v8, 0LL, 1u, &v66);
    }
  }
  v40 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v45 )
    NtfsCleanupAttributeContext((__int64)v40, v64);
  if ( v42 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 48) + 168LL), v11);
}
