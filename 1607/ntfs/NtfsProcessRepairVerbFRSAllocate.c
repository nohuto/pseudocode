/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094
 * Callers:
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001C194 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004394C (NtfsUpdateFcbAndScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BBB80 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01BF288 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01C094C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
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
  signed __int64 v24; // r9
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
  size_t v38; // [rsp+40h] [rbp-168h]
  char v39; // [rsp+62h] [rbp-146h]
  char v40; // [rsp+63h] [rbp-145h]
  char v41; // [rsp+65h] [rbp-143h]
  char v42[2]; // [rsp+66h] [rbp-142h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-140h] BYREF
  char v44; // [rsp+70h] [rbp-138h]
  int v45[2]; // [rsp+78h] [rbp-130h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-128h] BYREF
  int v47[2]; // [rsp+88h] [rbp-120h]
  unsigned int v48; // [rsp+90h] [rbp-118h]
  _DWORD *v49; // [rsp+98h] [rbp-110h]
  __int64 v50; // [rsp+A0h] [rbp-108h]
  __int64 v51; // [rsp+A8h] [rbp-100h]
  _SLIST_ENTRY *v52; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-F0h] BYREF
  _QWORD v54[2]; // [rsp+C0h] [rbp-E8h] BYREF
  unsigned int v55; // [rsp+D0h] [rbp-D8h]
  unsigned int v56; // [rsp+D4h] [rbp-D4h]
  PVOID v57; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-C8h]
  UNICODE_STRING v59; // [rsp+E8h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-B0h]
  __int64 v61; // [rsp+100h] [rbp-A8h]
  signed __int64 v62; // [rsp+108h] [rbp-A0h]
  __int64 v63[19]; // [rsp+110h] [rbp-98h] BYREF
  char v64; // [rsp+1B8h] [rbp+10h]
  char v65; // [rsp+1C8h] [rbp+20h] BYREF

  v58 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v45 = *(_QWORD *)(v58 + 32);
  v6 = 2 * (unsigned int)*(unsigned __int8 *)(v58 + 45) + 14;
  v50 = *(_QWORD *)(v6 + v58 + 32);
  v54[0] = v50;
  v7 = *(_QWORD *)(v6 + v58 + 40);
  v51 = v7;
  v53 = v7;
  v48 = *(_DWORD *)(v6 + v58 + 48);
  v8 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)v47 = v8;
  v54[1] = v8;
  v40 = 0;
  v9 = 0LL;
  v49 = 0LL;
  v10 = 0LL;
  v52 = 0LL;
  Bcb = 0LL;
  v64 = 0;
  v65 = 0;
  v41 = 0;
  memset(v63, 0, 0x58uLL);
  v44 = 1;
  v11 = v58;
  *(_WORD *)(v58 + 2) |= 0x10u;
  v59.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v59.Length = v59.MaximumLength;
  v59.Buffer = (PWCH)(v11 + 46);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v45,
      *(_DWORD *)(v11 + 40),
      &v59,
      v50,
      v7,
      v48,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v45[0];
  if ( v45[0] == 6 || (v13 = *(_QWORD *)(v8 + 168)) != 0 && v45[0] == *(_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16559;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v45[0];
    v50 = v54[0];
    v51 = v53;
    v9 = (__int64)v49;
    v10 = v52;
    v64 = 0;
  }
  v14 = (unsigned __int64)v12 << *(_BYTE *)(v8 + 484);
  v62 = v14;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 48LL) + 168LL), 0LL, 0);
  v39 = 1;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 48LL) + 32LL);
  v16 = v14 == v15;
  if ( v14 >= v15 )
    goto LABEL_122;
  if ( LOWORD(v45[1]) )
  {
    v16 = v14 == v15;
LABEL_122:
    if ( v16 && LOWORD(v45[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v9 = (__int64)v49;
      v10 = v52;
      LOBYTE(v15) = 0;
      v64 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16603;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    v27 = *(_QWORD *)v47;
    goto LABEL_126;
  }
  v17 = *(_QWORD *)v47;
  NtfsReadMftRecord(a1, *(__int64 *)v47, v45, 0LL, 0, &Bcb, &v57);
  if ( (*((_BYTE *)v57 + 22) & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16634;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031296LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031296LL);
  }
  if ( *((_QWORD *)v57 + 4) )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0078770);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16656;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031318LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031318LL);
  }
  if ( *((_WORD *)v57 + 8) != HIWORD(v45[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16676;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031338LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031338LL);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 624));
  Fcb = NtfsCreateFcb(a1, v17, 0LL, *(__int64 *)v45, 2, (char *)&SearchResult);
  v9 = (__int64)Fcb;
  v49 = Fcb;
  if ( Fcb == *(_DWORD **)(*(_QWORD *)(v17 + 48) + 168LL) || Fcb == *(_DWORD **)(*(_QWORD *)(v17 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16722;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v50 = v54[0];
    v51 = v53;
    v9 = (__int64)v49;
  }
  ++*(_DWORD *)(v9 + 28);
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v9, 0LL, 2) )
  {
    v64 = 1;
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 48LL) + 168LL));
    v39 = 0;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 624));
  }
  else
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 624));
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL));
    v39 = 0;
    NtfsAcquireFcbWithPaging(a1, v9, 0LL, 0);
    v64 = 1;
  }
  for ( i = 0; ; ++i )
  {
    v55 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v9 )
    {
      v40 = 1;
      goto LABEL_36;
    }
  }
  v40 = 0;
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
  NtfsPinMftRecord(a1, *(__int64 *)v47, v45, 0, &Bcb, (__int64 *)&v57, 0LL);
  v22 = *(_DWORD *)(v9 + 4);
  if ( (v22 & 1) != 0 || (SearchResult & 2) != 0 || (*((_BYTE *)v57 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16821;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031483LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031483LL);
  }
  if ( *((_WORD *)v57 + 8) != HIWORD(v45[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16842;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031504LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031504LL);
  }
  if ( (v22 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16860;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v50 = v54[0];
    v51 = v53;
    v9 = (__int64)v49;
    v64 = 1;
  }
  if ( (*v21 & 4) != 0 && (SearchResult & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16876;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v50 = v54[0];
    v51 = v53;
    v9 = (__int64)v49;
    v64 = 1;
  }
  LODWORD(v38) = 0;
  if ( !NtfsLookupInFileRecord(a1, v9, v45, *(_DWORD *)(v58 + 40), &v59, 0LL, 0, 0LL, v38, (__int64)v63) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031579LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031579LL);
  }
  v23 = v63[0];
  v10 = NtfsCreateScb(a1, v9, *(_DWORD *)v63[0], (const void **)&v59, 0, 0LL, &v65);
  v52 = v10;
  Next = (struct _ERESOURCE *)v10[1].Next;
  if ( Next )
  {
    ExAcquireResourceExclusiveLite(Next, 1u);
    v41 = 1;
  }
  if ( (*(_DWORD *)(&v10[11].Next + 1) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v10, v23, v24);
  if ( !v48 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031616LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031616LL);
  }
  if ( v50 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031630LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031630LL);
  }
  if ( v50 + v48 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031641LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031641LL);
  }
  if ( v51 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031655LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031655LL);
  }
  if ( v48 - 1 + v51 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031666LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031666LL);
  }
  if ( !*(_BYTE *)(v23 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031680LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031680LL);
  }
  v26 = *(_QWORD *)(v23 + 40) + *(unsigned int *)(*(_QWORD *)v47 + 472LL);
  v27 = *(_QWORD *)v47;
  v28 = v26 >> *(_BYTE *)(*(_QWORD *)v47 + 480LL);
  if ( v50 >= v28 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031723LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031723LL);
  }
  v29 = v48;
  if ( v48 + v50 > v28 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031760LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031760LL);
  }
  v30 = *(_QWORD *)(*(_QWORD *)v47 + 288LL);
  if ( v51 >= v30 || v51 > v30 - v48 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031779LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031779LL);
  }
  if ( !NtfsLookupRealAllocationInternal(a1, (__int64)v10, 0) || v60 != v51 || v29 > v61 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031801LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031801LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v45,
    v63[0],
    (unsigned int)v54,
    (__int64)&v53,
    v48,
    a2,
    a3);
  v31 = *(_DWORD *)(a3 + 12);
  if ( (v31 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v9, v31);
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v27 + 624));
  --*(_DWORD *)(v9 + 28);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v27 + 624));
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031864LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031864LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
LABEL_126:
  NtfsCleanupAttributeContext(v15, v63);
  if ( v10 )
  {
    if ( v41 )
    {
      ExReleaseResourceLite((PERESOURCE)v10[1].Next);
      if ( !v65 && !HIDWORD(v10[12].Next) )
        NtfsDeleteScb((__int64 *)&v52);
    }
  }
  if ( v9 )
  {
    v32 = v64;
    if ( v64 )
    {
      if ( v40 )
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
        v32 = v64;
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
        if ( v32 && !*(_DWORD *)(a1 + 20) && (SearchResult & 1) == 0 && !*(_DWORD *)(v9 + 24) )
          NtfsTeardownStructures(a1, v9, 0LL, 1u, v42);
      }
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v39 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v27 + 48) + 168LL));
}
