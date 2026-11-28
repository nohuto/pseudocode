/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C00AF830
 * Callers:
 *     NtfsAllocateClusters @ 0x1C00AF768 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsFreeReservedClusters @ 0x1C0001AB0 (NtfsFreeReservedClusters.c)
 *     NtfsWriteBytes @ 0x1C0001FC0 (NtfsWriteBytes.c)
 *     NtfsCheckForAvailableSpace @ 0x1C000AE90 (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C000B1CC (NtfsAreClustersUnprotected.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00124E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqqxxlxll @ 0x1C0037E60 (WPP_SF_qqqqxxlxll.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C00AEF80 (NtfsLookupCachedLcnByLength.c)
 *     NtfsRunIsClearOrSet @ 0x1C00AF510 (NtfsRunIsClearOrSet.c)
 *     NtfsGetNextHoleToFill @ 0x1C00B0820 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00B09F8 (NtfsCountClustersToFill.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B0B20 (NtfsAllocateBitmapRun.c)
 *     NtfsRemoveCachedLcn @ 0x1C00B0E90 (NtfsRemoveCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C00B104C (NtfsLookupCachedLcn.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0101728 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddDelayedAllocation @ 0x1C0102A14 (NtfsAddDelayedAllocation.c)
 *     NtfsInitializeMftZone @ 0x1C0114DE0 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01861CC (NtfsFindFreeBitmapRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C0186A98 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C0186DCC (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 */

unsigned __int8 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        LONGLONG a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        LONGLONG *a10)
{
  __int64 v11; // r13
  LONGLONG v14; // r15
  unsigned __int8 v15; // r12
  LONGLONG v16; // r8
  LONGLONG v17; // rbx
  bool v18; // cc
  LONGLONG v19; // rcx
  LONGLONG v20; // rsi
  LONGLONG v21; // r12
  __int64 v22; // r15
  LONGLONG v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned int v27; // eax
  char NextHoleToFill; // al
  __int64 v29; // rcx
  __int64 v30; // r12
  bool v31; // r15
  char v32; // r9
  char v33; // al
  LONGLONG v34; // r9
  __int64 v35; // r8
  unsigned int v36; // ebx
  char v37; // al
  LONGLONG v38; // rcx
  __int64 v39; // rbx
  bool v40; // cl
  NTSTATUS IsClearOrSet; // ebx
  int v42; // ecx
  LONGLONG v43; // rbx
  __int64 TPMappedRange; // rax
  __int64 v45; // r12
  LONGLONG v46; // rbx
  __int64 v47; // rax
  __int64 v48; // r12
  char v49; // cl
  char FreeBitmapRun; // dl
  __int64 v51; // rax
  bool v52; // cc
  LONGLONG v53; // rcx
  NTSTATUS v54; // eax
  int v55; // ebx
  char v56; // cl
  __int64 v57; // r15
  LARGE_INTEGER v58; // r13
  unsigned int v59; // ebx
  unsigned int v60; // eax
  LONGLONG v61; // rbx
  char *v62; // r15
  LONGLONG v63; // rbx
  LONGLONG v65; // r9
  NTSTATUS Buffer; // [rsp+20h] [rbp-148h]
  PVOID Buffera; // [rsp+20h] [rbp-148h]
  char v68; // [rsp+70h] [rbp-F8h]
  char v69; // [rsp+73h] [rbp-F5h]
  char v70; // [rsp+74h] [rbp-F4h]
  char v71; // [rsp+75h] [rbp-F3h]
  __int64 v72; // [rsp+78h] [rbp-F0h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-E8h] BYREF
  char v74; // [rsp+88h] [rbp-E0h]
  char v75; // [rsp+89h] [rbp-DFh]
  LONGLONG v76; // [rsp+90h] [rbp-D8h]
  unsigned int v77; // [rsp+98h] [rbp-D0h]
  char v78[4]; // [rsp+9Ch] [rbp-CCh]
  __int64 v79; // [rsp+A0h] [rbp-C8h]
  char v80; // [rsp+A8h] [rbp-C0h]
  bool v81; // [rsp+A9h] [rbp-BFh]
  char v82; // [rsp+AAh] [rbp-BEh]
  unsigned int v83; // [rsp+ACh] [rbp-BCh]
  char v84; // [rsp+B0h] [rbp-B8h]
  LONGLONG Vbn; // [rsp+B8h] [rbp-B0h] BYREF
  LONGLONG SectorCount; // [rsp+C0h] [rbp-A8h] BYREF
  BOOL v87; // [rsp+C8h] [rbp-A0h]
  __int64 v88; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v89; // [rsp+D8h] [rbp-90h]
  int v90; // [rsp+E0h] [rbp-88h]
  unsigned __int16 v91; // [rsp+E4h] [rbp-84h] BYREF
  __int64 v92; // [rsp+E8h] [rbp-80h]
  LONGLONG v93; // [rsp+F0h] [rbp-78h]
  LARGE_INTEGER v94; // [rsp+F8h] [rbp-70h]
  __int64 v95; // [rsp+100h] [rbp-68h]
  __int64 v96; // [rsp+108h] [rbp-60h]
  __int64 v97; // [rsp+110h] [rbp-58h]
  unsigned int v98; // [rsp+118h] [rbp-50h]
  __int64 v99; // [rsp+120h] [rbp-48h]

  v11 = a3;
  v14 = a4;
  v89 = a4;
  v95 = a3 + 384;
  v76 = 0LL;
  v92 = 0LL;
  v77 = 0;
  v83 = 0;
  v15 = 0;
  v68 = 1;
  v70 = 0;
  v78[0] = 0;
  v71 = 0;
  LOBYTE(v87) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    if ( a7 )
      v65 = *a7;
    else
      v65 = -1LL;
    WPP_SF_qqqqxxlxll(*((_QWORD *)WPP_GLOBAL_Control + 3), a8, a5, a1, a2, a3, a3 + 384, a4, a6, a5, v65, a8, a9);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( a7 )
  {
    Lbn = *a7;
    v40 = !NtfsAreClustersUnprotected((BASE_MCB *)a2, Lbn, a6);
    v87 = v40;
    v81 = v40;
    *(_DWORD *)(a1 + 4) |= 0x20000u;
    if ( !a8 )
    {
      if ( v40 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741791, 263551);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263551LL);
      }
      LOBYTE(Buffer) = 0;
      IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, a6, Buffer, 0LL);
      if ( IsClearOrSet < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 263556);
        NtfsRaiseStatusInternal(a1, IsClearOrSet, 0, 0, 263556LL);
      }
    }
    v21 = a4;
    Vbn = a4;
    v20 = a6;
    v72 = a6;
    *a10 = a6;
    v68 = 0;
    v74 = 0;
    v70 = 1;
    v80 = 1;
    v69 = 0;
    v22 = v88;
    goto LABEL_16;
  }
  v96 = a4 + a6 - 1;
  v39 = NtfsCountClustersToFill(a1, v11, a4, v96);
  NtfsCheckForAvailableSpace(a1, a2, v11, v39, 1);
  if ( *(_QWORD *)(a2 + 288) < v39 + *(_QWORD *)(a2 + 296) )
  {
    *(_DWORD *)(a1 + 352) = 5;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741432, 263599);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263599LL);
  }
  if ( v11 == *(_QWORD *)(a2 + 48) )
  {
    v42 = (unsigned __int8)v78[0];
    if ( a4 << *(_BYTE *)(a2 + 472) == *(_QWORD *)(v11 + 24) )
      v42 = 1;
    *(_DWORD *)v78 = v42;
    v82 = v42;
  }
  v93 = a4 + *a10 - 1;
  v26 = NtfsCountClustersToFill(a1, v11, a4, v93);
  v76 = v26;
  v97 = v26;
  v20 = v72;
  v27 = v77;
  while ( 1 )
  {
    if ( v27 >= 0x80 && !a5 )
      goto LABEL_53;
    NextHoleToFill = NtfsGetNextHoleToFill(a1, v11, v14, v93, &Vbn, &SectorCount, &v88);
    v68 = NextHoleToFill;
    v74 = NextHoleToFill;
    if ( !NextHoleToFill )
    {
      v36 = v77;
      goto LABEL_43;
    }
    v69 = 1;
    if ( v15 )
    {
      v30 = v88;
      v79 = v88;
    }
    else
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 448LL);
      v29 = *(_QWORD *)(a2 + 816);
      *(_QWORD *)(v29 + 472) += v26;
      v30 = v88;
      v79 = v88;
      if ( v88 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 452LL);
    v31 = 0;
    if ( v30 != -1 )
    {
      v37 = NtfsLookupCachedLcn(v29, a2, v30, (unsigned int)&Lbn, (__int64)&v72, 0LL);
      v20 = v72;
      if ( v37 )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v43 = Lbn;
          TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v72);
          v45 = TPMappedRange;
          if ( TPMappedRange < v20 )
          {
            NtfsRemoveCachedLcn(a1, a2, TPMappedRange + v43, v20 - TPMappedRange);
            v20 = v45;
            v72 = v45;
          }
          v26 = v76;
          v30 = v79;
        }
        if ( v20 )
        {
          ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 460LL);
          if ( v20 >= v26 || v20 >= SectorCount )
          {
            if ( v76 >= v20 || (v38 = v76, v76 >= SectorCount) )
              v38 = SectorCount;
          }
          else
          {
            v38 = v20;
          }
          *(_QWORD *)(*(_QWORD *)(a2 + 816) + 480LL) += v38;
          if ( *(_DWORD *)(v11 + 240) != 160 || v20 * *(unsigned int *)(a2 + 340) >= *(unsigned int *)(v11 + 672) )
            v31 = 1;
        }
      }
    }
    while ( 1 )
    {
      v32 = v78[0];
      if ( v31 || v78[0] )
        break;
      v33 = NtfsLookupCachedLcnByLength((__int64)&Lbn, a2, v76, *(_DWORD *)(v11 + 240) != 160, v30, &Lbn, &v72, &v91);
      v20 = v72;
      if ( !v33 )
      {
        v32 = v78[0];
        break;
      }
      v34 = *(_QWORD *)(a2 + 1504);
      if ( Lbn < v34 && (v35 = *(_QWORD *)(a2 + 1496), v72 + Lbn > v35) )
      {
        NtfsRemoveCachedLcn(a1, a2, v35, v34 - v35);
      }
      else
      {
        v31 = 1;
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v46 = Lbn;
          v47 = NtfsQueryTPMappedRange(a1, Lbn, v72);
          v48 = v47;
          if ( v47 < v20 )
          {
            NtfsRemoveCachedLcn(a1, a2, v47 + v46, v20 - v47);
            v20 = v48;
            v72 = v48;
            v31 = v48 != 0;
          }
          v30 = v79;
        }
      }
    }
    v16 = v76;
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 4) != 0 )
      break;
LABEL_6:
    if ( !v31 )
      goto LABEL_117;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 464LL);
    v17 = SectorCount;
    v18 = v16 < v20;
    if ( v16 <= v20 )
      goto LABEL_8;
    if ( v20 >= SectorCount )
    {
      v18 = v16 < v20;
LABEL_8:
      if ( !v18 || (v19 = v16, v16 >= SectorCount) )
        v19 = SectorCount;
      goto LABEL_10;
    }
    v19 = v20;
LABEL_10:
    *(_QWORD *)(*(_QWORD *)(a2 + 816) + 488LL) += v19;
LABEL_11:
    if ( v20 > v16 )
      v20 = v16;
    v72 = v20;
    if ( v20 > v17 )
      v20 = v17;
    v72 = v20;
    v21 = Vbn;
    v22 = v79;
LABEL_16:
    if ( v20 + Lbn > *(_QWORD *)(a2 + 5416) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741697, 264058);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264058LL);
    }
    if ( *(_QWORD *)(a2 + 8120) )
    {
      v54 = NtfsSetTPMap(a1, Lbn, v20, 0LL);
      v55 = v54;
      if ( v54 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v54, 264083);
        NtfsRaiseStatusInternal(a1, v55, 0, 0, 264083LL);
      }
    }
    if ( a9 )
    {
      HIDWORD(Buffera) = HIDWORD(Lbn);
      NtfsAddDelayedAllocation(a1);
    }
    else
    {
      if ( !a8 || v87 )
      {
        v23 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v20, v69 != 0);
        if ( v22 == -1 )
          *(_QWORD *)(a2 + 4968) = v23;
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
      *(_QWORD *)(v11 + 456) += v20 << *(_BYTE *)(a2 + 472);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
      v24 = v11 + 384;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v11 + 384), v21, Lbn, v20, 0, 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 264138);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264138LL);
      }
      if ( *(_DWORD *)(v11 + 436) && !*(_BYTE *)(v11 + 444) && *(_QWORD *)(v11 + 568) )
        NtfsFreeReservedClusters(
          a1,
          v11,
          v21 << *(_DWORD *)(a2 + 472),
          (_DWORD)v20 << *(_DWORD *)(a2 + 472),
          *(_BYTE *)(v11 + 444));
      if ( v11 == *(_QWORD *)(a2 + 72) )
      {
        v56 = *(_BYTE *)(a2 + 472);
        v57 = v20 << v56;
        v89 = v20 << v56;
        v58.QuadPart = v21 << v56;
        v94.QuadPart = v21 << v56;
        while ( v57 > 0 )
        {
          v59 = v57;
          if ( v57 > 0x1000000 )
            v59 = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, v58, 0LL, v59, ((unsigned int)dword_1C0073F50 >> 19) & 4);
          v57 -= v59;
          v89 = v57;
          v58.QuadPart += v59;
          v94 = v58;
        }
        v11 = a3;
        v24 = v95;
      }
      v25 = *(_QWORD *)(a2 + 48);
      if ( v24 == v25 + 384 || (v25 = *(_QWORD *)(a2 + 192), v24 == v25 + 384) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v25 + 600), v21, Lbn, v20);
    }
    v14 = v20 + v21;
    v89 = v20 + v21;
    v26 = v76 - v20;
    v76 = v26;
    v97 = v26;
    v27 = v77 + 1;
    v77 = v27;
    v90 = v27;
    v98 = ++v83;
    if ( v70 )
    {
      v15 = 1;
LABEL_53:
      v36 = v77;
      goto LABEL_54;
    }
    v15 = 1;
  }
  if ( v31 )
  {
    if ( v20 < v76 >> 1 && (v92 <= 0 || v92 >= v76) )
      v31 = 0;
    goto LABEL_6;
  }
LABEL_117:
  v69 = 0;
  if ( v89 < 0 || v96 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741437, 263881);
    ExRaiseStatus(-1073741437);
  }
  if ( v89 <= v96 || *(_DWORD *)(v11 + 436) && (v89 & ~((1 << *(_BYTE *)(v11 + 446)) - 1)) <= a4 )
  {
    if ( v30 == -1 )
    {
      v30 = *(_QWORD *)(a2 + 4968);
      v79 = v30;
      v88 = v30;
      v49 = 0;
      v75 = 0;
      if ( v30 >= *(_QWORD *)(a2 + 1496) )
      {
        if ( v30 < *(_QWORD *)(a2 + 1504) )
          v30 = *(_QWORD *)(a2 + 1504);
        v79 = v30;
        v88 = v30;
      }
    }
    else
    {
      v49 = 1;
      v75 = 1;
    }
    v17 = SectorCount;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v49, v32, (__int64)&Lbn, (__int64)&v72);
    v20 = v72;
    v51 = v92;
    if ( !v92 )
      v51 = v72;
    v92 = v51;
    v99 = v51;
    v71 = 1;
    v84 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 468LL);
    v16 = v76;
    v52 = v76 < v20;
    if ( v76 > v20 )
    {
      if ( v20 < v17 )
      {
        v53 = v20;
        goto LABEL_138;
      }
      v52 = v76 < v20;
    }
    if ( !v52 || (v53 = v76, v76 >= v17) )
      v53 = v17;
LABEL_138:
    *(_QWORD *)(*(_QWORD *)(a2 + 816) + 496LL) += v53;
    if ( !v20 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741697, 263945);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 263945LL);
    }
    if ( v78[0] )
    {
      if ( Lbn == v30 )
        goto LABEL_11;
      NtfsScanEntireBitmap(a1, a2, 1LL);
      Lbn = NtfsInitializeMftZone(a1, a2);
      NtfsFindFreeBitmapRun(a1, a2, 1, 1, (__int64)&Lbn, (__int64)&v72);
      v20 = v72;
    }
    else
    {
      if ( !FreeBitmapRun )
        goto LABEL_11;
      if ( (unsigned __int8)NtfsReduceMftZone(a1, a2) )
      {
        v72 = 0LL;
        NtfsFindFreeBitmapRun(a1, a2, 0, 0, (__int64)&Lbn, (__int64)&v72);
        v20 = v72;
        if ( !v72 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741697, 263976);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 263976LL);
        }
      }
    }
    v16 = v76;
    goto LABEL_11;
  }
  v36 = 128;
  v90 = 128;
  v15 = 1;
LABEL_54:
  NextHoleToFill = v68;
LABEL_43:
  if ( NextHoleToFill && (unsigned __int8)NtfsGetNextHoleToFill(a1, v11, a4, v93, &Vbn, &SectorCount, 0LL) )
  {
    if ( v36 >= 0x80 && *(_DWORD *)(v11 + 436) )
    {
      v60 = (1 << *(_BYTE *)(v11 + 446)) - 1;
      v61 = Vbn;
      if ( ((unsigned int)Vbn & v60) != 0 )
      {
        v62 = (char *)(Vbn & ~(unsigned __int64)v60);
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v60, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, v11, v62, Vbn - 1, (_QWORD *)(v11 + 456));
          *(_QWORD *)(a1 + 144) += &v62[-v61];
        }
        v61 = (LONGLONG)v62;
        Vbn = (LONGLONG)v62;
      }
    }
    else
    {
      v61 = Vbn;
    }
    v63 = v61 - a4;
    *a10 = v63;
    v15 &= -(v63 != 0);
  }
  if ( v15 && (v83 > 1 || v71) && v20 + Lbn < *(_QWORD *)(a2 + 280) )
    NtfsReadAheadCachedBitmap(a1, a2, v20 + Lbn);
  *(_DWORD *)(a1 + 4) &= ~0x20000u;
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(Buffera) = v15;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_97f196f63341bfe14c531a99d3385dfe_Traceguids,
      a1,
      Buffera);
  }
  return v15;
}
