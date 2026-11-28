/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C0109548
 * Callers:
 *     NtfsAllocateClusters @ 0x1C010946C (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012EC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsCheckForAvailableSpace @ 0x1C00165BC (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C0016830 (NtfsAreClustersUnprotected.c)
 *     NtfsFreeReservedClusters @ 0x1C001DB00 (NtfsFreeReservedClusters.c)
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqqxxlxll @ 0x1C003CF68 (WPP_SF_qqqqxxlxll.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     NtfsGetNextHoleToFill @ 0x1C010A91C (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C010AB00 (NtfsCountClustersToFill.c)
 *     NtfsAllocateBitmapRun @ 0x1C010AC2C (NtfsAllocateBitmapRun.c)
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsTieredLcnLength @ 0x1C010C8E8 (NtfsTieredLcnLength.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C010CC24 (NtfsGetNtfsTierForFcb.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C010CE48 (NtfsLookupCachedLcnByLength.c)
 *     NtfsRunIsClearOrSet @ 0x1C010D7C8 (NtfsRunIsClearOrSet.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsInitializeMftZone @ 0x1C0131918 (NtfsInitializeMftZone.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0131BF4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsLookupCachedLcn @ 0x1C0131DBC (NtfsLookupCachedLcn.c)
 *     NtfsAddDelayedAllocation @ 0x1C013FDFC (NtfsAddDelayedAllocation.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01521A0 (NtfsFindFreeBitmapRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C01AF04C (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C01AF390 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01AFCA8 (NtfsSetTPMap.c)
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
        char a10,
        LONGLONG *a11)
{
  LONGLONG v15; // r15
  int v16; // ecx
  bool v17; // cc
  LONGLONG v18; // rcx
  LONGLONG v19; // rsi
  LONGLONG v20; // rbx
  LARGE_MCB *v21; // rbx
  LONGLONG v22; // r9
  LARGE_MCB *v23; // rcx
  LONGLONG v24; // rax
  unsigned int v25; // ebx
  __int64 v26; // r12
  __int64 NtfsTierForFcb; // rbx
  char v28; // dl
  __int64 v29; // r8
  char NextHoleToFill; // al
  LONGLONG v31; // rcx
  bool v32; // r15
  __int64 v33; // rbx
  char v34; // al
  int v35; // ecx
  LONGLONG v36; // rbx
  LONGLONG v37; // r8
  unsigned __int8 v38; // bl
  char v39; // al
  bool v40; // cc
  char v41; // bl
  __int64 v42; // rsi
  bool v43; // al
  char FreeBitmapRun; // bl
  __int64 v45; // rax
  bool v46; // cc
  LONGLONG v47; // rcx
  int v48; // ecx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  bool v52; // al
  int v53; // ecx
  int IsClearOrSet; // eax
  int v55; // ebx
  LONGLONG v56; // rbx
  __int64 TPMappedRange; // rax
  LONGLONG v58; // r12
  LONGLONG v59; // rbx
  __int64 v60; // rax
  LONGLONG v61; // r12
  _QWORD *i; // rax
  __int64 v63; // rcx
  int v64; // eax
  int v65; // ebx
  char v66; // cl
  __int64 v67; // r15
  LONGLONG v68; // r12
  unsigned int v69; // ebx
  unsigned int v70; // eax
  LONGLONG v71; // rbx
  LONGLONG v72; // r15
  LONGLONG v73; // rax
  LONGLONG v75; // r9
  PVOID Buffer; // [rsp+20h] [rbp-178h]
  int v77; // [rsp+28h] [rbp-170h]
  int v78; // [rsp+28h] [rbp-170h]
  int v79; // [rsp+30h] [rbp-168h]
  int v80; // [rsp+30h] [rbp-168h]
  int v81; // [rsp+38h] [rbp-160h]
  char v82; // [rsp+71h] [rbp-127h]
  char v83; // [rsp+72h] [rbp-126h]
  bool v84; // [rsp+73h] [rbp-125h]
  char v85; // [rsp+74h] [rbp-124h]
  char v86; // [rsp+76h] [rbp-122h]
  LONGLONG Lbn; // [rsp+78h] [rbp-120h] BYREF
  LONGLONG v88; // [rsp+80h] [rbp-118h] BYREF
  char v89; // [rsp+88h] [rbp-110h]
  char v90; // [rsp+89h] [rbp-10Fh]
  LONGLONG Vbn; // [rsp+90h] [rbp-108h] BYREF
  LONGLONG SectorCount; // [rsp+98h] [rbp-100h] BYREF
  LONGLONG v93; // [rsp+A0h] [rbp-F8h]
  __int64 v94; // [rsp+A8h] [rbp-F0h]
  int v95; // [rsp+B0h] [rbp-E8h]
  unsigned int v96; // [rsp+B4h] [rbp-E4h]
  int v97; // [rsp+B8h] [rbp-E0h]
  __int64 v98; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v99; // [rsp+C8h] [rbp-D0h]
  bool v100; // [rsp+D0h] [rbp-C8h]
  char v101; // [rsp+D1h] [rbp-C7h]
  char v102; // [rsp+D2h] [rbp-C6h]
  char v103; // [rsp+D3h] [rbp-C5h]
  __int16 v104; // [rsp+D4h] [rbp-C4h]
  unsigned int v105; // [rsp+D8h] [rbp-C0h]
  __int64 v106; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v107; // [rsp+E8h] [rbp-B0h] BYREF
  LONGLONG v108; // [rsp+F0h] [rbp-A8h]
  __int64 v109; // [rsp+F8h] [rbp-A0h]
  __int64 v110; // [rsp+100h] [rbp-98h]
  char v111[4]; // [rsp+108h] [rbp-90h] BYREF
  int v112; // [rsp+10Ch] [rbp-8Ch]
  __int64 v113; // [rsp+110h] [rbp-88h]
  __int64 v114; // [rsp+118h] [rbp-80h] BYREF
  LONGLONG v115; // [rsp+120h] [rbp-78h]
  unsigned int v116; // [rsp+128h] [rbp-70h]
  __int64 v117; // [rsp+130h] [rbp-68h]
  __int64 v118; // [rsp+138h] [rbp-60h]
  LONGLONG v119; // [rsp+140h] [rbp-58h]
  LONGLONG v120; // [rsp+148h] [rbp-50h]
  __int64 v121; // [rsp+150h] [rbp-48h]
  char v122; // [rsp+1B0h] [rbp+18h]

  v108 = a4;
  v15 = 0LL;
  v93 = 0LL;
  v113 = 0LL;
  v96 = 0;
  v105 = 0;
  v122 = 0;
  v82 = 1;
  v85 = 0;
  LOBYTE(v95) = 0;
  v86 = 0;
  v84 = 0;
  LOWORD(v97) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    if ( a7 )
      v75 = *a7;
    else
      v75 = -1LL;
    WPP_SF_qqqqxxlxll(*((_QWORD *)WPP_GLOBAL_Control + 3), a8, a5, a1, a2, a3, a3 + 384, a4, a6, a5, v75, a8, a9);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( a7 )
  {
    Lbn = *a7;
    v52 = !NtfsAreClustersUnprotected(a2, Lbn, a6);
    v84 = v52;
    v100 = v52;
    *(_DWORD *)(a1 + 4) |= 0x20000u;
    if ( !a8 )
    {
      if ( v52 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 263613LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263613LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, 0, 0LL);
      v55 = IsClearOrSet;
      if ( IsClearOrSet < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IsClearOrSet, 263618LL);
        NtfsRaiseStatusInternal(a1, v55, 0, 0, 263618LL);
      }
    }
    Vbn = a4;
    v19 = a6;
    v88 = a6;
    *a11 = a6;
    v82 = 0;
    v89 = 0;
    v122 = 1;
    v85 = 1;
    v101 = 1;
    v83 = 0;
    v26 = v98;
    v94 = v98;
    v109 = v117;
    goto LABEL_17;
  }
  v118 = a4 + a6 - 1;
  if ( !a10 )
    a6 = NtfsCountClustersToFill(a1, a3, a4, a4 + a6 - 1);
  NtfsCheckForAvailableSpace(a1, a2, a3, a6, 1);
  if ( *(_QWORD *)(a2 + 296) < a6 + *(_QWORD *)(a2 + 304) )
  {
    *(_DWORD *)(a1 + 352) = 5;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 263664LL);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263664LL);
  }
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v53 = (unsigned __int8)v95;
    if ( a4 << *(_BYTE *)(a2 + 480) == *(_QWORD *)(a3 + 24) )
      v53 = 1;
    v95 = v53;
    v102 = v53;
  }
  v50 = *a11 + a4 - 1;
  v110 = v50;
  LOBYTE(v49) = a10;
  if ( a10 )
  {
    v15 = a6;
    v93 = a6;
    v115 = a6;
    v26 = -1LL;
    v98 = -1LL;
  }
  else
  {
    v15 = NtfsCountClustersToFill(a1, a3, a4, v50);
    v93 = v15;
    v115 = v15;
    v26 = v98;
    LOBYTE(v49) = 0;
    v50 = v110;
  }
  v94 = v26;
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 168), v49, v50);
  v99 = NtfsTierForFcb;
  v51 = *(_QWORD *)(a2 + 528);
  v109 = v51;
  if ( v51 == NtfsTierForFcb )
  {
    v51 = *(_QWORD *)(a2 + 520);
    v109 = v51;
  }
  v117 = v51;
  v19 = v88;
  v24 = v108;
  while ( 1 )
  {
    if ( v96 >= 0x80 && !a5 )
    {
      v25 = v96;
      goto LABEL_58;
    }
    if ( !v28 || v15 <= 0 )
    {
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v24, v29, &Vbn, &SectorCount, &v98);
      v82 = NextHoleToFill;
      v89 = NextHoleToFill;
      if ( !NextHoleToFill )
      {
        v25 = v96;
        goto LABEL_50;
      }
      v26 = v98;
      v94 = v98;
      v28 = a10;
    }
    if ( v28 )
    {
      Vbn = v108;
      SectorCount = v15;
    }
    LODWORD(v31) = 1;
    v83 = 1;
    if ( !v122 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 872) + 472LL) += v15;
      if ( v26 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 452LL);
    v32 = 0;
    v122 = 1;
    if ( v26 != -1 )
    {
      NtfsTieredLcnLength(1, NtfsTierForFcb, v26, 1, (__int64)&v106, (__int64)&v107, 0LL);
      if ( v106 != -1 )
      {
        v39 = NtfsLookupCachedLcn(v31, NtfsTierForFcb, v106, (unsigned int)&Lbn, (__int64)&v88, 0LL);
        v19 = v88;
        if ( v39 )
        {
          NtfsTieredLcnLength(v31, NtfsTierForFcb, v26, v88, (__int64)&v106, (__int64)&v107, 0LL);
          if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
          {
            v56 = Lbn;
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v19);
            v58 = TPMappedRange;
            if ( TPMappedRange < v19 )
            {
              NtfsRemoveCachedLcn(a1, a2, TPMappedRange + v56, v19 - TPMappedRange);
              v19 = v58;
              v88 = v58;
            }
            v26 = v94;
          }
          if ( v19 )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 460LL);
            v31 = SectorCount;
            v40 = v93 < v19;
            if ( v93 > v19 )
            {
              if ( v19 < SectorCount )
              {
                v31 = v19;
LABEL_72:
                *(_QWORD *)(*(_QWORD *)(a2 + 872) + 480LL) += v31;
                if ( *(_DWORD *)(a3 + 240) != 160
                  || (v31 = v19 * *(unsigned int *)(a2 + 348), v31 >= *(unsigned int *)(a3 + 680)) )
                {
                  v32 = 1;
                }
                goto LABEL_42;
              }
              v40 = v93 < v19;
            }
            if ( v40 && v93 < SectorCount )
              v31 = v93;
            goto LABEL_72;
          }
        }
      }
    }
LABEL_42:
    while ( 1 )
    {
      v33 = v93;
      if ( v32 )
        break;
      if ( (_BYTE)v95 )
        break;
      LOBYTE(v22) = *(_DWORD *)(a3 + 240) != 160;
      v34 = NtfsLookupCachedLcnByLength(v31, v99, v93, v22, v26, (__int64)&Lbn, (__int64)&v88, (__int64)v111);
      v19 = v88;
      if ( !v34 )
        break;
      v36 = Lbn;
      NtfsTieredLcnLength(v35, v99, Lbn, v88, (__int64)&v106, (__int64)&v107, 0LL);
      v22 = *(_QWORD *)(a2 + 1560);
      if ( v36 < v22 && (v37 = *(_QWORD *)(a2 + 1552), v19 + v36 > v37) )
      {
        NtfsRemoveCachedLcn(a1, a2, v37, v22 - v37);
      }
      else
      {
        v32 = 1;
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v59 = Lbn;
          v60 = NtfsQueryTPMappedRange(a1, Lbn, v19);
          v61 = v60;
          if ( v60 < v19 )
          {
            NtfsRemoveCachedLcn(a1, a2, v60 + v59, v19 - v60);
            v19 = v61;
            v88 = v61;
            v32 = v61 != 0;
          }
          v26 = v94;
        }
      }
    }
    v16 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL);
    if ( (v16 & 4) != 0 )
    {
      if ( !v32 )
        goto LABEL_84;
      if ( v19 < v33 >> 1 && (v113 <= 0 || v113 >= v33) )
        v32 = 0;
    }
    if ( v32 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 464LL);
      v15 = v93;
      v17 = v93 < v19;
      if ( v93 > v19 )
      {
        if ( v19 < SectorCount )
        {
          v18 = v19;
LABEL_11:
          *(_QWORD *)(*(_QWORD *)(a2 + 872) + 488LL) += v18;
          goto LABEL_12;
        }
        v17 = v93 < v19;
      }
      if ( !v17 || (v18 = v93, v93 >= SectorCount) )
        v18 = SectorCount;
      goto LABEL_11;
    }
LABEL_84:
    v83 = 0;
    if ( v108 < 0 || v118 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 264018LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v108 > v118 )
    {
      if ( !*(_DWORD *)(a3 + 436) )
        break;
      LOBYTE(v16) = *(_BYTE *)(a3 + 446);
      if ( (v108 & ~((1 << v16) - 1)) > a4 )
        break;
    }
    if ( v26 == -1 )
    {
      v26 = *(_QWORD *)(a2 + 4960);
      v94 = v26;
      v98 = v26;
      v41 = 0;
      v90 = 0;
      if ( v26 >= *(_QWORD *)(a2 + 1552) )
      {
        if ( v26 < *(_QWORD *)(a2 + 1560) )
          v26 = *(_QWORD *)(a2 + 1560);
        v94 = v26;
        v98 = v26;
      }
    }
    else
    {
      v41 = 1;
      v90 = 1;
    }
    v42 = v99;
    NtfsTieredLcnLength(v16, v99, v26, 1, (__int64)&v106, (__int64)&v107, 0LL);
    if ( v106 == -1 )
    {
      v26 = 0LL;
      v94 = 0LL;
      v98 = 0LL;
      for ( i = *(_QWORD **)(v42 + 64); i != (_QWORD *)(v42 + 64); i = (_QWORD *)*i )
      {
        if ( i[4] )
        {
          v26 = i[2];
          v94 = v26;
          v98 = v26;
          break;
        }
      }
    }
    v43 = !v109 || v42 == v109;
    LOBYTE(v81) = v43;
    LOBYTE(v79) = v95;
    LOBYTE(v77) = v41;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v42, SectorCount, v26, v77, v79, v81, &Lbn, &v88);
    v19 = v88;
    v45 = v113;
    if ( !v113 )
      v45 = v88;
    v113 = v45;
    v121 = v45;
    v86 = 1;
    v103 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 872) + 468LL);
    v15 = v93;
    v46 = v93 < v19;
    if ( v93 > v19 )
    {
      if ( v19 < SectorCount )
      {
        v47 = v19;
        goto LABEL_97;
      }
      v46 = v93 < v19;
    }
    if ( !v46 || (v47 = v93, v93 >= SectorCount) )
      v47 = SectorCount;
LABEL_97:
    *(_QWORD *)(*(_QWORD *)(a2 + 872) + 496LL) += v47;
    if ( !v19 )
    {
      if ( (_WORD)v97 != 1 || (v63 = v109) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264130LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264130LL);
      }
      LODWORD(v22) = 2;
      v97 = 2;
      v104 = 2;
      goto LABEL_173;
    }
    NtfsTieredLcnLength(v47, v99, Lbn, v19, (__int64)&v106, (__int64)&v107, 0LL);
    if ( !(_BYTE)v95 )
    {
      if ( !FreeBitmapRun )
        goto LABEL_12;
      if ( !(unsigned __int8)NtfsReduceMftZone(a1, a2) )
        goto LABEL_12;
      v88 = 0LL;
      LOBYTE(v81) = 1;
      LOBYTE(v80) = 0;
      LOBYTE(v78) = 0;
      NtfsFindFreeBitmapRun(a1, a2, v99, SectorCount, *(_QWORD *)(a2 + 1560), v78, v80, v81, &Lbn, &v88);
      v19 = v88;
      if ( v88 )
        goto LABEL_12;
      if ( (_WORD)v97 != 1 || (v63 = v109) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264189LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264189LL);
      }
      v97 = 2;
      v104 = 2;
LABEL_173:
      LODWORD(NtfsTierForFcb) = v63;
      v99 = v63;
      v24 = v108;
      goto LABEL_31;
    }
    if ( Lbn != v26 )
    {
      NtfsScanEntireBitmap(a1, a2, 1LL);
      Lbn = NtfsInitializeMftZone(a1, a2, &v114);
      LOBYTE(v81) = 0;
      LOBYTE(v80) = 1;
      LOBYTE(v78) = 1;
      NtfsFindFreeBitmapRun(a1, a2, v114, SectorCount, Lbn, v78, v80, v81, &Lbn, &v88);
      v19 = v88;
      if ( v88 )
        NtfsTieredLcnLength(v48, v114, Lbn, v88, (__int64)&v106, (__int64)&v107, 0LL);
    }
LABEL_12:
    if ( v19 > v15 )
      v19 = v15;
    v88 = v19;
    if ( v19 > SectorCount )
      v19 = SectorCount;
    v88 = v19;
LABEL_17:
    if ( v19 + Lbn > *(_QWORD *)(a2 + 5408) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264295LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264295LL);
    }
    if ( *(_QWORD *)(a2 + 8144) )
    {
      v64 = NtfsSetTPMap(a1, Lbn, v19, 0LL);
      v65 = v64;
      if ( v64 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v64, 264320LL);
        NtfsRaiseStatusInternal(a1, v65, 0, 0, 264320LL);
      }
    }
    if ( a9 )
    {
      NtfsAddDelayedAllocation(a1, a3, Vbn, v19, Lbn);
    }
    else
    {
      if ( !a8 || v84 )
      {
        v20 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v19, v83 != 0);
        if ( v26 == -1 )
          *(_QWORD *)(a2 + 4960) = v20;
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
      *(_QWORD *)(a3 + 456) += v19 << *(_BYTE *)(a2 + 480);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
      v21 = (LARGE_MCB *)(a3 + 384);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a3 + 384), Vbn, Lbn, v19, 0, 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 264375LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264375LL);
      }
      if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 576) )
        NtfsFreeReservedClusters(a1, a3, Vbn << *(_DWORD *)(a2 + 480), (_DWORD)v19 << *(_DWORD *)(a2 + 480), 0);
      if ( a3 == *(_QWORD *)(a2 + 72) )
      {
        v66 = *(_BYTE *)(a2 + 480);
        v67 = v19 << v66;
        v107 = v19 << v66;
        v68 = Vbn << v66;
        v119 = Vbn << v66;
        while ( v67 > 0 )
        {
          v69 = v67;
          if ( v67 > 0x1000000 )
            v69 = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, (LARGE_INTEGER)v68, 0LL, v69, ((unsigned int)dword_1C00841F0 >> 19) & 4);
          v67 -= v69;
          v107 = v67;
          v68 += v69;
          v119 = v68;
        }
        v21 = (LARGE_MCB *)(a3 + 384);
      }
      v23 = *(LARGE_MCB **)(a2 + 48);
      if ( v21 == &v23[12] || (v23 = *(LARGE_MCB **)(a2 + 200), v21 == &v23[12]) )
        FsRtlAddLargeMcbEntry(v23 + 19, Vbn, Lbn, v19);
      v15 = v93;
    }
    v24 = v19 + Vbn;
    v108 = v19 + Vbn;
    v120 = v19 + Vbn;
    v15 -= v19;
    v93 = v15;
    v115 = v15;
    v25 = v96 + 1;
    v96 = v25;
    v112 = v25;
    v116 = ++v105;
    if ( v85 )
      goto LABEL_58;
    v26 = v94;
    LODWORD(NtfsTierForFcb) = v99;
LABEL_31:
    v28 = a10;
    v29 = v110;
  }
  v25 = 128;
  v112 = 128;
LABEL_58:
  NextHoleToFill = v82;
LABEL_50:
  if ( NextHoleToFill && (a10 || (unsigned __int8)NtfsGetNextHoleToFill(a1, a3, a4, v110, &Vbn, &SectorCount, 0LL)) )
  {
    if ( v25 >= 0x80 )
    {
      if ( *(_DWORD *)(a3 + 436) )
      {
        v70 = (1 << *(_BYTE *)(a3 + 446)) - 1;
        if ( ((unsigned int)Vbn & v70) != 0 )
        {
          v71 = Vbn & ~(unsigned __int64)v70;
          v120 = v71;
          if ( a9 )
          {
            NtfsReleaseDelayedAllocation((_QWORD *)a1, Vbn & ~(unsigned __int64)v70, Vbn - 1, 0LL);
          }
          else
          {
            v72 = Vbn;
            NtfsDeallocateClusters(a1, a2, Vbn - 1, a3 + 456);
            *(_QWORD *)(a1 + 144) += v71 - v72;
          }
          Vbn = v71;
        }
      }
    }
    v73 = Vbn - a4;
    *a11 = Vbn - a4;
    v38 = v73 != 0 ? v122 : 0;
  }
  else
  {
    v38 = v122;
  }
  if ( v38 && (v105 > 1 || v86) && v19 + Lbn < *(_QWORD *)(a2 + 288) )
    NtfsReadAheadCachedBitmap(a1, a2, v19 + Lbn);
  *(_DWORD *)(a1 + 4) &= ~0x20000u;
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(Buffer) = v38;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
      a1,
      Buffer);
  }
  return v38;
}
