/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C00E4F54
 * Callers:
 *     NtfsAllocateClusters @ 0x1C00E4E8C (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0008620 (NtfsReleaseDelayedAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAreClustersUnprotected @ 0x1C00107FC (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001084C (NtfsCheckForAvailableSpace.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     NtfsFreeReservedClusters @ 0x1C001B430 (NtfsFreeReservedClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     WPP_SF_qqqqxxlxll @ 0x1C0035740 (WPP_SF_qqqqxxlxll.c)
 *     NtfsAddDelayedAllocation @ 0x1C0096000 (NtfsAddDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C00E216C (NtfsLookupCachedLcnByLength.c)
 *     NtfsGetNextHoleToFill @ 0x1C00E5F48 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00E6120 (NtfsCountClustersToFill.c)
 *     NtfsAllocateBitmapRun @ 0x1C00E6248 (NtfsAllocateBitmapRun.c)
 *     NtfsRemoveCachedLcn @ 0x1C00E65B8 (NtfsRemoveCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C00E670C (NtfsLookupCachedLcn.c)
 *     NtfsRunIsClearOrSet @ 0x1C00E6F3C (NtfsRunIsClearOrSet.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0114F90 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C011BD1C (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C017BE18 (NtfsFindFreeBitmapRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C017C6E4 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C017CA18 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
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
  LONGLONG v53; // rcx
  signed __int32 v54; // eax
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
  LONGLONG v76; // [rsp+90h] [rbp-C8h]
  char v77[4]; // [rsp+98h] [rbp-C0h]
  unsigned int v78; // [rsp+9Ch] [rbp-BCh]
  __int64 v79; // [rsp+A0h] [rbp-B8h]
  bool v80; // [rsp+A8h] [rbp-B0h]
  char v81; // [rsp+A9h] [rbp-AFh]
  char v82; // [rsp+AAh] [rbp-AEh]
  char v83; // [rsp+ABh] [rbp-ADh]
  unsigned int v84; // [rsp+ACh] [rbp-ACh]
  LONGLONG SectorCount; // [rsp+B0h] [rbp-A8h] BYREF
  LONGLONG Vbn; // [rsp+B8h] [rbp-A0h] BYREF
  BOOL v87; // [rsp+C0h] [rbp-98h]
  __int64 v88; // [rsp+C8h] [rbp-90h] BYREF
  __int64 v89; // [rsp+D0h] [rbp-88h]
  int v90; // [rsp+D8h] [rbp-80h]
  unsigned __int16 v91; // [rsp+DCh] [rbp-7Ch] BYREF
  __int64 v92; // [rsp+E0h] [rbp-78h]
  LONGLONG v93; // [rsp+E8h] [rbp-70h]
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
    WPP_SF_qqqqxxlxll(*((_QWORD *)WPP_GLOBAL_Control + 3), a8, a5, a1, a2, a3, a3 + 384, a4, a6, a5, v65, a8, a9);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2);
  if ( a7 )
  {
    Lbn = *a7;
    v40 = !NtfsAreClustersUnprotected(a2, Lbn, a6);
    v87 = v40;
    v80 = v40;
    *(_DWORD *)(a1 + 4) |= 0x20000u;
    if ( !a8 )
    {
      if ( v40 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 263553LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263553LL);
      }
      LOBYTE(Buffer) = 0;
      IsClearOrSet = NtfsRunIsClearOrSet(a1, Buffer, 0LL);
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 263558LL);
        NtfsRaiseStatusInternal(a1, IsClearOrSet, 0, 0, 263558LL);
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
    v81 = 1;
    v69 = 0;
    v22 = v88;
    goto LABEL_16;
  }
  v95 = a4 + a6 - 1;
  v39 = NtfsCountClustersToFill(a1, v11, a4, v95);
  NtfsCheckForAvailableSpace(a1, a2, v11, v39, 1);
  if ( *(_QWORD *)(a2 + 296) < v39 + *(_QWORD *)(a2 + 304) )
  {
    *(_DWORD *)(a1 + 352) = 5;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 263601LL);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263601LL);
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
  v26 = NtfsCountClustersToFill(a1, v11, a4, v93);
  v76 = v26;
  v98 = v26;
  v20 = v72;
  v27 = v78;
  while ( 1 )
  {
    if ( v27 >= 0x80 && !a5 )
      goto LABEL_53;
    NextHoleToFill = NtfsGetNextHoleToFill(a1, v11, v14, v93, &Vbn, &SectorCount, &v88);
    v68 = NextHoleToFill;
    v74 = NextHoleToFill;
    if ( !NextHoleToFill )
    {
      v36 = v78;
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
      ++*(_DWORD *)(*(_QWORD *)(a2 + 824) + 448LL);
      v29 = *(_QWORD *)(a2 + 824);
      *(_QWORD *)(v29 + 472) += v26;
      v30 = v88;
      v79 = v88;
      if ( v88 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 824) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 824) + 452LL);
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
          ++*(_DWORD *)(*(_QWORD *)(a2 + 824) + 460LL);
          if ( v20 >= v26 || v20 >= SectorCount )
          {
            if ( v76 >= v20 || (v38 = v76, v76 >= SectorCount) )
              v38 = SectorCount;
          }
          else
          {
            v38 = v20;
          }
          *(_QWORD *)(*(_QWORD *)(a2 + 824) + 480LL) += v38;
          if ( *(_DWORD *)(v11 + 240) != 160 || v20 * *(unsigned int *)(a2 + 348) >= *(unsigned int *)(v11 + 672) )
            v31 = 1;
        }
      }
    }
    while ( 1 )
    {
      v32 = v77[0];
      if ( v31 || v77[0] )
        break;
      v33 = NtfsLookupCachedLcnByLength((__int64)&Lbn, a2, v76, *(_DWORD *)(v11 + 240) != 160, v30, &Lbn, &v72, &v91);
      v20 = v72;
      if ( !v33 )
      {
        v32 = v77[0];
        break;
      }
      v34 = *(_QWORD *)(a2 + 1512);
      if ( Lbn < v34 && (v35 = *(_QWORD *)(a2 + 1504), v72 + Lbn > v35) )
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
    ++*(_DWORD *)(*(_QWORD *)(a2 + 824) + 464LL);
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
    *(_QWORD *)(*(_QWORD *)(a2 + 824) + 488LL) += v19;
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
    if ( v20 + Lbn > *(_QWORD *)(a2 + 5424) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 264060LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264060LL);
    }
    if ( *(_QWORD *)(a2 + 8144) )
    {
      v54 = NtfsSetTPMap(a1, Lbn, v20, 0LL);
      v55 = v54;
      if ( v54 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v54, 264085LL);
        NtfsRaiseStatusInternal(a1, v55, 0, 0, 264085LL);
      }
    }
    if ( a9 )
    {
      NtfsAddDelayedAllocation((_QWORD *)a1, v11, v21, v20, Lbn);
    }
    else
    {
      if ( !a8 || v87 )
      {
        v23 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v20, v69 != 0);
        if ( v22 == -1 )
          *(_QWORD *)(a2 + 4976) = v23;
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
      *(_QWORD *)(v11 + 456) += v20 << *(_BYTE *)(a2 + 480);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
      v24 = v11 + 384;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v11 + 384), v21, Lbn, v20, 0, 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 264140LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264140LL);
      }
      if ( *(_DWORD *)(v11 + 436) && !*(_BYTE *)(v11 + 444) && *(_QWORD *)(v11 + 568) )
        NtfsFreeReservedClusters(a1, v11, v21 << *(_DWORD *)(a2 + 480), (_DWORD)v20 << *(_DWORD *)(a2 + 480), 0);
      if ( v11 == *(_QWORD *)(a2 + 72) )
      {
        v56 = *(_BYTE *)(a2 + 480);
        v57 = v20 << v56;
        v89 = v20 << v56;
        v58.QuadPart = v21 << v56;
        v96.QuadPart = v21 << v56;
        while ( v57 > 0 )
        {
          v59 = v57;
          if ( v57 > 0x1000000 )
            v59 = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, v58, 0LL, v59, ((unsigned int)dword_1C0078E70 >> 19) & 4);
          v57 -= v59;
          v89 = v57;
          v58.QuadPart += v59;
          v96 = v58;
        }
        v11 = a3;
        v24 = v97;
      }
      v25 = *(_QWORD *)(a2 + 48);
      if ( v24 == v25 + 384 || (v25 = *(_QWORD *)(a2 + 200), v24 == v25 + 384) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v25 + 600), v21, Lbn, v20);
    }
    v14 = v20 + v21;
    v89 = v20 + v21;
    v26 = v76 - v20;
    v76 = v26;
    v98 = v26;
    v27 = v78 + 1;
    v78 = v27;
    v90 = v27;
    v94 = ++v84;
    if ( v70 )
    {
      v15 = 1;
LABEL_53:
      v36 = v78;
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
  if ( v89 < 0 || v95 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 263883LL);
    ExRaiseStatus(-1073741437);
  }
  if ( v89 <= v95 || *(_DWORD *)(v11 + 436) && (v89 & ~((1 << *(_BYTE *)(v11 + 446)) - 1)) <= a4 )
  {
    if ( v30 == -1 )
    {
      v30 = *(_QWORD *)(a2 + 4976);
      v79 = v30;
      v88 = v30;
      v49 = 0;
      v75 = 0;
      if ( v30 >= *(_QWORD *)(a2 + 1504) )
      {
        if ( v30 < *(_QWORD *)(a2 + 1512) )
          v30 = *(_QWORD *)(a2 + 1512);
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
    v83 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 824) + 468LL);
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
    *(_QWORD *)(*(_QWORD *)(a2 + 824) + 496LL) += v53;
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 263947LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 263947LL);
    }
    if ( v77[0] )
    {
      if ( Lbn == v30 )
        goto LABEL_11;
      NtfsScanEntireBitmap(a1, a2);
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 263978LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 263978LL);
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
  if ( v15 && (v84 > 1 || v71) && v20 + Lbn < *(_QWORD *)(a2 + 288) )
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
      (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
      a1,
      Buffera);
  }
  return v15;
}
