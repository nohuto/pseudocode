/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C01B6314
 * Callers:
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001C194 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042824 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsReduceFRNArray @ 0x1C01BBA4C (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BBB80 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01BBED0 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01BBEF4 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01BF288 (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01BF658 (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01C3C04 (NtfsVerifyFileNameInIndex.c)
 */

__int64 __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // edx
  unsigned int *v8; // rdi
  unsigned int v9; // r9d
  _QWORD *v10; // r8
  _DWORD *Fcb; // r12
  PVOID v12; // rcx
  __int64 v13; // rbx
  signed __int32 v14; // eax
  __int64 v15; // rbx
  bool v16; // si
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  bool v23; // zf
  struct _FAST_MUTEX *v24; // rbx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rbx
  int v28; // edx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // rcx
  char v37; // al
  signed __int32 v38; // eax
  __int64 v39; // rbx
  char v40; // al
  int v41; // ecx
  char v42; // al
  int v43; // ecx
  __int64 v44; // rcx
  void *v45; // rax
  char v46; // bl
  __int64 v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // r8
  __int64 v50; // rcx
  signed __int32 v51; // eax
  __int64 v52; // rbx
  bool v53; // zf
  signed __int32 v54; // eax
  PSLIST_ENTRY v55; // rbx
  signed __int32 v56; // eax
  char v57; // bl
  __int64 v58; // r9
  __int64 v59; // rbx
  __int64 v60; // rdx
  int v61; // ebx
  __int64 v62; // r8
  LARGE_INTEGER v63; // rax
  signed __int32 v64; // eax
  PSLIST_ENTRY v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rbx
  unsigned int i; // ecx
  unsigned int j; // ecx
  _DWORD *v70; // rdx
  int v71; // eax
  char v72; // al
  __int64 result; // rax
  char v74[8]; // [rsp+20h] [rbp-208h]
  size_t v75; // [rsp+40h] [rbp-1E8h]
  char v76; // [rsp+70h] [rbp-1B8h]
  char v77; // [rsp+71h] [rbp-1B7h]
  char v78; // [rsp+72h] [rbp-1B6h]
  char v79; // [rsp+73h] [rbp-1B5h]
  char v80; // [rsp+74h] [rbp-1B4h]
  char v81; // [rsp+76h] [rbp-1B2h]
  unsigned __int32 v82; // [rsp+78h] [rbp-1B0h]
  int v83; // [rsp+78h] [rbp-1B0h]
  char v84; // [rsp+7Ch] [rbp-1ACh]
  char v85; // [rsp+7Dh] [rbp-1ABh]
  char v86; // [rsp+7Fh] [rbp-1A9h] BYREF
  char v87; // [rsp+80h] [rbp-1A8h]
  char v88; // [rsp+81h] [rbp-1A7h]
  char v89; // [rsp+82h] [rbp-1A6h]
  _BYTE v90[13]; // [rsp+83h] [rbp-1A5h] BYREF
  int v91[2]; // [rsp+90h] [rbp-198h]
  unsigned int v92; // [rsp+98h] [rbp-190h] BYREF
  char v93; // [rsp+9Ch] [rbp-18Ch] BYREF
  char v94; // [rsp+9Dh] [rbp-18Bh] BYREF
  char v95; // [rsp+9Eh] [rbp-18Ah] BYREF
  bool v96; // [rsp+9Fh] [rbp-189h]
  unsigned int v97; // [rsp+A0h] [rbp-188h]
  _DWORD *v98; // [rsp+A8h] [rbp-180h]
  PSLIST_ENTRY Scb; // [rsp+B0h] [rbp-178h]
  int v100; // [rsp+B8h] [rbp-170h]
  int v101; // [rsp+BCh] [rbp-16Ch]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v103; // [rsp+C8h] [rbp-160h]
  PVOID Bcb; // [rsp+D0h] [rbp-158h] BYREF
  __int64 v105; // [rsp+D8h] [rbp-150h]
  unsigned int v106; // [rsp+E0h] [rbp-148h]
  PVOID v107; // [rsp+E8h] [rbp-140h] BYREF
  int v108[2]; // [rsp+F0h] [rbp-138h] BYREF
  int v109[2]; // [rsp+F8h] [rbp-130h] BYREF
  int v110; // [rsp+100h] [rbp-128h]
  unsigned int v111; // [rsp+104h] [rbp-124h]
  int v112[2]; // [rsp+108h] [rbp-120h] BYREF
  __int64 v113; // [rsp+110h] [rbp-118h]
  unsigned int v114; // [rsp+118h] [rbp-110h]
  unsigned int v115[4]; // [rsp+11Ch] [rbp-10Ch] BYREF
  unsigned int v116; // [rsp+12Ch] [rbp-FCh]
  unsigned int *v117; // [rsp+130h] [rbp-F8h]
  __int64 v118; // [rsp+138h] [rbp-F0h]
  __int64 v119; // [rsp+140h] [rbp-E8h]
  __int64 v120[12]; // [rsp+150h] [rbp-D8h] BYREF
  __int64 v121; // [rsp+1B0h] [rbp-78h]
  __int64 v122; // [rsp+1B8h] [rbp-70h]
  __int64 v123; // [rsp+1C0h] [rbp-68h]
  __int64 v124; // [rsp+1C8h] [rbp-60h]
  __int16 v125; // [rsp+1D0h] [rbp-58h] BYREF
  __int16 v126; // [rsp+1D2h] [rbp-56h]
  __int64 v127; // [rsp+1D8h] [rbp-50h]
  __int64 *v128; // [rsp+1E0h] [rbp-48h]
  __int64 v129; // [rsp+1E8h] [rbp-40h]
  unsigned int v130; // [rsp+238h] [rbp+10h]
  char v131; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v124 = v6;
  v123 = v6;
  *(_QWORD *)v108 = *(_QWORD *)(v6 + 32);
  *(_QWORD *)v112 = *(_QWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v6 + 45) + 14 + v6 + 32);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v8 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v117 = v8;
  v9 = *v8;
  v111 = v9;
  v115[2] = v9;
  v103 = (unsigned int)(2 * v7 + 26) + v6 + 32;
  *(_QWORD *)v91 = *(_QWORD *)(a1 + 64);
  v118 = *(_QWORD *)v91;
  Bcb = 0LL;
  v81 = 0;
  Fcb = 0LL;
  v98 = 0LL;
  *(_QWORD *)&v90[5] = 0LL;
  Scb = 0LL;
  v105 = 0LL;
  v80 = 0;
  v77 = 0;
  v76 = 0;
  v78 = 0;
  v79 = 0;
  v85 = 0;
  v115[0] = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v126 = 2 * *(unsigned __int8 *)(v6 + 45);
    v125 = v126;
    v127 = v6 + 46;
    v10 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      *(_QWORD *)v108,
      &v125,
      *(_QWORD *)v112,
      v9,
      *v10,
      v10[v9 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v8 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3032143LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032143LL);
  }
  v12 = *(PVOID *)v108;
  if ( !*(_QWORD *)v108 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3032156LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032156LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = *(PVOID *)v108;
  }
  v96 = v12 == *(PVOID *)v112;
  if ( v12 != *(PVOID *)v112 && *(_QWORD *)v112 )
  {
    v85 = 1;
    v13 = *(_QWORD *)v91;
    v14 = NtfsTryOpenFcb(a1, *(__int64 *)v91, 13, &v90[5], *(_QWORD *)v112);
    v82 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != -1073741275 && v14 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v14, 3032254LL);
        NtfsRaiseStatusInternal(a1, v82, 0, 0, 3032254LL);
      }
      goto LABEL_28;
    }
    v15 = *(_QWORD *)&v90[5];
    if ( (*(_DWORD *)(*(_QWORD *)&v90[5] + 4LL) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, *(__int64 *)&v90[5], 0LL, 0LL);
    v16 = (*(_DWORD *)(v15 + 160) & 0x10000000) != 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v15 + 88) + 624LL));
    --*(_DWORD *)(v15 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v15 + 88) + 624LL));
    NtfsTeardownStructures(a1, v15, 0LL, 0, &v93);
    if ( !v93 )
      NtfsReleaseFcb(a1, v15);
    *(_QWORD *)&v90[5] = 0LL;
    if ( v16 )
    {
      *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3032242LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032242LL);
    }
  }
  v13 = *(_QWORD *)v91;
LABEL_28:
  v92 = 0;
  while ( 1 )
  {
    v17 = *v117;
    if ( *v117 <= v92 )
      break;
    LOBYTE(v12) = 0;
    v100 = (int)v12;
    v88 = 0;
    v18 = v17 - 1;
    v97 = v18;
    v19 = v103;
    v20 = *(_QWORD *)(v103 + 8 * v18);
    *(_QWORD *)v109 = v20;
    if ( (_DWORD)v20 == 6
      || (v21 = *(_QWORD *)(v13 + 168)) != 0 && (_DWORD)v20 == *(_DWORD *)(*(_QWORD *)(v21 + 168) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0078770 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17638;
      v30 = v19;
      goto LABEL_210;
    }
    v119 = (unsigned __int64)(unsigned int)v20 << *(_BYTE *)(v13 + 484);
    v129 = v119;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 0);
    v80 = 1;
    v22 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL);
    v23 = v119 == v22;
    if ( v119 >= v22 )
      goto LABEL_204;
    if ( LOWORD(v109[1]) )
    {
      v23 = v119 == v22;
LABEL_204:
      if ( v23 && LOWORD(v109[1]) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        Fcb = v98;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17683;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_208:
      --*v117;
      goto LABEL_212;
    }
    NtfsReadMftRecord(a1, v13, v109, 0LL, 0, &Bcb, &v107);
    if ( (*((_BYTE *)v107 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17713;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      goto LABEL_37;
    }
    if ( *((_QWORD *)v107 + 4) )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C0078770, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17732;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_38;
    }
    if ( *((_WORD *)v107 + 8) != HIWORD(v109[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17749;
LABEL_43:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_38;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v24 = (struct _FAST_MUTEX *)(v13 + 624);
    KeAcquireGuardedMutex(v24);
    v78 = 1;
    Fcb = NtfsCreateFcb(a1, *(__int64 *)v91, 0LL, *(__int64 *)v109, 2, (char *)&SearchResult);
    v98 = Fcb;
    if ( Fcb == *(_DWORD **)(*(_QWORD *)(*(_QWORD *)v91 + 48LL) + 168LL)
      || Fcb == *(_DWORD **)(*(_QWORD *)(*(_QWORD *)v91 + 56LL) + 168LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0078770 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17791;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
LABEL_70:
      v30 = v103;
LABEL_211:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v30, v97, &v92);
      Fcb = v98;
      goto LABEL_212;
    }
    ++Fcb[7];
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
    {
      v76 = 1;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v91 + 48LL) + 168LL));
      v80 = 0;
    }
    else
    {
      KeReleaseGuardedMutex(v24);
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v91 + 48LL) + 168LL));
      v80 = 0;
      NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 0);
      v76 = 1;
      KeAcquireGuardedMutex(v24);
    }
    --Fcb[7];
    KeReleaseGuardedMutex(v24);
    v78 = 0;
    v25 = 0;
    v116 = 0;
    while ( v25 < 2 )
    {
      if ( *(_DWORD **)(a1 + 8LL * v25 + 40) == Fcb )
      {
        v81 = 1;
        goto LABEL_57;
      }
      v116 = ++v25;
    }
    v81 = 0;
LABEL_57:
    if ( a1 )
    {
      v26 = 0;
      v114 = 0;
      while ( v26 < 2 )
      {
        if ( *(_DWORD **)(a1 + 8LL * v26 + 40) == Fcb )
          *(_QWORD *)(a1 + 8LL * v26 + 40) = 0LL;
        v114 = ++v26;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    Fcb[1] |= 0x400000u;
    v27 = *(_QWORD *)v91;
    NtfsPinMftRecord(a1, *(__int64 *)v91, v109, 0, &Bcb, (__int64 *)&v107, 0LL);
    v28 = Fcb[1];
    if ( (v28 & 1) != 0 || (SearchResult & 2) != 0 || (*((_BYTE *)v107 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17896;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_37:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_38:
      Fcb = v98;
      goto LABEL_208;
    }
    v29 = HIWORD(v109[1]);
    if ( *((_WORD *)v107 + 8) != HIWORD(v109[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17913;
      goto LABEL_43;
    }
    if ( (v28 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0078770 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17927;
      v30 = v103;
LABEL_210:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      goto LABEL_211;
    }
    if ( (v28 & 4) != 0 && (SearchResult & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0078770 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17943;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
      goto LABEL_70;
    }
    if ( *(_QWORD *)v112 )
      goto LABEL_138;
    v31 = 0LL;
    v121 = 0LL;
    v87 = 0;
    LOBYTE(v29) = 0;
    v101 = v29;
    v89 = 0;
    v84 = 0;
    memset(v120, 0, 0x58uLL);
    while ( 1 )
    {
      LODWORD(v75) = 0;
      if ( !NtfsLookupInFileRecord(a1, (__int64)Fcb, Fcb + 2, 0x30u, &NtfsEmptyString, 0LL, 0, 0LL, v75, (__int64)v120) )
        break;
      LOBYTE(v32) = 0;
      v110 = v32;
      v113 = v120[0];
      v105 = v120[0];
      if ( *(_BYTE *)(v120[0] + 8) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 3032665, v35, Fcb + 2, (__int64)Fcb);
        NtfsAttachRepairInfoPriv(a1, 256, v113, (_LIST_ENTRY *)0x145002E4659LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3032665LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)Fcb + 8, (int)v98, 3032665LL);
      }
      v36 = v120[0] + *(unsigned __int16 *)(v120[0] + 20);
      v128 = (__int64 *)v36;
      v113 = v36;
      if ( !*(_QWORD *)v36 )
      {
        v34 = 1;
        v85 = 1;
        goto LABEL_100;
      }
      if ( *(_QWORD *)v36 == v31 )
      {
        v37 = v87;
      }
      else
      {
        *(_QWORD *)v74 = *(_QWORD *)v36;
        v38 = NtfsTryOpenFcb(a1, *(__int64 *)v91, 13, &v90[5]);
        v82 = v38;
        if ( v38 < 0 )
        {
          if ( v38 != -1073741275 && v38 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v38, 3032779LL);
            NtfsRaiseStatusInternal(a1, v82, 0, 0, 3032779LL);
          }
        }
        else
        {
          v39 = *(_QWORD *)&v90[5];
          if ( (*(_DWORD *)(*(_QWORD *)&v90[5] + 4LL) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, *(__int64 *)&v90[5], 0LL, 0LL);
          v110 = (*(_DWORD *)(v39 + 160) >> 28) & 1;
          if ( (_BYTE)v110 )
          {
            Scb = NtfsCreateScb(a1, v39, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            NtfsAcquireSharedFcb(a1, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0);
            v40 = NtfsVerifyFileNameInIndex(a1);
            v41 = (unsigned __int8)v100;
            if ( v40 )
              v41 = 1;
            v100 = v41;
            v88 = v41;
            NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
            v77 = 0;
          }
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v39 + 88) + 624LL));
          --*(_DWORD *)(v39 + 28);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v39 + 88) + 624LL));
          NtfsTeardownStructures(a1, v39, 0LL, 0, &v94);
          if ( !v94 )
            NtfsReleaseFcb(a1, v39);
          *(_QWORD *)&v90[5] = 0LL;
        }
        v36 = (__int64)v128;
        v31 = *v128;
        v121 = *v128;
        v37 = v110;
        v87 = v110;
      }
      if ( v37 )
      {
        v34 = 1;
LABEL_100:
        if ( !(_BYTE)v100 )
          goto LABEL_105;
        v42 = *(_BYTE *)(v36 + 65);
        v43 = (unsigned __int8)v101;
        if ( (v42 & 2) != 0 )
          v43 = 1;
        v101 = v43;
        v89 = v43;
        if ( (v42 & 1) != 0 )
          v84 = 1;
      }
      else
      {
LABEL_105:
        NtfsRepairDeleteAttribute(a1, (_DWORD)Fcb, v34, (unsigned int)v120, *(_DWORD *)v74, v105, a2, a3);
        NtfsCleanupAttributeContext(v44, v120);
        v45 = memset(v120, 0, 0x58uLL);
        LOBYTE(v45) = 0;
        v100 = (int)v45;
        v88 = 0;
        v84 = 0;
        v101 = (int)v45;
        v89 = 0;
      }
    }
    NtfsCleanupAttributeContext(v33, v120);
    v79 = 0;
    v46 = v101;
    if ( (_BYTE)v101 == v84 )
      goto LABEL_133;
    memset(v120, 0, 0x58uLL);
    do
    {
      LODWORD(v75) = 0;
      if ( !NtfsLookupInFileRecord(a1, (__int64)Fcb, Fcb + 2, 0x30u, &NtfsEmptyString, 0LL, 0, 0LL, v75, (__int64)v120) )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags && v82 )
          NtfsStatusTraceAndDebugInternal(a1, v82, 3032872LL);
        NtfsRaiseStatusInternal(a1, v82, 0, 0, 3032872LL);
      }
      v105 = v120[0];
      v47 = v120[0] + *(unsigned __int16 *)(v120[0] + 20);
      v113 = v47;
    }
    while ( (!v46 || (*(_BYTE *)(v47 + 65) & 2) == 0) && (!v84 || (*(_BYTE *)(v47 + 65) & 1) == 0) );
    v48 = *(_QWORD *)v47;
    v122 = *(_QWORD *)v47;
    if ( v120[6] )
      v49 = *(unsigned int *)(v120[4] + 16);
    else
      v49 = (unsigned int)Fcb[2];
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*((_QWORD *)Fcb + 11) + 48LL),
      (LARGE_INTEGER)(v49 << *(_BYTE *)(*((_QWORD *)Fcb + 11) + 484LL)),
      *(_DWORD *)(*((_QWORD *)Fcb + 11) + 352LL),
      (PVOID *)&v120[2]);
    NtfsRepairSetFileNameFlags(a1, (_DWORD)Fcb, (_DWORD)v107, v105, (__int64)v120, a3, 0);
    NtfsCleanupAttributeContext(v50, v120);
    v79 = 0;
    if ( v48 )
    {
      v51 = NtfsTryOpenFcb(a1, *(__int64 *)v91, 12, &v90[5], v48);
      v82 = v51;
      if ( v51 == -1073741275 || v51 == -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v51, 3032917LL);
        NtfsRaiseStatusInternal(a1, v82, 0, 0, 3032917LL);
      }
      if ( v51 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v51, 3032927LL);
        NtfsRaiseStatusInternal(a1, v82, 0, 0, 3032927LL);
      }
      v52 = *(_QWORD *)&v90[5];
      Scb = NtfsCreateScb(a1, *(__int64 *)&v90[5], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
      NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v90);
      NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
      v77 = 0;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v52 + 88) + 624LL));
      --*(_DWORD *)(v52 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v52 + 88) + 624LL));
      NtfsTeardownStructures(a1, v52, 0LL, 0, &v95);
      if ( !v95 )
        NtfsReleaseFcb(a1, v52);
      *(_QWORD *)&v90[5] = 0LL;
LABEL_133:
      v27 = *(_QWORD *)v91;
    }
    else
    {
      v27 = *(_QWORD *)v91;
    }
LABEL_138:
    if ( v96 || v85 )
    {
      memset(v120, 0, 0x58uLL);
      v79 = 1;
      v57 = 0;
      while ( 1 )
      {
        LODWORD(v75) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                (__int64)Fcb,
                Fcb + 2,
                0x30u,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                v75,
                (__int64)v120) )
          break;
        v59 = v120[0];
        v105 = v120[0];
        if ( *(_BYTE *)(v120[0] + 8) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 3033025, v58, Fcb + 2, (__int64)Fcb);
          NtfsAttachRepairInfoPriv(a1, 256, v59, (_LIST_ENTRY *)0x112002E47C1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3033025LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)Fcb + 8, (int)v98, 3033025LL);
        }
        v60 = *(unsigned __int16 *)(v120[0] + 20);
        v113 = v120[0] + v60;
        if ( *(_QWORD *)(v120[0] + v60) == *(_QWORD *)v112 )
        {
          if ( v85 )
          {
            v61 = LODWORD(v120[0]) - (_DWORD)v107;
            v130 = v60;
            if ( v120[6] )
              v62 = *(unsigned int *)(v120[4] + 16);
            else
              v62 = (unsigned int)Fcb[2];
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*((_QWORD *)Fcb + 11) + 48LL),
              (LARGE_INTEGER)(v62 << *(_BYTE *)(*((_QWORD *)Fcb + 11) + 484LL)),
              *(_DWORD *)(*((_QWORD *)Fcb + 11) + 352LL),
              (PVOID *)&v120[2]);
            v63 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v91 + 48LL),
                    (void *)v120[2],
                    7,
                    (__int64 *)v108,
                    8,
                    7,
                    (__int64 *)v112,
                    8,
                    v119,
                    v61,
                    v130,
                    *(_DWORD *)(*(_QWORD *)v91 + 352LL));
            *((LARGE_INTEGER *)v107 + 1) = v63;
            NtfsRestartChangeValue((__int64)v107, v61, v130, v108, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( *(_QWORD *)&v90[5] )
          {
            v65 = Scb;
          }
          else
          {
            v64 = NtfsTryOpenFcb(a1, *(__int64 *)v91, 12, &v90[5], *(_QWORD *)v108);
            v82 = v64;
            if ( v64 == -1073741275 || v64 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033091LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033091LL);
            }
            if ( v64 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v64, 3033101LL);
              NtfsRaiseStatusInternal(a1, v82, 0, 0, 3033101LL);
            }
            v65 = NtfsCreateScb(a1, *(__int64 *)&v90[5], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            Scb = v65;
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v65, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v90);
          NtfsReleaseFcb(a1, *((_QWORD *)&v65[10].Next + 1));
          v77 = 0;
          v57 = 1;
          if ( v90[0] )
          {
            v66 = 0x400000040LL;
LABEL_193:
            *(_QWORD *)(a2 + 112) |= v66;
            goto LABEL_194;
          }
        }
        else
        {
          v57 = 1;
        }
      }
      if ( !v57 )
      {
        v66 = 0x800000040LL;
        goto LABEL_193;
      }
      v53 = (*(_DWORD *)(a3 + 12) & 1) == 0;
LABEL_142:
      if ( !v53 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      goto LABEL_208;
    }
    if ( (_BYTE)v100 )
    {
      v53 = (*(_DWORD *)(a3 + 12) & 1) == 0;
      goto LABEL_142;
    }
    if ( *(_QWORD *)&v90[5] )
    {
      v55 = Scb;
    }
    else
    {
      v54 = NtfsTryOpenFcb(a1, v27, 12, &v90[5], *(_QWORD *)v108);
      v83 = v54;
      if ( v54 == -1073741275 || v54 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033263LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033263LL);
      }
      if ( v54 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v54, 3033273LL);
        NtfsRaiseStatusInternal(a1, v83, 0, 0, 3033273LL);
      }
      if ( (*(_DWORD *)(*(_QWORD *)&v90[5] + 160LL) & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033282LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033282LL);
      }
      v55 = NtfsCreateScb(a1, *(__int64 *)&v90[5], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      Scb = v55;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v55, 0);
    v77 = 1;
    v56 = NtfsRepairRecoverOrphanFile(a1, (__int64)Fcb, (__int64)v55, v115, a3, a2);
    v82 = v56;
    if ( v56 != 1073743879 )
    {
      if ( v56 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v56, 3033328LL);
        NtfsRaiseStatusInternal(a1, v82, 0, 0, 3033328LL);
      }
      NtfsReleaseFcb(a1, *((_QWORD *)&v55[10].Next + 1));
      v77 = 0;
      goto LABEL_208;
    }
LABEL_194:
    NtfsRepairDeferRedirectFRNArray(v103, v97, &v92);
LABEL_212:
    if ( v77 )
    {
      NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
      v77 = 0;
    }
    v67 = *(_QWORD *)&v90[5];
    if ( *(_QWORD *)&v90[5] )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*(_QWORD *)&v90[5] + 88LL) + 624LL));
      --*(_DWORD *)(v67 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v67 + 88) + 624LL));
      NtfsTeardownStructures(a1, v67, 0LL, 0, &v131);
      if ( !v131 )
        NtfsReleaseFcb(a1, v67);
      *(_QWORD *)&v90[5] = 0LL;
    }
    if ( Fcb )
    {
      if ( v76 )
      {
        if ( v81 )
        {
          for ( i = 0; ; ++i )
          {
            v115[1] = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
          }
          for ( j = 0; ; ++j )
          {
            v106 = j;
            if ( j >= 2 )
              break;
            v70 = *(_DWORD **)(a1 + 8LL * j + 40);
            if ( !v70 || v70 == Fcb )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = Fcb;
              break;
            }
          }
          v81 = 0;
        }
        v71 = Fcb[2];
        if ( (!v71 || v71 == 6) && !*((_WORD *)Fcb + 6) )
        {
          NtfsReleaseFcbWithPaging(a1, (__int64)Fcb);
          v76 = 0;
        }
      }
      if ( v76 && (SearchResult & 1) == 0 && !Fcb[6] )
      {
        NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, &v86);
        v72 = v76;
        if ( v86 )
          v72 = 0;
        v76 = v72;
      }
      if ( v76 )
      {
        NtfsReleaseFcbWithPaging(a1, (__int64)Fcb);
        v76 = 0;
      }
    }
    v13 = *(_QWORD *)v91;
    if ( v78 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v91 + 624LL));
      v78 = 0;
    }
    v12 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v79 )
    {
      NtfsCleanupAttributeContext((__int64)v12, v120);
      v79 = 0;
    }
    if ( v80 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL));
      v80 = 0;
    }
  }
  if ( v17 )
  {
    NtfsReduceFRNArray(v124, v103, v111, v17);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v111;
    *v117 = v111;
  }
  return result;
}
