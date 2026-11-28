/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1C01B7004
 * Callers:
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00176D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0043974 (NtfsUpdateFcbAndScb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BD4F8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BD964 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BF5DC (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01C0980 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C2FC4 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01C4238 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C01C462C (NtfsVerifyAndFixScb.c)
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r13
  _DWORD *Fcb; // r15
  unsigned __int16 v8; // cx
  unsigned int v9; // edx
  __int64 v10; // rax
  signed __int64 v11; // rcx
  bool v12; // zf
  char v13; // bl
  PVOID PoolWithTag; // rbx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  _BYTE *v17; // rbx
  int v18; // edx
  char v19; // r12
  __int64 v20; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v22; // rcx
  int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r14d
  unsigned __int16 v26; // ax
  unsigned int v27; // ecx
  PVOID *v28; // rax
  unsigned int i; // ecx
  _DWORD *v30; // rdx
  int v31; // eax
  PVOID v32; // rcx
  char v33; // [rsp+51h] [rbp-167h]
  char v34; // [rsp+52h] [rbp-166h]
  char v35; // [rsp+53h] [rbp-165h]
  char v36; // [rsp+54h] [rbp-164h]
  char v37; // [rsp+55h] [rbp-163h]
  PVOID Bcb; // [rsp+58h] [rbp-160h] BYREF
  char v39[8]; // [rsp+60h] [rbp-158h] BYREF
  int v40[2]; // [rsp+68h] [rbp-150h] BYREF
  _DWORD *v41; // [rsp+70h] [rbp-148h]
  char v42[8]; // [rsp+78h] [rbp-140h] BYREF
  PVOID v43[2]; // [rsp+80h] [rbp-138h] BYREF
  unsigned int v44; // [rsp+90h] [rbp-128h]
  size_t Size; // [rsp+98h] [rbp-120h]
  unsigned int v46; // [rsp+A0h] [rbp-118h]
  unsigned __int16 v47; // [rsp+A8h] [rbp-110h]
  unsigned __int16 v48; // [rsp+AAh] [rbp-10Eh]
  PVOID v49; // [rsp+B0h] [rbp-108h]
  void *v50[10]; // [rsp+C0h] [rbp-F8h] BYREF
  signed __int64 v51; // [rsp+110h] [rbp-A8h]
  _QWORD v52[12]; // [rsp+120h] [rbp-98h] BYREF
  char v53; // [rsp+1C8h] [rbp+10h] BYREF
  char v54; // [rsp+1D8h] [rbp+20h] BYREF

  Size = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v40 = *(_QWORD *)(Size + 32);
  v6 = *(_QWORD *)(a1 + 64);
  v43[1] = (PVOID)v6;
  v35 = 0;
  Fcb = 0LL;
  v41 = 0LL;
  Bcb = 0LL;
  v33 = 0;
  v36 = 0;
  v49 = 0LL;
  memset(v52, 0, 0x58uLL);
  v37 = 1;
  v8 = *(_WORD *)(Size + 2) | 0x10;
  *(_WORD *)(Size + 2) = v8;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", *(_QWORD *)v40, v8, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v9 = v40[0];
  if ( v40[0] == 6 || (v10 = *(_QWORD *)(v6 + 168)) != 0 && v40[0] == *(_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073510 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15351;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = v40[0];
    Fcb = v41;
  }
  v51 = (unsigned __int64)v9 << *(_BYTE *)(v6 + 476);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0LL, 0);
  v34 = 1;
  v11 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL);
  v12 = v51 == v11;
  if ( v51 >= v11 )
    goto LABEL_104;
  if ( LOWORD(v40[1]) )
  {
    v12 = v51 == v11;
LABEL_104:
    if ( v12 )
    {
      PoolWithTag = 0LL;
      if ( LOWORD(v40[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        Fcb = v41;
      }
    }
    else
    {
      PoolWithTag = 0LL;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15393;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_109;
  }
  NtfsReadMftRecord(a1, v6, v40, 0LL, 0, &Bcb, v43);
  if ( (*(_DWORD *)(a2 + 16) & 0x400) != 0 && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL));
    v13 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0LL, 0);
    v34 = 1;
    if ( v13 )
    {
      *(_DWORD *)(a3 + 12) |= 0x20u;
      *(_QWORD *)(a2 + 112) |= 0x400uLL;
      *(_QWORD *)(a3 + 80) |= 1uLL;
      NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v40);
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      if ( (*((_BYTE *)v43[0] + 22) & 1) == 0 )
        goto LABEL_16;
    }
  }
  if ( (*((_BYTE *)v43[0] + 22) & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15523;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    Fcb = v41;
LABEL_16:
    PoolWithTag = 0LL;
    goto LABEL_109;
  }
  PoolWithTag = 0LL;
  if ( *((_QWORD *)v43[0] + 4) )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0073510);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15542;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 8uLL;
LABEL_19:
    Fcb = v41;
    goto LABEL_109;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v40[1]) = *((_WORD *)v43[0] + 8);
    *(_WORD *)(a2 + 62) = HIWORD(v40[1]);
  }
  if ( *((_WORD *)v43[0] + 8) != HIWORD(v40[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15566;
LABEL_24:
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
    goto LABEL_19;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
  Fcb = NtfsCreateFcb(a1, v6, 0LL, *(__int64 *)v40, 6, v42);
  v41 = Fcb;
  if ( (v42[0] & 2) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3030256);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030256LL);
  }
  if ( Fcb == *(_DWORD **)(*(_QWORD *)(v6 + 48) + 168LL) || Fcb == *(_DWORD **)(*(_QWORD *)(v6 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073510 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15620;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    Fcb = v41;
  }
  ++Fcb[7];
  v36 = 1;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
  {
    v33 = 1;
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL));
    v34 = 0;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
  }
  else
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL));
    v34 = 0;
    NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 0);
    v33 = 1;
  }
  v15 = 0;
  v46 = 0;
  while ( v15 < 2 )
  {
    if ( *(_DWORD **)(a1 + 8LL * v15 + 40) == Fcb )
    {
      v35 = 1;
      goto LABEL_43;
    }
    v46 = ++v15;
  }
  v35 = 0;
LABEL_43:
  if ( a1 )
  {
    v16 = 0;
    v44 = 0;
    while ( v16 < 2 )
    {
      if ( *(_DWORD **)(a1 + 8LL * v16 + 40) == Fcb )
        *(_QWORD *)(a1 + 8LL * v16 + 40) = 0LL;
      v44 = ++v16;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v17 = Fcb + 1;
  Fcb[1] |= 0x400000u;
  NtfsPinMftRecord(a1, v6, v40, 1, &Bcb, v43, 0LL);
  v18 = Fcb[1];
  if ( (v18 & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3030361);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030361LL);
  }
  if ( (*((_BYTE *)v43[0] + 22) & 1) == 0 )
  {
    PoolWithTag = 0LL;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15726;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    goto LABEL_19;
  }
  if ( *((_WORD *)v43[0] + 8) != HIWORD(v40[1]) )
  {
    PoolWithTag = 0LL;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15744;
    goto LABEL_24;
  }
  if ( (v18 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073510 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15759;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    Fcb = v41;
  }
  if ( (v42[0] & 1) != 0 && (*v17 & 4) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073510 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15774;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    Fcb = v41;
  }
  NtfsVerifyAndFixMftBitmap(a1, Fcb + 2, a3);
  v19 = 0;
  v20 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb((__int64)Fcb, v20, 0);
    v20 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( (NextChildScb[62] & 0x42) == 2 )
      *(_DWORD *)(a2 + 16) |= 0x4000u;
    if ( (NextChildScb[62] & 0x1000040) == 0 )
      NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
  }
  v52[2] = Bcb;
  v52[1] = v43[0];
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord(a1, a2, a3);
  NtfsCleanupAttributeContext(v22, v52);
  v37 = 0;
  v23 = *(_DWORD *)(a3 + 12);
  if ( (v23 & 1) != 0 )
    NtfsUpdateFcbAndScb(a1, (__int64)Fcb, v23);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
  --Fcb[7];
  v36 = 0;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
  PoolWithTag = 0LL;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v24 = *(_DWORD *)(a3 + 8);
    if ( v24 )
    {
      if ( *(_DWORD *)(a3 + 20) && (*(_DWORD *)(a3 + 12) & 2) == 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, (__int64)Fcb, v24, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges((_DWORD *)a1);
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      }
    }
  }
  if ( *(_DWORD *)(v6 + 2388) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    memset(v50, 0, sizeof(v50));
    LODWORD(v50[0]) = 3;
    LOBYTE(v50[4]) = v40[0] == 5;
    v50[3] = (void *)RootIndexFileReference;
    NtfsWalkUpTree(
      a1,
      (__int64)Fcb,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))NtfsBuildRelativeName,
      (__int64)v50);
    v25 = (unsigned __int16)(LOWORD(v50[1]) - WORD2(v50[4]));
    v26 = v25 - 2;
    if ( v25 < 4 )
      v26 = LOWORD(v50[1]) - WORD2(v50[4]);
    v48 = v26;
    v47 = v26;
    Size = v26;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x4846744Eu);
    v49 = PoolWithTag;
    if ( PoolWithTag && v50[9] )
    {
      memmove(PoolWithTag, v50[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v50[9] + 21), 0LL, 5);
      v19 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v50[9],
        *((_QWORD *)Fcb + 11),
        (unsigned __int16 *)&v50[1],
        v25,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL);
    }
    if ( v50[9] )
    {
      if ( !v19 )
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v50[9] + 21), 0LL, 5);
      NtfsDecrementCloseCounts(a1, (__int64)v50[9], 0, 0, 0, 0, &v53);
      if ( !v53 )
        NtfsReleaseFcb(a1, *((_QWORD *)v50[9] + 21));
    }
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
      v49 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && Fcb[6] == (_DWORD)PoolWithTag )
  {
    NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, v39);
    if ( v39[0] != (_BYTE)PoolWithTag )
      v33 = (char)PoolWithTag;
  }
LABEL_109:
  if ( Fcb )
  {
    if ( v33 != (_BYTE)PoolWithTag && v35 != (_BYTE)PoolWithTag )
    {
      v27 = (unsigned int)PoolWithTag;
      v28 = (PVOID *)(a1 + 40);
      while ( *v28 == PoolWithTag )
      {
        ++v27;
        ++v28;
        if ( v27 >= 2 )
          goto LABEL_117;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_117:
      for ( i = (unsigned int)PoolWithTag; i < 2; ++i )
      {
        v30 = *(_DWORD **)(a1 + 8LL * i + 40);
        if ( !v30 || v30 == Fcb )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = Fcb;
          break;
        }
      }
    }
    if ( v36 != (_BYTE)PoolWithTag )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
      --Fcb[7];
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
    }
    if ( v33 != (_BYTE)PoolWithTag )
    {
      v31 = Fcb[2];
      if ( (!v31 || v31 == 6) && *((_WORD *)Fcb + 6) == (_WORD)PoolWithTag )
      {
        NtfsReleaseFcbWithPaging(a1, (__int64)Fcb);
        v33 = (char)PoolWithTag;
      }
      if ( v33 != (_BYTE)PoolWithTag
        && *(_DWORD *)(a1 + 20) == (_DWORD)PoolWithTag
        && ((Fcb[1] & 1) != 0 || (v42[0] & 1) == 0)
        && Fcb[6] == (_DWORD)PoolWithTag )
      {
        NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, &v54);
      }
    }
  }
  v32 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = PoolWithTag;
  }
  if ( v37 != (_BYTE)PoolWithTag )
    NtfsCleanupAttributeContext((__int64)v32, v52);
  if ( v34 != (_BYTE)PoolWithTag )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL));
}
