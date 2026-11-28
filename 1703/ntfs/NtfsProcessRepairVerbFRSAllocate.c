/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4
 * Callers:
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022264 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0046320 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00C1F90 (NtfsDeleteScb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01D8D3C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01DC23C (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01DD8A8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // r13
  char v10; // r12
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r15
  unsigned int i; // ecx
  unsigned int j; // eax
  _BYTE *v23; // r12
  int v24; // r8d
  char v25; // dl
  __int64 v26; // r12
  int v27; // r9d
  PSLIST_ENTRY v28; // r13
  struct _ERESOURCE *Next; // rcx
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rax
  int v33; // r8d
  struct _ERESOURCE *v34; // rbx
  __int64 v35; // r8
  unsigned int v36; // ecx
  _QWORD *v37; // rax
  unsigned int k; // ecx
  __int64 v39; // rdx
  int v40; // eax
  size_t v41; // [rsp+40h] [rbp-178h]
  char v42; // [rsp+61h] [rbp-157h]
  char v43; // [rsp+62h] [rbp-156h]
  char v44; // [rsp+64h] [rbp-154h]
  PVOID Bcb; // [rsp+68h] [rbp-150h] BYREF
  char v46; // [rsp+70h] [rbp-148h]
  int v47[2]; // [rsp+78h] [rbp-140h] BYREF
  __int64 v48; // [rsp+80h] [rbp-138h] BYREF
  __int64 v49; // [rsp+88h] [rbp-130h]
  unsigned int v50; // [rsp+94h] [rbp-124h]
  int v51[2]; // [rsp+98h] [rbp-120h]
  PSLIST_ENTRY v52; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-110h]
  __int64 v54; // [rsp+B0h] [rbp-108h]
  __int64 v55; // [rsp+B8h] [rbp-100h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-F8h] BYREF
  unsigned int v57; // [rsp+C8h] [rbp-F0h]
  unsigned int v58; // [rsp+CCh] [rbp-ECh]
  PVOID v59; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-E0h]
  UNICODE_STRING v61; // [rsp+E0h] [rbp-D8h] BYREF
  signed __int64 v62; // [rsp+F0h] [rbp-C8h]
  __int64 v63; // [rsp+F8h] [rbp-C0h] BYREF
  __int64 v64[4]; // [rsp+100h] [rbp-B8h] BYREF
  _QWORD v65[19]; // [rsp+120h] [rbp-98h] BYREF
  char v66; // [rsp+1C8h] [rbp+10h] BYREF
  char v67; // [rsp+1D8h] [rbp+20h] BYREF

  v60 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v47 = *(_QWORD *)(v60 + 32);
  v6 = *(unsigned __int8 *)(v60 + 45);
  v53 = *(_QWORD *)(v60 + 2 * v6 + 46);
  v56 = v53;
  v7 = *(_QWORD *)(v60 + 2 * v6 + 54);
  v54 = v7;
  v55 = v7;
  v50 = *(_DWORD *)(v60 + 2 * v6 + 62);
  *(_QWORD *)v51 = *(_QWORD *)(a1 + 64);
  v64[1] = *(_QWORD *)v51;
  v42 = 0;
  v8 = 0LL;
  v49 = 0LL;
  v9 = 0LL;
  v52 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v66 = 0;
  v44 = 0;
  memset(v65, 0, 0x58uLL);
  v46 = 1;
  v11 = v60;
  *(_WORD *)(v60 + 2) |= 0x10u;
  v61.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v61.Length = v61.MaximumLength;
  v61.Buffer = (PWCH)(v11 + 46);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v47,
      *(_DWORD *)(v11 + 40),
      &v61,
      v53,
      v7,
      v50,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v47[0];
  if ( v47[0] == 6
    || (v13 = *(_QWORD *)v51, (v14 = *(_QWORD *)(*(_QWORD *)v51 + 168LL)) != 0)
    && v47[0] == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16584;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v47[0];
    v53 = v56;
    v54 = v55;
    v8 = v49;
    v9 = (__int64)v52;
    v10 = 0;
    v13 = *(_QWORD *)v51;
  }
  v62 = (unsigned __int64)v12 << *(_BYTE *)(v13 + 484);
  v64[2] = v62;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 0);
  v43 = 1;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 32LL);
  v16 = v62 == v15;
  if ( v62 >= v15 )
    goto LABEL_119;
  if ( LOWORD(v47[1]) )
  {
    v16 = v62 == v15;
LABEL_119:
    if ( v16 && LOWORD(v47[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v8 = v49;
      v9 = (__int64)v52;
      v10 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16628;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    goto LABEL_123;
  }
  v17 = *(_QWORD *)v51;
  NtfsReadMftRecord(a1, *(__int64 *)v51, v47, 0LL, 0, &Bcb, &v59);
  if ( (*((_BYTE *)v59 + 22) & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16659;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031321LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031321LL);
  }
  if ( *((_QWORD *)v59 + 4) )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C007E790);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16681;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031343LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031343LL);
  }
  if ( *((_WORD *)v59 + 8) != HIWORD(v47[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16701;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031363LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031363LL);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v18 = NtfsCreateFcb(a1, v17, 0LL, *(__int64 *)v47, 34, &v48);
  v20 = v18;
  v49 = v18;
  if ( v18 == *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL) || v18 == *(_QWORD *)(*(_QWORD *)(v17 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16748;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v53 = v56;
    v54 = v55;
    v20 = v49;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL), v19);
  v43 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v20, 0LL, 0);
  for ( i = 0; ; ++i )
  {
    v57 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v20 )
    {
      v42 = 1;
      goto LABEL_33;
    }
  }
  v42 = 0;
LABEL_33:
  if ( a1 )
  {
    for ( j = 0; ; ++j )
    {
      v58 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v20 )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v23 = (_BYTE *)(v20 + 4);
  *(_DWORD *)(v20 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v17, v47, 0, &Bcb, (__int64 *)&v59, 0LL);
  v24 = *(_DWORD *)(v20 + 4);
  v25 = v48;
  if ( (v24 & 1) != 0 || (v48 & 2) != 0 || (*((_BYTE *)v59 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16825;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031487LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031487LL);
  }
  if ( *((_WORD *)v59 + 8) != HIWORD(v47[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16846;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031508LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031508LL);
  }
  if ( (v24 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16864;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v53 = v56;
    v54 = v55;
    v20 = v49;
    v25 = v48;
  }
  if ( (*v23 & 4) != 0 && (v25 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16880;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v53 = v56;
    v54 = v55;
    v20 = v49;
  }
  LODWORD(v41) = 0;
  if ( !NtfsLookupInFileRecord(a1, v20, v47, *(_DWORD *)(v60 + 40), &v61, 0LL, 0, 0LL, v41, (__int64)v65) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031583LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031583LL);
  }
  v26 = v65[0];
  v64[3] = v65[0];
  v28 = NtfsCreateScb(a1, v20, *(_DWORD *)v65[0], (const void **)&v61, 0, 0LL, &v66);
  v52 = v28;
  Next = (struct _ERESOURCE *)v28[1].Next;
  if ( Next )
  {
    ExAcquireResourceExclusiveLite(Next, 1u);
    v44 = 1;
  }
  if ( (*(_DWORD *)(&v28[11].Next + 1) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v28, v26, v27);
  if ( !v50 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031620LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031620LL);
  }
  if ( v53 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031634LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031634LL);
  }
  if ( v53 + v50 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031645LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031645LL);
  }
  if ( v54 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031659LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031659LL);
  }
  if ( v50 - 1 + v54 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3031670LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031670LL);
  }
  if ( !*(_BYTE *)(v26 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031684LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031684LL);
  }
  v30 = (__int64)(*(_QWORD *)(v26 + 40) + *(unsigned int *)(*(_QWORD *)v51 + 472LL)) >> *(_BYTE *)(*(_QWORD *)v51 + 480LL);
  if ( v53 >= v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031727LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031727LL);
  }
  v31 = v50;
  if ( v50 + v53 > v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031764LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031764LL);
  }
  v32 = *(_QWORD *)(*(_QWORD *)v51 + 288LL);
  if ( v54 >= v32 || v54 > v32 - v50 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031783LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031783LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, (__int64)v28, v53, (__int64)&v63, v64, 0LL, 0LL)
    || v63 != v54
    || v31 > v64[0] )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031805LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031805LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v47,
    v65[0],
    (unsigned int)&v56,
    (__int64)&v55,
    v50,
    a2,
    a3);
  v33 = *(_DWORD *)(a3 + 12);
  if ( (v33 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v20, v33, *(unsigned __int16 *)(v60 + 2));
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  v34 = *(struct _ERESOURCE **)v51;
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)v51 + 624LL), 1u);
  _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
  ExReleaseResourceLite(v34 + 6);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3031861LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031861LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v8 = v49;
  v9 = (__int64)v52;
  v10 = 1;
LABEL_123:
  NtfsCleanupAttributeContext(v15, v65);
  if ( v9 )
  {
    if ( v44 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 16));
      if ( !v66 && !*(_DWORD *)(v9 + 196) )
        NtfsDeleteScb((__int64 *)&v52);
    }
  }
  if ( v8 && v10 )
  {
    if ( v42 )
    {
      v36 = 0;
      v37 = (_QWORD *)(a1 + 40);
      while ( !*v37 )
      {
        ++v36;
        ++v37;
        if ( v36 >= 2 )
          goto LABEL_136;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_136:
      for ( k = 0; k < 2; ++k )
      {
        v39 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v39 || v39 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v8;
          break;
        }
      }
    }
    v40 = *(_DWORD *)(v8 + 8);
    if ( (!v40 || v40 == 6) && !*(_WORD *)(v8 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v8, v35);
      v10 = 0;
    }
    if ( v10 && !*(_DWORD *)(a1 + 20) && (v48 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
      NtfsTeardownStructures(a1, v8, 0LL, 1u, &v67);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v43 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 168LL), v35);
}
