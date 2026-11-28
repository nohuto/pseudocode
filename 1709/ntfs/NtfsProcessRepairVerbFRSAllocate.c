/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C
 * Callers:
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0009CCC (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00174C8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0029C8C (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0049D1C (NtfsUpdateFcbAndScb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EAB28 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01EF6CC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // r15
  LARGE_MCB *v9; // r13
  char v10; // r12
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned int i; // ecx
  unsigned int j; // eax
  _BYTE *v22; // r12
  int v23; // r8d
  char v24; // dl
  __int64 v25; // r12
  PSLIST_ENTRY v26; // rax
  int v27; // r9d
  __int64 v28; // r13
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rax
  int v32; // r8d
  struct _ERESOURCE *v33; // rbx
  unsigned int v34; // ecx
  _QWORD *v35; // rax
  unsigned int k; // eax
  __int64 v37; // rdx
  int v38; // eax
  char v39; // [rsp+61h] [rbp-167h]
  char v40; // [rsp+62h] [rbp-166h]
  char v41; // [rsp+64h] [rbp-164h]
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  __int64 v43; // [rsp+70h] [rbp-158h] BYREF
  __int64 v44; // [rsp+78h] [rbp-150h] BYREF
  __int64 v45; // [rsp+80h] [rbp-148h]
  __int16 v46; // [rsp+8Ch] [rbp-13Ch]
  int v47; // [rsp+90h] [rbp-138h]
  unsigned __int64 v48; // [rsp+98h] [rbp-130h]
  LARGE_MCB *v49; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-120h]
  __int64 v51; // [rsp+B0h] [rbp-118h]
  char v52; // [rsp+B8h] [rbp-110h]
  __int64 v53; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-100h]
  unsigned int v55; // [rsp+D0h] [rbp-F8h]
  unsigned int v56; // [rsp+D4h] [rbp-F4h]
  __int64 v57; // [rsp+D8h] [rbp-F0h]
  UNICODE_STRING v58; // [rsp+E0h] [rbp-E8h] BYREF
  signed __int64 v59; // [rsp+F0h] [rbp-D8h]
  _DWORD *v60; // [rsp+F8h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+100h] [rbp-C8h] BYREF
  unsigned __int64 v62[5]; // [rsp+108h] [rbp-C0h] BYREF
  _QWORD v63[19]; // [rsp+130h] [rbp-98h] BYREF
  char v64; // [rsp+1D8h] [rbp+10h] BYREF
  char v65; // [rsp+1E8h] [rbp+20h] BYREF

  v57 = *(_QWORD *)(a2 + 96);
  v43 = *(_QWORD *)(v57 + 32);
  v6 = 2 * (unsigned int)*(unsigned __int8 *)(v57 + 45) + 14;
  v50 = *(_QWORD *)(v6 + v57 + 32);
  v54 = v50;
  v7 = *(_QWORD *)(v6 + v57 + 40);
  v51 = v7;
  v53 = v7;
  v47 = *(_DWORD *)(v6 + v57 + 48);
  v48 = *(_QWORD *)(a1 + 64);
  v62[1] = v48;
  v39 = 0;
  v8 = 0LL;
  v45 = 0LL;
  v9 = 0LL;
  v49 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v64 = 0;
  v41 = 0;
  memset(v63, 0, 0x58uLL);
  v11 = v57;
  *(_WORD *)(v57 + 2) |= 0x10u;
  v58.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v58.Length = v58.MaximumLength;
  v58.Buffer = (PWCH)(v11 + 46);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      v43,
      *(_DWORD *)(v11 + 40),
      &v58,
      v50,
      v7,
      v47,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v43;
  if ( (_DWORD)v43 == 6
    || (v13 = v48, (v14 = *(_QWORD *)(v48 + 168)) != 0) && (_DWORD)v43 == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16620;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v43;
    v50 = v54;
    v51 = v53;
    v8 = v45;
    v9 = v49;
    v10 = 0;
    v13 = v48;
  }
  v59 = (unsigned __int64)v12 << *(_BYTE *)(v13 + 484);
  v62[2] = v59;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 0);
  v40 = 1;
  v15 = *(_QWORD *)(*(_QWORD *)(v48 + 48) + 32LL);
  v16 = v59 == v15;
  if ( v59 >= v15 )
    goto LABEL_117;
  if ( WORD2(v43) )
  {
    v16 = v59 == v15;
LABEL_117:
    if ( v16 && WORD2(v43) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v8 = v45;
      v9 = v49;
      v10 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16664;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    goto LABEL_121;
  }
  v17 = v48;
  NtfsQueryMftRecord(a1, v48, (int)&v43);
  if ( (v52 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16695;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031357LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031357LL);
  }
  if ( (v52 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00837F0);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16717;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031379LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031379LL);
  }
  if ( v46 != HIWORD(v43) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16737;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031399LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031399LL);
  }
  v18 = NtfsCreateFcb(a1, v17, 0LL, v43, 34, &v44);
  v19 = v18;
  v45 = v18;
  if ( v18 == *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL) || v18 == *(_QWORD *)(*(_QWORD *)(v17 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16782;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v50 = v54;
    v51 = v53;
    v19 = v45;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL));
  v40 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v19, 0LL, 0);
  for ( i = 0; ; ++i )
  {
    v55 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v19 )
    {
      v39 = 1;
      goto LABEL_31;
    }
  }
  v39 = 0;
LABEL_31:
  if ( a1 )
  {
    for ( j = 0; ; ++j )
    {
      v56 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v19 )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v22 = (_BYTE *)(v19 + 4);
  *(_DWORD *)(v19 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v17, (int *)&v43, 0, &Bcb, &v60, 0LL);
  v23 = *(_DWORD *)(v19 + 4);
  v24 = v44;
  if ( (v23 & 1) != 0 || (v44 & 2) != 0 || (*((_BYTE *)v60 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16859;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031521LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031521LL);
  }
  if ( *((_WORD *)v60 + 8) != HIWORD(v43) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16880;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031542LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031542LL);
  }
  if ( (v23 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16898;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v50 = v54;
    v51 = v53;
    v19 = v45;
    v24 = v44;
  }
  if ( (*v22 & 4) != 0 && (v24 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16914;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v50 = v54;
    v51 = v53;
    v19 = v45;
  }
  if ( !NtfsLookupInFileRecord(a1, v19, &v43, *(_DWORD *)(v57 + 40), &v58, 0LL, 0, 0LL, 0, (__int64)v63) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031617LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031617LL);
  }
  v25 = v63[0];
  v62[3] = v63[0];
  v26 = NtfsCreateScb(a1, v19, *(_DWORD *)v63[0], (const void **)&v58, 0, 0LL, &v64);
  v28 = (__int64)v26;
  v49 = (LARGE_MCB *)v26;
  if ( v26[1].Next )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v26, 1u);
    v41 = 1;
  }
  if ( (*(_DWORD *)(v28 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v28, v25, v27);
  if ( !v47 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031654LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031654LL);
  }
  if ( v50 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031668LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031668LL);
  }
  if ( v50 + (unsigned int)(v47 - 1) < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031679LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031679LL);
  }
  if ( v51 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031693LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031693LL);
  }
  if ( (unsigned int)(v47 - 1) + v51 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031704LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031704LL);
  }
  if ( !*(_BYTE *)(v25 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031718LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031718LL);
  }
  v29 = (__int64)(*(_QWORD *)(v25 + 40) + *(unsigned int *)(v48 + 472)) >> *(_BYTE *)(v48 + 480);
  if ( v50 >= v29 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031761LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031761LL);
  }
  v30 = (unsigned int)v47;
  if ( (unsigned int)v47 + v50 > v29 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031798LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031798LL);
  }
  v31 = *(_QWORD *)(v48 + 288);
  if ( v51 >= v31 || v51 > v31 - (unsigned int)v47 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031817LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031817LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, v28, v50, &v61, v62, 0LL, 0LL)
    || v61 != v51
    || v30 > (__int64)v62[0] )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031839LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031839LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(a1, (__int64)&v53, v47, a2, a3);
  v32 = *(_DWORD *)(a3 + 12);
  if ( (v32 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v19, v32);
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  v33 = (struct _ERESOURCE *)v48;
  ExAcquireResourceSharedLite((PERESOURCE)(v48 + 624), 1u);
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
  ExReleaseResourceLite(v33 + 6);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031895LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031895LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v8 = v45;
  v9 = v49;
  v10 = 1;
LABEL_121:
  NtfsCleanupAttributeContext(v15, v63);
  if ( v9 )
  {
    if ( v41 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)&v9->BaseMcb.PoolType);
      if ( !v64 && !HIDWORD(v9[6].GuardedMutex) )
        NtfsDeleteScb(&v49);
    }
  }
  if ( v8 && v10 )
  {
    if ( v39 )
    {
      v34 = 0;
      v35 = (_QWORD *)(a1 + 40);
      while ( !*v35 )
      {
        ++v34;
        ++v35;
        if ( v34 >= 2 )
          goto LABEL_134;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_134:
      for ( k = 0; k < 2; ++k )
      {
        v37 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v37 || v37 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v8;
          break;
        }
      }
    }
    v38 = *(_DWORD *)(v8 + 8);
    if ( (!v38 || v38 == 6) && !*(_WORD *)(v8 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v8);
      v10 = 0;
    }
    if ( v10 && !*(_DWORD *)(a1 + 20) && (v44 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
      NtfsTeardownStructures(a1, v8, 0LL, 1u, &v65);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v40 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v48 + 48) + 168LL));
}
