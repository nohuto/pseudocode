/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C00D40DC
 * Callers:
 *     NtfsAllocateClusters @ 0x1C00D50BC (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000F58C (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsCheckForAvailableSpace @ 0x1C00124DC (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C0012750 (NtfsAreClustersUnprotected.c)
 *     NtfsFreeReservedClusters @ 0x1C001909C (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqqxxlxll @ 0x1C0039160 (WPP_SF_qqqqxxlxll.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C00A85F4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsLookupCachedLcn @ 0x1C00A8740 (NtfsLookupCachedLcn.c)
 *     NtfsAddDelayedAllocation @ 0x1C00AC1D4 (NtfsAddDelayedAllocation.c)
 *     NtfsGetNextHoleToFill @ 0x1C00D5404 (NtfsGetNextHoleToFill.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsAllocateBitmapRun @ 0x1C00D61AC (NtfsAllocateBitmapRun.c)
 *     NtfsRemoveCachedLcn @ 0x1C00D7D38 (NtfsRemoveCachedLcn.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D9754 (NtfsRunIsClearOrSet.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C01055E4 (NtfsLookupCachedLcnByLength.c)
 *     NtfsCountClustersToFill @ 0x1C0110164 (NtfsCountClustersToFill.c)
 *     NtfsInitializeMftZone @ 0x1C0128598 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C019B67C (NtfsFindFreeBitmapRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C019BF54 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C019C298 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C019CBA8 (NtfsSetTPMap.c)
 */

unsigned __int8 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        unsigned __int8 a5,
        LONGLONG SectorCount,
        LONGLONG *a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        unsigned __int64 *a10)
{
  __int64 v11; // r13
  signed __int64 v14; // r15
  unsigned __int8 v15; // r12
  bool v16; // cl
  LONGLONG v17; // r12
  __int64 v18; // rsi
  __int64 i; // r15
  LONGLONG v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // ebx
  char NextHoleToFill; // al
  __int64 v28; // rcx
  __int64 v29; // r12
  bool v30; // r15
  char v31; // al
  int v32; // r9d
  __int64 v33; // rbx
  bool v34; // cc
  __int64 v35; // rcx
  __int64 v36; // rbx
  char v37; // al
  LONGLONG v38; // r9
  __int64 v39; // r8
  __int64 v40; // rcx
  int IsClearOrSet; // ebx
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
  __int64 v53; // rcx
  signed __int32 v54; // eax
  int v55; // ebx
  char v56; // cl
  __int64 v57; // r15
  LARGE_INTEGER v58; // r13
  unsigned int v59; // ebx
  unsigned int v60; // eax
  unsigned __int64 v61; // rbx
  unsigned __int64 v62; // r15
  unsigned __int64 v63; // rbx
  LONGLONG v65; // r9
  int Buffer; // [rsp+20h] [rbp-138h]
  PVOID Buffera; // [rsp+20h] [rbp-138h]
  char v68; // [rsp+71h] [rbp-E7h]
  char v69; // [rsp+73h] [rbp-E5h]
  char v70; // [rsp+74h] [rbp-E4h]
  char v71; // [rsp+76h] [rbp-E2h]
  __int64 v72; // [rsp+78h] [rbp-E0h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-D8h] BYREF
  char v74; // [rsp+88h] [rbp-D0h]
  char v75; // [rsp+89h] [rbp-CFh]
  __int64 v76; // [rsp+90h] [rbp-C8h]
  char v77[4]; // [rsp+98h] [rbp-C0h]
  unsigned int v78; // [rsp+9Ch] [rbp-BCh]
  __int64 v79; // [rsp+A0h] [rbp-B8h]
  bool v80; // [rsp+A8h] [rbp-B0h]
  char v81; // [rsp+A9h] [rbp-AFh]
  char v82; // [rsp+AAh] [rbp-AEh]
  char v83; // [rsp+ABh] [rbp-ADh]
  unsigned int v84; // [rsp+ACh] [rbp-ACh]
  __int64 v85; // [rsp+B0h] [rbp-A8h] BYREF
  LONGLONG v86; // [rsp+B8h] [rbp-A0h] BYREF
  BOOL v87; // [rsp+C0h] [rbp-98h]
  __int64 v88; // [rsp+C8h] [rbp-90h] BYREF
  __int64 v89; // [rsp+D0h] [rbp-88h]
  int v90; // [rsp+D8h] [rbp-80h]
  char v91[4]; // [rsp+DCh] [rbp-7Ch] BYREF
  __int64 v92; // [rsp+E0h] [rbp-78h]
  signed __int64 v93; // [rsp+E8h] [rbp-70h]
  unsigned int v94; // [rsp+F0h] [rbp-68h]
  __int64 v95; // [rsp+F8h] [rbp-60h]
  LARGE_INTEGER v96; // [rsp+100h] [rbp-58h]
  __int64 v97; // [rsp+108h] [rbp-50h]
  __int64 v98; // [rsp+110h] [rbp-48h]
  __int64 v99; // [rsp+118h] [rbp-40h]

  v11 = a3;
  v14 = a4;
  v89 = a4;
  v97 = a3 + 384;
  v76 = 0LL;
  v92 = 0LL;
  v78 = 0;
  v84 = 0;
  v15 = 0;
  v68 = 1;
  v70 = 0;
  v77[0] = 0;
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
    WPP_SF_qqqqxxlxll(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a8,
      a5,
      a1,
      a2,
      a3,
      a3 + 384,
      a4,
      SectorCount,
      a5,
      v65,
      a8,
      a9);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( !a7 )
  {
    v95 = a4 + SectorCount - 1;
    v36 = NtfsCountClustersToFill(a1, v11, a4, v95);
    NtfsCheckForAvailableSpace(a1, a2, v11, v36, 1);
    if ( *(_QWORD *)(a2 + 296) < v36 + *(_QWORD *)(a2 + 304) )
    {
      *(_DWORD *)(a1 + 352) = 5;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 263611LL);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263611LL);
    }
    if ( v11 == *(_QWORD *)(a2 + 48) )
    {
      v42 = (unsigned __int8)v77[0];
      if ( a4 << *(_BYTE *)(a2 + 480) == *(_QWORD *)(v11 + 24) )
        v42 = 1;
      *(_DWORD *)v77 = v42;
      v82 = v42;
    }
    v93 = a4 + *a10 - 1;
    v24 = NtfsCountClustersToFill(a1, v11, a4, v93);
    v76 = v24;
    v98 = v24;
    v18 = v72;
    v25 = v78;
    goto LABEL_30;
  }
  Lbn = *a7;
  v16 = !NtfsAreClustersUnprotected(a2, Lbn, SectorCount);
  v87 = v16;
  v80 = v16;
  *(_DWORD *)(a1 + 4) |= 0x20000u;
  if ( !a8 )
  {
    if ( v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 263563LL);
      NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263563LL);
    }
    LOBYTE(Buffer) = 0;
    IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, SectorCount, Buffer, 0LL);
    if ( IsClearOrSet < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 263568LL);
      NtfsRaiseStatusInternal(a1, IsClearOrSet, 0, 0, 263568LL);
    }
  }
  v17 = a4;
  v86 = a4;
  v18 = SectorCount;
  v72 = SectorCount;
  *a10 = SectorCount;
  v68 = 0;
  v74 = 0;
  v70 = 1;
  v81 = 1;
  v69 = 0;
  for ( i = v88; ; i = v79 )
  {
    if ( v18 + Lbn > *(_QWORD *)(a2 + 5472) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 264070LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264070LL);
    }
    if ( *(_QWORD *)(a2 + 8208) )
    {
      v54 = NtfsSetTPMap(a1, Lbn, v18, 0LL);
      v55 = v54;
      if ( v54 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v54, 264095LL);
        NtfsRaiseStatusInternal(a1, v55, 0, 0, 264095LL);
      }
    }
    if ( a9 )
    {
      NtfsAddDelayedAllocation((_QWORD *)a1, v11, v17, v18, Lbn);
    }
    else
    {
      if ( !a8 || v87 )
      {
        v20 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v18, v69 != 0);
        if ( i == -1 )
          *(_QWORD *)(a2 + 5024) = v20;
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
      *(_QWORD *)(v11 + 456) += v18 << *(_BYTE *)(a2 + 480);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
      v21 = v11 + 384;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v11 + 384), v17, Lbn, v18, 0, 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 264150LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264150LL);
      }
      if ( *(_DWORD *)(v11 + 436) && !*(_BYTE *)(v11 + 444) && *(_QWORD *)(v11 + 568) )
        NtfsFreeReservedClusters(a1, v11, v17 << *(_DWORD *)(a2 + 480), (_DWORD)v18 << *(_DWORD *)(a2 + 480), 0);
      if ( v11 == *(_QWORD *)(a2 + 72) )
      {
        v56 = *(_BYTE *)(a2 + 480);
        v57 = v18 << v56;
        v89 = v18 << v56;
        v58.QuadPart = v17 << v56;
        v96.QuadPart = v17 << v56;
        while ( v57 > 0 )
        {
          v59 = v57;
          if ( v57 > 0x1000000 )
            v59 = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, v58, 0LL, v59, ((unsigned int)dword_1C007F1D0 >> 19) & 4);
          v57 -= v59;
          v89 = v57;
          v58.QuadPart += v59;
          v96 = v58;
        }
        v11 = a3;
        v21 = v97;
      }
      v23 = *(_QWORD *)(a2 + 48);
      if ( v21 == v23 + 384 || (v23 = *(_QWORD *)(a2 + 200), v21 == v23 + 384) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v23 + 600), v17, Lbn, v18);
    }
    v14 = v18 + v17;
    v89 = v18 + v17;
    v24 = v76 - v18;
    v76 = v24;
    v98 = v24;
    v25 = v78 + 1;
    v78 = v25;
    v90 = v25;
    v94 = ++v84;
    if ( v70 )
    {
      v15 = 1;
LABEL_22:
      v26 = v78;
LABEL_23:
      NextHoleToFill = v68;
      goto LABEL_24;
    }
    v15 = 1;
LABEL_30:
    if ( v25 >= 0x80 && !a5 )
      goto LABEL_22;
    NextHoleToFill = NtfsGetNextHoleToFill(a1, v11, v14, v93, &v86, &v85, &v88);
    v68 = NextHoleToFill;
    v74 = NextHoleToFill;
    if ( !NextHoleToFill )
      break;
    v69 = 1;
    if ( v15 )
    {
      v29 = v88;
      v79 = v88;
    }
    else
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 448LL);
      v28 = *(_QWORD *)(a2 + 872);
      *(_QWORD *)(v28 + 472) += v24;
      v29 = v88;
      v79 = v88;
      if ( v88 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 452LL);
    v30 = 0;
    if ( v29 != -1 )
    {
      v31 = NtfsLookupCachedLcn(v28, a2, v29, &Lbn, &v72, 0LL);
      v18 = v72;
      if ( v31 )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v43 = Lbn;
          TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v72);
          v45 = TPMappedRange;
          if ( TPMappedRange < v18 )
          {
            NtfsRemoveCachedLcn(a1, a2, TPMappedRange + v43, v18 - TPMappedRange);
            v18 = v45;
            v72 = v45;
          }
          v24 = v76;
          v29 = v79;
        }
        if ( v18 )
        {
          ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 460LL);
          if ( v18 >= v24 || v18 >= v85 )
          {
            if ( v76 >= v18 || (v40 = v76, v76 >= v85) )
              v40 = v85;
          }
          else
          {
            v40 = v18;
          }
          *(_QWORD *)(*(_QWORD *)(a2 + 872) + 480LL) += v40;
          if ( *(_DWORD *)(v11 + 240) != 160 || v18 * *(unsigned int *)(a2 + 348) >= *(unsigned int *)(v11 + 672) )
            v30 = 1;
        }
      }
    }
    while ( 1 )
    {
      v32 = *(_DWORD *)v77;
      if ( v30 || v77[0] )
        break;
      LOBYTE(v32) = *(_DWORD *)(v11 + 240) != 160;
      v37 = NtfsLookupCachedLcnByLength(
              (unsigned int)&Lbn,
              a2,
              v76,
              v32,
              v29,
              (__int64)&Lbn,
              (__int64)&v72,
              (__int64)v91);
      v18 = v72;
      if ( !v37 )
      {
        LOBYTE(v32) = v77[0];
        break;
      }
      v38 = *(_QWORD *)(a2 + 1560);
      if ( Lbn < v38 && (v39 = *(_QWORD *)(a2 + 1552), v72 + Lbn > v39) )
      {
        NtfsRemoveCachedLcn(a1, a2, v39, v38 - v39);
      }
      else
      {
        v30 = 1;
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v46 = Lbn;
          v47 = NtfsQueryTPMappedRange(a1, Lbn, v72);
          v48 = v47;
          if ( v47 < v18 )
          {
            NtfsRemoveCachedLcn(a1, a2, v47 + v46, v18 - v47);
            v18 = v48;
            v72 = v48;
            v30 = v48 != 0;
          }
          v29 = v79;
        }
      }
    }
    v22 = v76;
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 4) != 0 )
    {
      if ( !v30 )
        goto LABEL_115;
      if ( v18 < v76 >> 1 && (v92 <= 0 || v92 >= v76) )
        v30 = 0;
    }
    if ( v30 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 464LL);
      v33 = v85;
      v34 = v22 < v18;
      if ( v22 <= v18 )
        goto LABEL_41;
      if ( v18 >= v85 )
      {
        v34 = v22 < v18;
LABEL_41:
        if ( !v34 || (v35 = v22, v22 >= v85) )
          v35 = v85;
      }
      else
      {
        v35 = v18;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 872) + 488LL) += v35;
      goto LABEL_44;
    }
LABEL_115:
    v69 = 0;
    if ( v89 < 0 || v95 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 263893LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v89 > v95 && (!*(_DWORD *)(v11 + 436) || (v89 & ~((1 << *(_BYTE *)(v11 + 446)) - 1)) > a4) )
    {
      v26 = 128;
      v90 = 128;
      v15 = 1;
      goto LABEL_23;
    }
    if ( v29 == -1 )
    {
      v29 = *(_QWORD *)(a2 + 5024);
      v79 = v29;
      v88 = v29;
      v49 = 0;
      v75 = 0;
      if ( v29 >= *(_QWORD *)(a2 + 1552) )
      {
        if ( v29 < *(_QWORD *)(a2 + 1560) )
          v29 = *(_QWORD *)(a2 + 1560);
        v79 = v29;
        v88 = v29;
      }
    }
    else
    {
      v49 = 1;
      v75 = 1;
    }
    v33 = v85;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v49, v32, (__int64)&Lbn, (__int64)&v72);
    v18 = v72;
    v51 = v92;
    if ( !v92 )
      v51 = v72;
    v92 = v51;
    v99 = v51;
    v71 = 1;
    v83 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 468LL);
    v22 = v76;
    v52 = v76 < v18;
    if ( v76 > v18 )
    {
      if ( v18 < v33 )
      {
        v53 = v18;
        goto LABEL_136;
      }
      v52 = v76 < v18;
    }
    if ( !v52 || (v53 = v76, v76 >= v33) )
      v53 = v33;
LABEL_136:
    *(_QWORD *)(*(_QWORD *)(a2 + 872) + 496LL) += v53;
    if ( !v18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 263957LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 263957LL);
    }
    if ( v77[0] )
    {
      if ( Lbn == v29 )
        goto LABEL_44;
      NtfsScanEntireBitmap(a1, a2, 1LL);
      Lbn = NtfsInitializeMftZone(a1, a2);
      NtfsFindFreeBitmapRun(a1, a2, 1, 1, (__int64)&Lbn, (__int64)&v72);
      v18 = v72;
    }
    else
    {
      if ( !FreeBitmapRun )
        goto LABEL_44;
      if ( (unsigned __int8)NtfsReduceMftZone(a1, a2) )
      {
        v72 = 0LL;
        NtfsFindFreeBitmapRun(a1, a2, 0, 0, (__int64)&Lbn, (__int64)&v72);
        v18 = v72;
        if ( !v72 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 263988LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 263988LL);
        }
      }
    }
    v22 = v76;
LABEL_44:
    if ( v18 > v22 )
      v18 = v22;
    v72 = v18;
    if ( v18 > v33 )
      v18 = v33;
    v72 = v18;
    v17 = v86;
  }
  v26 = v78;
LABEL_24:
  if ( NextHoleToFill && (unsigned __int8)NtfsGetNextHoleToFill(a1, v11, a4, v93, &v86, &v85, 0LL) )
  {
    if ( v26 >= 0x80 && *(_DWORD *)(v11 + 436) )
    {
      v60 = (1 << *(_BYTE *)(v11 + 446)) - 1;
      v61 = v86;
      if ( ((unsigned int)v86 & v60) != 0 )
      {
        v62 = v86 & ~(unsigned __int64)v60;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, v86 & ~(unsigned __int64)v60, v86 - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, v11, v62, v86 - 1, v11 + 456);
          *(_QWORD *)(a1 + 144) += v62 - v61;
        }
        v61 = v62;
        v86 = v62;
      }
    }
    else
    {
      v61 = v86;
    }
    v63 = v61 - a4;
    *a10 = v63;
    v15 &= -(v63 != 0);
  }
  if ( v15 && (v84 > 1 || v71) )
  {
    v22 = v18 + Lbn;
    if ( v18 + Lbn < *(_QWORD *)(a2 + 288) )
      NtfsReadAheadCachedBitmap(a1, a2, v22);
  }
  *(_DWORD *)(a1 + 4) &= ~0x20000u;
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), v22);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(Buffera) = v15;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
      a1,
      Buffera);
  }
  return v15;
}
