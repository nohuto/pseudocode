/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34
 * Callers:
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00176D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0043974 (NtfsUpdateFcbAndScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BD4F8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BF5DC (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01C0980 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01C1FB8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // r15
  PSLIST_ENTRY v10; // r13
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rcx
  signed __int64 v14; // r12
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // r12
  _DWORD *Fcb; // rax
  unsigned int i; // ecx
  unsigned int j; // eax
  _BYTE *v21; // r12
  int v22; // edx
  __int64 v23; // r12
  int v24; // r9d
  struct _ERESOURCE *Next; // rcx
  __int64 v26; // rdx
  __int64 v27; // r12
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rax
  int v31; // r8d
  char v32; // r8
  unsigned int v33; // ecx
  _QWORD *v34; // rax
  unsigned int k; // ecx
  __int64 v36; // rdx
  int v37; // eax
  char v38; // [rsp+62h] [rbp-146h]
  char v39; // [rsp+63h] [rbp-145h]
  char v40; // [rsp+65h] [rbp-143h]
  char v41[2]; // [rsp+66h] [rbp-142h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-140h] BYREF
  char v43; // [rsp+70h] [rbp-138h]
  int v44[2]; // [rsp+78h] [rbp-130h] BYREF
  char v45[8]; // [rsp+80h] [rbp-128h] BYREF
  int v46[2]; // [rsp+88h] [rbp-120h]
  unsigned int v47; // [rsp+90h] [rbp-118h]
  _DWORD *v48; // [rsp+98h] [rbp-110h]
  __int64 v49; // [rsp+A0h] [rbp-108h]
  __int64 v50; // [rsp+A8h] [rbp-100h]
  _SLIST_ENTRY *v51; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-F0h] BYREF
  _QWORD v53[2]; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-D8h]
  PVOID v55; // [rsp+D8h] [rbp-D0h] BYREF
  unsigned int v56; // [rsp+E0h] [rbp-C8h]
  unsigned int v57; // [rsp+E4h] [rbp-C4h]
  UNICODE_STRING v58; // [rsp+E8h] [rbp-C0h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-B0h] BYREF
  _QWORD v60[2]; // [rsp+100h] [rbp-A8h] BYREF
  _QWORD v61[19]; // [rsp+110h] [rbp-98h] BYREF
  char v62; // [rsp+1B8h] [rbp+10h]
  char v63; // [rsp+1C8h] [rbp+20h] BYREF

  v54 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v44 = *(_QWORD *)(v54 + 32);
  v6 = 2 * (unsigned int)*(unsigned __int8 *)(v54 + 45) + 14;
  v49 = *(_QWORD *)(v6 + v54 + 32);
  v52 = v49;
  v7 = *(_QWORD *)(v6 + v54 + 40);
  v50 = v7;
  v53[0] = v7;
  v47 = *(_DWORD *)(v6 + v54 + 48);
  v8 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)v46 = v8;
  v53[1] = v8;
  v39 = 0;
  v9 = 0LL;
  v48 = 0LL;
  v10 = 0LL;
  v51 = 0LL;
  Bcb = 0LL;
  v62 = 0;
  v63 = 0;
  v40 = 0;
  memset(v61, 0, 0x58uLL);
  v43 = 1;
  v11 = v54;
  *(_WORD *)(v54 + 2) |= 0x10u;
  v58.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v58.Length = v58.MaximumLength;
  v58.Buffer = (PWCH)(v11 + 46);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v44,
      *(_DWORD *)(v11 + 40),
      &v58,
      v49,
      v7,
      v47,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v44[0];
  if ( v44[0] == 6 || (v13 = *(_QWORD *)(v8 + 168)) != 0 && v44[0] == *(_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073510 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16279;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v44[0];
    v49 = v52;
    v50 = v53[0];
    v9 = (__int64)v48;
    v10 = v51;
    v62 = 0;
  }
  v14 = (unsigned __int64)v12 << *(_BYTE *)(v8 + 476);
  v60[1] = v14;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v46 + 48LL) + 168LL), 0LL, 0);
  v38 = 1;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v46 + 48LL) + 32LL);
  v16 = v14 == v15;
  if ( v14 >= v15 )
    goto LABEL_122;
  if ( LOWORD(v44[1]) )
  {
    v16 = v14 == v15;
LABEL_122:
    if ( v16 && LOWORD(v44[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v9 = (__int64)v48;
      v10 = v51;
      LOBYTE(v15) = 0;
      v62 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16323;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    v27 = *(_QWORD *)v46;
    goto LABEL_126;
  }
  v17 = *(_QWORD *)v46;
  NtfsReadMftRecord(a1, *(__int64 *)v46, v44, 0LL, 0, &Bcb, &v55);
  if ( (*((_BYTE *)v55 + 22) & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16354;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031016);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031016LL);
  }
  if ( *((_QWORD *)v55 + 4) )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0073510);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16376;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031038);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031038LL);
  }
  if ( *((_WORD *)v55 + 8) != HIWORD(v44[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16396;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031058);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031058LL);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
  Fcb = NtfsCreateFcb(a1, v17, 0LL, *(__int64 *)v44, 2, v45);
  v9 = (__int64)Fcb;
  v48 = Fcb;
  if ( Fcb == *(_DWORD **)(*(_QWORD *)(v17 + 48) + 168LL) || Fcb == *(_DWORD **)(*(_QWORD *)(v17 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073510 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16442;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v49 = v52;
    v50 = v53[0];
    v9 = (__int64)v48;
  }
  ++*(_DWORD *)(v9 + 28);
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v9, 0LL, 2) )
  {
    v62 = 1;
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v46 + 48LL) + 168LL));
    v38 = 0;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
  }
  else
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL));
    v38 = 0;
    NtfsAcquireFcbWithPaging(a1, v9, 0LL, 0);
    v62 = 1;
  }
  for ( i = 0; ; ++i )
  {
    v57 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v9 )
    {
      v39 = 1;
      goto LABEL_36;
    }
  }
  v39 = 0;
LABEL_36:
  if ( a1 )
  {
    for ( j = 0; ; ++j )
    {
      v56 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v9 )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v21 = (_BYTE *)(v9 + 4);
  *(_DWORD *)(v9 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, *(__int64 *)v46, v44, 0, &Bcb, &v55, 0LL);
  v22 = *(_DWORD *)(v9 + 4);
  if ( (v22 & 1) != 0 || (v45[0] & 2) != 0 || (*((_BYTE *)v55 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16541;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031203);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031203LL);
  }
  if ( *((_WORD *)v55 + 8) != HIWORD(v44[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16562;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031224);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031224LL);
  }
  if ( (v22 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073510 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16580;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v49 = v52;
    v50 = v53[0];
    v9 = (__int64)v48;
    v62 = 1;
  }
  if ( (*v21 & 4) != 0 && (v45[0] & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073510 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16596;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v49 = v52;
    v50 = v53[0];
    v9 = (__int64)v48;
    v62 = 1;
  }
  if ( !NtfsLookupInFileRecord(a1, v9, v44, *(_DWORD *)(v54 + 40), &v58, 0LL, 0, 0LL, 0, (__int64)v61) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031299);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031299LL);
  }
  v23 = v61[0];
  v10 = NtfsCreateScb(a1, v9, *(_DWORD *)v61[0], (const void **)&v58, 0, 0LL, &v63);
  v51 = v10;
  Next = (struct _ERESOURCE *)v10[1].Next;
  if ( Next )
  {
    ExAcquireResourceExclusiveLite(Next, 1u);
    v40 = 1;
  }
  if ( (*(_DWORD *)(&v10[11].Next + 1) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v10, v23, v24);
  if ( !v47 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3031336);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031336LL);
  }
  if ( v49 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3031350);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031350LL);
  }
  if ( v49 + v47 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3031361);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031361LL);
  }
  if ( v50 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3031375);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031375LL);
  }
  if ( v47 - 1 + v50 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3031386);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031386LL);
  }
  if ( !*(_BYTE *)(v23 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031400);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031400LL);
  }
  v26 = *(_QWORD *)(v23 + 40) + *(unsigned int *)(*(_QWORD *)v46 + 464LL);
  v27 = *(_QWORD *)v46;
  v28 = v26 >> *(_BYTE *)(*(_QWORD *)v46 + 472LL);
  if ( v49 >= v28 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031443);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031443LL);
  }
  v29 = v47;
  if ( v47 + v49 > v28 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031480);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031480LL);
  }
  v30 = *(_QWORD *)(*(_QWORD *)v46 + 280LL);
  if ( v50 >= v30 || v50 > v30 - v47 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031499);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031499LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, (__int64)v10, v49, &v59, v60, 0LL, 0LL)
    || v59 != v50
    || v29 > v60[0] )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031521);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031521LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v44,
    v61[0],
    (unsigned int)&v52,
    (__int64)v53,
    v47,
    a2,
    a3);
  v31 = *(_DWORD *)(a3 + 12);
  if ( (v31 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v9, v31);
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v27 + 616));
  --*(_DWORD *)(v9 + 28);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v27 + 616));
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3031584);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031584LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
LABEL_126:
  NtfsCleanupAttributeContext(v15, v61);
  if ( v10 )
  {
    if ( v40 )
    {
      ExReleaseResourceLite((PERESOURCE)v10[1].Next);
      if ( !v63 && !HIDWORD(v10[12].Next) )
        NtfsDeleteScb((PFSRTL_ADVANCED_FCB_HEADER *)&v51);
    }
  }
  if ( v9 )
  {
    v32 = v62;
    if ( v62 )
    {
      if ( v39 )
      {
        v33 = 0;
        v34 = (_QWORD *)(a1 + 40);
        while ( !*v34 )
        {
          ++v33;
          ++v34;
          if ( v33 >= 2 )
            goto LABEL_139;
        }
        NtfsReleaseSingleFileLocksInIrpContext(a1);
        v32 = v62;
LABEL_139:
        for ( k = 0; k < 2; ++k )
        {
          v36 = *(_QWORD *)(a1 + 8LL * k + 40);
          if ( !v36 || v36 == v9 )
          {
            *(_QWORD *)(a1 + 8LL * k + 40) = v9;
            break;
          }
        }
      }
      if ( v32 )
      {
        v37 = *(_DWORD *)(v9 + 8);
        if ( (!v37 || v37 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v32 = 0;
        }
        if ( v32 && !*(_DWORD *)(a1 + 20) && (v45[0] & 1) == 0 && !*(_DWORD *)(v9 + 24) )
          NtfsTeardownStructures(a1, v9, 0LL, 1u, v41);
      }
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v38 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v27 + 48) + 168LL));
}
