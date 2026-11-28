/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C01E55DC
 * Callers:
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0009CCC (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00174C8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0048BD8 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartChangeValue @ 0x1C016DCD8 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C01EA9E4 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EAB28 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01EAE94 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EAEBC (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01EE44C (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01EFAD4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01F292C (NtfsVerifyFileNameInIndex.c)
 */

__int64 __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // edx
  unsigned int *v8; // rdi
  unsigned int v9; // r9d
  _QWORD *v10; // r8
  struct _ERESOURCE *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  int v15; // eax
  __int64 v16; // rbx
  int v17; // esi
  unsigned int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  bool v25; // zf
  struct _ERESOURCE *v26; // rbx
  __int64 Fcb; // r14
  __int64 v28; // rdx
  unsigned int v29; // ecx
  unsigned int v30; // eax
  int v31; // edx
  int v32; // eax
  __int64 v33; // rcx
  _QWORD *v34; // rbx
  BOOL v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // rax
  bool v40; // al
  int v41; // eax
  __int64 v42; // rbx
  PSLIST_ENTRY Scb; // rbx
  char v44; // al
  char v45; // cl
  _QWORD *v46; // rbx
  char v47; // al
  int v48; // ecx
  __int64 v49; // rcx
  void *v50; // rax
  int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // rsi
  __int64 v54; // r8
  __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // r14
  PSLIST_ENTRY v58; // rbx
  bool v59; // zf
  int v60; // eax
  int v61; // eax
  char v62; // bl
  __int64 v63; // rbx
  __int64 v64; // r8
  __int64 v65; // r8
  LARGE_INTEGER v66; // rax
  int v67; // eax
  __int64 v68; // rax
  __int64 v69; // rbx
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v72; // rcx
  int v73; // eax
  char v74; // al
  PVOID v75; // rcx
  __int64 result; // rax
  __int64 v77; // [rsp+20h] [rbp-208h]
  char v78; // [rsp+70h] [rbp-1B8h]
  char v79; // [rsp+71h] [rbp-1B7h]
  char v80; // [rsp+72h] [rbp-1B6h]
  char v81; // [rsp+73h] [rbp-1B5h]
  char v82; // [rsp+74h] [rbp-1B4h]
  char v83; // [rsp+75h] [rbp-1B3h]
  char v84; // [rsp+76h] [rbp-1B2h]
  unsigned int v85; // [rsp+78h] [rbp-1B0h]
  int v86; // [rsp+78h] [rbp-1B0h]
  char v87; // [rsp+7Ch] [rbp-1ACh]
  char v88; // [rsp+7Dh] [rbp-1ABh]
  __int64 v89; // [rsp+80h] [rbp-1A8h] BYREF
  bool v90; // [rsp+88h] [rbp-1A0h]
  char v91; // [rsp+89h] [rbp-19Fh]
  _WORD v92[7]; // [rsp+8Ah] [rbp-19Eh] BYREF
  unsigned int v93; // [rsp+98h] [rbp-190h] BYREF
  int v94; // [rsp+9Ch] [rbp-18Ch]
  char v95; // [rsp+A0h] [rbp-188h] BYREF
  char v96; // [rsp+A1h] [rbp-187h] BYREF
  char v97; // [rsp+A2h] [rbp-186h] BYREF
  bool v98; // [rsp+A3h] [rbp-185h]
  unsigned int v99; // [rsp+A4h] [rbp-184h]
  struct _ERESOURCE *v100; // [rsp+A8h] [rbp-180h]
  PSLIST_ENTRY v101; // [rsp+B0h] [rbp-178h]
  BOOL v102; // [rsp+B8h] [rbp-170h]
  char v103; // [rsp+BCh] [rbp-16Ch] BYREF
  __int64 v104; // [rsp+C0h] [rbp-168h]
  _QWORD *v105; // [rsp+C8h] [rbp-160h]
  __int64 v106; // [rsp+D0h] [rbp-158h]
  __int16 v107; // [rsp+DCh] [rbp-14Ch]
  unsigned int v108; // [rsp+E0h] [rbp-148h]
  __int64 v109; // [rsp+E8h] [rbp-140h] BYREF
  _QWORD *v110; // [rsp+F0h] [rbp-138h] BYREF
  int v111[2]; // [rsp+F8h] [rbp-130h] BYREF
  char v112; // [rsp+100h] [rbp-128h]
  unsigned int v113; // [rsp+104h] [rbp-124h]
  _QWORD *v114; // [rsp+108h] [rbp-120h] BYREF
  PVOID Bcb; // [rsp+110h] [rbp-118h] BYREF
  __int64 v116; // [rsp+118h] [rbp-110h]
  unsigned int v117; // [rsp+120h] [rbp-108h]
  unsigned int v118[4]; // [rsp+124h] [rbp-104h] BYREF
  unsigned int v119; // [rsp+134h] [rbp-F4h]
  _QWORD *v120; // [rsp+138h] [rbp-F0h]
  unsigned int *v121; // [rsp+140h] [rbp-E8h]
  __int64 v122[13]; // [rsp+150h] [rbp-D8h] BYREF
  __int64 v123; // [rsp+1B8h] [rbp-70h]
  __int64 v124; // [rsp+1C0h] [rbp-68h]
  struct _ERESOURCE *v125; // [rsp+1C8h] [rbp-60h]
  __int64 v126; // [rsp+1D0h] [rbp-58h]
  __int16 v127; // [rsp+1D8h] [rbp-50h] BYREF
  __int16 v128; // [rsp+1DAh] [rbp-4Eh]
  __int64 v129; // [rsp+1E0h] [rbp-48h]
  _QWORD *v130; // [rsp+1E8h] [rbp-40h]
  char v131; // [rsp+238h] [rbp+10h] BYREF
  char v132; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v126 = v6;
  v124 = v6;
  v110 = *(_QWORD **)(v6 + 32);
  v114 = *(_QWORD **)(2 * (unsigned int)*(unsigned __int8 *)(v6 + 45) + 14 + v6 + 32);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v8 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v121 = v8;
  v9 = *v8;
  v113 = v9;
  v118[2] = v9;
  v104 = (unsigned int)(2 * v7 + 26) + v6 + 32;
  v11 = *(struct _ERESOURCE **)(a1 + 64);
  v100 = v11;
  v125 = v11;
  Bcb = 0LL;
  v82 = 0;
  v12 = 0LL;
  *(_QWORD *)&v92[3] = 0LL;
  v89 = 0LL;
  v101 = 0LL;
  v106 = 0LL;
  v105 = 0LL;
  v83 = 0;
  v78 = 0;
  v79 = 0;
  v81 = 0;
  v80 = 0;
  v88 = 0;
  v118[0] = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v128 = 2 * *(unsigned __int8 *)(v6 + 45);
    v127 = v128;
    v129 = v6 + 46;
    v10 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      v110,
      &v127,
      v114,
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032160LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032160LL);
  }
  v13 = (__int64)v110;
  v14 = v105;
  if ( v110 == v105 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032173LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032173LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v13 = (__int64)v110;
  }
  v98 = v13 == (_QWORD)v114;
  if ( (_QWORD *)v13 != v114 && v114 != v14 )
  {
    v88 = 1;
    v15 = NtfsTryOpenFcb(a1, v11, 13, &v89, v114);
    v85 = v15;
    if ( v15 < 0 )
    {
      if ( v15 != -1073741275 && v15 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 3032269LL);
        NtfsRaiseStatusInternal(a1, v85, 0, 0, 3032269LL);
      }
    }
    else
    {
      v16 = v89;
      if ( (*(_DWORD *)(v89 + 4) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v89, 0LL, 0LL);
      v17 = *(_DWORD *)(v16 + 160) & 0x10000000;
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 88) + 624LL));
      NtfsTeardownStructures(a1, v89, 0LL, 0, &v95);
      if ( !v95 )
        NtfsReleaseFcb(a1, v89);
      v89 = 0LL;
      if ( v17 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032257LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032257LL);
      }
      v12 = *(_QWORD *)&v92[3];
    }
  }
  v93 = 0;
  while ( 1 )
  {
    v18 = *v121;
    if ( *v121 <= v93 )
      break;
    v84 = 0;
    v19 = v18 - 1;
    v99 = v18 - 1;
    v20 = v104;
    v21 = *(_QWORD *)(v104 + 8 * v19);
    v109 = v21;
    if ( (_DWORD)v21 == 6
      || (v22 = *(_QWORD *)&v100[1].ActiveEntries) != 0 && (_DWORD)v21 == *(_DWORD *)(*(_QWORD *)(v22 + 168) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00837F0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17653;
      v33 = v20;
      goto LABEL_202;
    }
    v123 = (unsigned __int64)(unsigned int)v21 << LOBYTE(v100[4].ContentionCount);
    v23 = v123;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v100->OwnerEntry.OwnerThread + 168), 0LL, 0);
    v83 = 1;
    v24 = *(_QWORD *)(v100->OwnerEntry.OwnerThread + 32);
    v25 = v23 == v24;
    if ( v23 >= v24 )
      goto LABEL_196;
    if ( WORD2(v109) )
    {
      v25 = v23 == v24;
LABEL_196:
      if ( v25 && WORD2(v109) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        v12 = *(_QWORD *)&v92[3];
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17698;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_200:
      --*v121;
      goto LABEL_204;
    }
    v26 = v100;
    NtfsQueryMftRecord(a1, (int)v100, (int)&v109);
    if ( (v112 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17728;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      goto LABEL_37;
    }
    if ( (v112 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00837F0, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17747;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_38;
    }
    if ( v107 != HIWORD(v109) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17764;
LABEL_43:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_38;
    }
    Fcb = NtfsCreateFcb(a1, (__int64)v26, 0LL, v109, 34, (__int64 *)&v103);
    *(_QWORD *)&v92[3] = Fcb;
    v81 = 1;
    v28 = *(_QWORD *)(v26->OwnerEntry.OwnerThread + 168);
    if ( Fcb == v28 || Fcb == *(_QWORD *)(*(_QWORD *)&v26->OwnerEntry.0 + 168LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00837F0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17805;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
LABEL_65:
      v33 = v104;
LABEL_203:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v33, v99, &v93);
      v12 = *(_QWORD *)&v92[3];
      goto LABEL_204;
    }
    NtfsReleaseFcb(a1, v28);
    v83 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    v79 = 1;
    ExAcquireResourceSharedLite(v26 + 6, 1u);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleaseResourceLite(v26 + 6);
    v81 = 0;
    v29 = 0;
    v119 = 0;
    v12 = *(_QWORD *)&v92[3];
    v116 = *(_QWORD *)&v92[3];
    while ( v29 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v29 + 40) == *(_QWORD *)&v92[3] )
      {
        v82 = 1;
        goto LABEL_52;
      }
      v119 = ++v29;
    }
    v82 = 0;
LABEL_52:
    if ( a1 )
    {
      v30 = 0;
      v117 = 0;
      while ( v30 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v30 + 40) == v12 )
          *(_QWORD *)(a1 + 8LL * v30 + 40) = 0LL;
        v117 = ++v30;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v12 + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, (__int64)v26, (int *)&v109, 0, &Bcb, (_DWORD **)v111, 0LL);
    v31 = *(_DWORD *)(v12 + 4);
    if ( (v103 & 2) != 0 || (v31 & 1) != 0 || (*(_BYTE *)(*(_QWORD *)v111 + 22LL) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17885;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_37:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_38:
      v12 = *(_QWORD *)&v92[3];
      goto LABEL_200;
    }
    v32 = HIWORD(v109);
    if ( *(_WORD *)(*(_QWORD *)v111 + 16LL) != HIWORD(v109) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17902;
      goto LABEL_43;
    }
    if ( (v31 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00837F0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17916;
      v33 = v104;
LABEL_202:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      goto LABEL_203;
    }
    if ( (v103 & 1) != 0 && (v31 & 4) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00837F0 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17932;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
      goto LABEL_65;
    }
    if ( v114 != v14 )
      goto LABEL_133;
    v34 = v14;
    v130 = v14;
    v90 = 0;
    LOBYTE(v32) = 0;
    v94 = v32;
    v91 = 0;
    v87 = 0;
    memset(v122, 0, 0x58uLL);
    while ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v122) )
    {
      LOBYTE(v35) = 0;
      v102 = v35;
      v38 = v122[0];
      v106 = v122[0];
      if ( *(_BYTE *)(v122[0] + 8) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3032654, v37, (int *)(v12 + 8), v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v106, (_LIST_ENTRY *)0x145002E464ELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3032654LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, *(int *)&v92[3], 3032654LL);
      }
      v39 = v122[0] + *(unsigned __int16 *)(v122[0] + 20);
      v105 = (_QWORD *)v39;
      v120 = (_QWORD *)v39;
      if ( *(_QWORD **)v39 == v14 )
      {
        v88 = 1;
        goto LABEL_96;
      }
      if ( *(_QWORD **)v39 == v34 )
      {
        v40 = v90;
      }
      else
      {
        v77 = *(_QWORD *)v39;
        v41 = NtfsTryOpenFcb(a1, v100, 13, &v89);
        v85 = v41;
        if ( v41 < 0 )
        {
          if ( v41 != -1073741275 && v41 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v41, 3032766LL);
            NtfsRaiseStatusInternal(a1, v85, 0, 0, 3032766LL);
          }
          v46 = v105;
        }
        else
        {
          v42 = v89;
          v116 = v89;
          if ( (*(_DWORD *)(v89 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v89, 0LL, 0LL);
          v25 = (*(_DWORD *)(v42 + 160) & 0x10000000) == 0;
          v102 = (*(_DWORD *)(v42 + 160) & 0x10000000) != 0;
          if ( !v25 )
          {
            Scb = NtfsCreateScb(a1, v42, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v101 = Scb;
            NtfsAcquireSharedFcb(a1, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0);
            v44 = NtfsVerifyFileNameInIndex(a1);
            v45 = v84;
            if ( v44 )
              v45 = 1;
            v84 = v45;
            NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
            v78 = 0;
            v42 = v116;
          }
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v42 + 88) + 624LL), 1u);
          _InterlockedDecrement((volatile signed __int32 *)(v42 + 28));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v42 + 88) + 624LL));
          NtfsTeardownStructures(a1, v89, 0LL, 0, &v96);
          if ( !v96 )
            NtfsReleaseFcb(a1, v89);
          v89 = 0LL;
          v12 = *(_QWORD *)&v92[3];
          v116 = *(_QWORD *)&v92[3];
          v46 = v120;
          v105 = v120;
        }
        v34 = (_QWORD *)*v46;
        v130 = v34;
        v40 = v102;
        v90 = v102;
        v38 = v106;
      }
      if ( v40 )
      {
        v39 = (__int64)v105;
LABEL_96:
        if ( !v84 )
          goto LABEL_101;
        v47 = *(_BYTE *)(v39 + 65);
        v48 = (unsigned __int8)v94;
        if ( (v47 & 2) != 0 )
          v48 = 1;
        v94 = v48;
        v91 = v48;
        if ( (v47 & 1) != 0 )
          v87 = 1;
      }
      else
      {
LABEL_101:
        NtfsRepairDeleteAttribute(a1, v12, 0, (unsigned int)v122, v77, v38, a2, a3);
        NtfsCleanupAttributeContext(v49, v122);
        v50 = memset(v122, 0, 0x58uLL);
        v84 = 0;
        v87 = 0;
        LOBYTE(v50) = 0;
        v94 = (int)v50;
        v91 = 0;
      }
    }
    NtfsCleanupAttributeContext(v36, v122);
    v80 = 0;
    if ( (_BYTE)v94 != v87 )
    {
      memset(v122, 0, 0x58uLL);
      HIBYTE(v92[0]) = 0;
      do
      {
        if ( !NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v122) )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( (_BYTE)NtfsStatusDebugFlags && v85 )
            NtfsStatusTraceAndDebugInternal(a1, v85, 3032859LL);
          NtfsRaiseStatusInternal(a1, v85, 0, 0, 3032859LL);
        }
        v51 = v122[0];
        v106 = v122[0];
        v52 = v122[0] + *(unsigned __int16 *)(v122[0] + 20);
        v120 = (_QWORD *)v52;
      }
      while ( (!(_BYTE)v94 || (*(_BYTE *)(v52 + 65) & 2) == 0) && (!v87 || (*(_BYTE *)(v52 + 65) & 1) == 0) );
      v53 = *(_QWORD *)v52;
      v122[12] = *(_QWORD *)v52;
      *(_QWORD *)v111 = v122[1];
      if ( v122[6] )
        v54 = *(unsigned int *)(v122[4] + 16);
      else
        v54 = *(unsigned int *)(v12 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v12 + 88) + 48LL),
        (LARGE_INTEGER)(v54 << *(_BYTE *)(*(_QWORD *)(v12 + 88) + 484LL)),
        *(_DWORD *)(*(_QWORD *)(v12 + 88) + 352LL),
        (PVOID *)&v122[2]);
      NtfsRepairSetFileNameFlags(a1, v12, v111[0], v51, (__int64)v122, a3, 0);
      NtfsCleanupAttributeContext(v55, v122);
      v80 = 0;
      if ( (_QWORD *)v53 != v14 )
      {
        v56 = NtfsTryOpenFcb(a1, v100, 12, &v89, v53);
        v85 = v56;
        if ( v56 == -1073741275 || v56 == -1073741807 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v56, 3032908LL);
          NtfsRaiseStatusInternal(a1, v85, 0, 0, 3032908LL);
        }
        if ( v56 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v56, 3032918LL);
          NtfsRaiseStatusInternal(a1, v85, 0, 0, 3032918LL);
        }
        v57 = v89;
        v58 = NtfsCreateScb(a1, v89, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v101 = v58;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v58, 0);
        NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v92);
        NtfsReleaseFcb(a1, *((_QWORD *)&v58[10].Next + 1));
        v78 = 0;
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v57 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v57 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v57 + 88) + 624LL));
        NtfsTeardownStructures(a1, v89, 0LL, 0, &v97);
        if ( !v97 )
          NtfsReleaseFcb(a1, v89);
        v89 = 0LL;
        v12 = *(_QWORD *)&v92[3];
      }
    }
    v26 = v100;
LABEL_133:
    if ( v98 || v88 )
    {
      memset(v122, 0, 0x58uLL);
      v80 = 1;
      v62 = 0;
      HIBYTE(v92[0]) = 0;
      while ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v122) )
      {
        v63 = v122[0];
        v106 = v122[0];
        *(_QWORD *)v111 = v122[1];
        if ( *(_BYTE *)(v122[0] + 8) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033015, 0LL, (int *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v63, (_LIST_ENTRY *)0x112002E47B7LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3033015LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, *(int *)&v92[3], 3033015LL);
        }
        v64 = *(unsigned __int16 *)(v122[0] + 20);
        v120 = (_QWORD *)(v122[0] + v64);
        if ( *(_QWORD **)(v122[0] + v64) == v114 )
        {
          if ( v88 )
          {
            v94 = LODWORD(v122[0]) - LODWORD(v122[1]);
            v102 = v64;
            if ( v122[6] )
              v65 = *(unsigned int *)(v122[4] + 16);
            else
              v65 = *(unsigned int *)(v12 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v12 + 88) + 48LL),
              (LARGE_INTEGER)(v65 << *(_BYTE *)(*(_QWORD *)(v12 + 88) + 484LL)),
              *(_DWORD *)(*(_QWORD *)(v12 + 88) + 352LL),
              (PVOID *)&v122[2]);
            v66 = NtfsWriteLog(
                    a1,
                    v100->OwnerEntry.OwnerThread,
                    (void *)v122[2],
                    7,
                    (__int64 *)&v110,
                    8,
                    7,
                    (__int64 *)&v114,
                    8,
                    v123,
                    v94,
                    v102,
                    (int)v100[3].ExclusiveWaiters);
            *(LARGE_INTEGER *)(*(_QWORD *)v111 + 8LL) = v66;
            NtfsRestartChangeValue(*(__int64 *)v111, v94, v102, &v110, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v89 )
          {
            v67 = NtfsTryOpenFcb(a1, v100, 12, &v89, v110);
            v85 = v67;
            if ( v67 == -1073741275 || v67 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033081LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033081LL);
            }
            if ( v67 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v67, 3033091LL);
              NtfsRaiseStatusInternal(a1, v85, 0, 0, 3033091LL);
            }
            v101 = NtfsCreateScb(a1, v89, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v101, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v92);
          NtfsReleaseFcb(a1, *((_QWORD *)&v101[10].Next + 1));
          v78 = 0;
          if ( LOBYTE(v92[0]) )
          {
            v68 = 0x400000040LL;
LABEL_186:
            *(_QWORD *)(a2 + 112) |= v68;
            goto LABEL_187;
          }
        }
        v62 = 1;
        HIBYTE(v92[0]) = 1;
      }
      if ( !v62 )
      {
        v68 = 0x800000040LL;
        goto LABEL_186;
      }
      v59 = (*(_DWORD *)(a3 + 12) & 1) == 0;
LABEL_137:
      if ( !v59 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      goto LABEL_200;
    }
    if ( v84 )
    {
      v59 = (*(_DWORD *)(a3 + 12) & 1) == 0;
      goto LABEL_137;
    }
    if ( !v89 )
    {
      v60 = NtfsTryOpenFcb(a1, v26, 12, &v89, v110);
      v86 = v60;
      if ( v60 == -1073741275 || v60 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033253LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033253LL);
      }
      if ( v60 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v60, 3033263LL);
        NtfsRaiseStatusInternal(a1, v86, 0, 0, 3033263LL);
      }
      if ( (*(_DWORD *)(v89 + 160) & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033272LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033272LL);
      }
      v101 = NtfsCreateScb(a1, v89, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v101, 0);
    v78 = 1;
    v61 = NtfsRepairRecoverOrphanFile(a1, v12, (__int64)v101, v118, a3, a2);
    v85 = v61;
    if ( v61 != 1073743879 )
    {
      if ( v61 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v61, 3033318LL);
        NtfsRaiseStatusInternal(a1, v85, 0, 0, 3033318LL);
      }
      NtfsReleaseFcb(a1, *((_QWORD *)&v101[10].Next + 1));
      v78 = 0;
      goto LABEL_200;
    }
LABEL_187:
    NtfsRepairDeferRedirectFRNArray(v104, v99, &v93);
LABEL_204:
    if ( v78 )
    {
      NtfsReleaseFcb(a1, *((_QWORD *)&v101[10].Next + 1));
      v78 = 0;
    }
    v69 = v89;
    if ( v89 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v89 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v69 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v69 + 88) + 624LL));
      NtfsTeardownStructures(a1, v89, 0LL, 0, &v131);
      if ( !v131 )
        NtfsReleaseFcb(a1, v89);
      v89 = 0LL;
      v12 = *(_QWORD *)&v92[3];
    }
    if ( v12 )
    {
      if ( v81 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 88) + 624LL));
        v81 = 0;
        v12 = *(_QWORD *)&v92[3];
      }
      if ( v79 )
      {
        if ( v82 )
        {
          for ( i = 0; ; ++i )
          {
            v118[1] = i;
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
            v108 = j;
            if ( j >= 2 )
              break;
            v72 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v72 || v72 == v12 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v12;
              break;
            }
          }
          v82 = 0;
        }
        v73 = *(_DWORD *)(v12 + 8);
        if ( (!v73 || v73 == 6) && !*(_WORD *)(v12 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v12);
          v79 = 0;
        }
      }
      if ( v79 && (v103 & 1) == 0 && !*(_DWORD *)(v12 + 24) )
      {
        NtfsTeardownStructures(a1, v12, 0LL, 1u, &v132);
        v74 = v79;
        if ( v132 )
          v74 = 0;
        v79 = v74;
      }
      if ( v79 )
      {
        NtfsReleaseFcbWithPaging(a1, v12);
        v79 = 0;
      }
    }
    v75 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v80 )
    {
      NtfsCleanupAttributeContext((__int64)v75, v122);
      v80 = 0;
    }
    if ( v83 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(v100->OwnerEntry.OwnerThread + 168));
      v83 = 0;
    }
  }
  if ( v18 )
  {
    NtfsReduceFRNArray(v126, v104, v113);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v113;
    *v121 = v113;
  }
  return result;
}
