/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C01D37A4
 * Callers:
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022264 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x1C00DF610 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsReduceFRNArray @ 0x1C01D8BF8 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01D8D3C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01D90A8 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01D90D0 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01DC23C (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01DC624 (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01E0A90 (NtfsVerifyFileNameInIndex.c)
 */

__int64 __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned int *v8; // rdi
  unsigned int v9; // r9d
  struct _ERESOURCE *v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rcx
  signed __int32 v13; // eax
  __int64 v14; // rbx
  int v15; // esi
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rcx
  bool v25; // zf
  __int64 v26; // rbx
  __int64 v27; // r8
  __int64 v28; // r14
  __int64 v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // eax
  int v32; // edx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 *v40; // rax
  char v41; // al
  signed __int32 v42; // eax
  __int64 v43; // rbx
  PSLIST_ENTRY Scb; // rbx
  char v45; // al
  __int64 v46; // r8
  char v47; // cl
  __int64 *v48; // rbx
  char v49; // al
  int v50; // ecx
  __int64 v51; // rcx
  void *v52; // rax
  int v53; // ebx
  __int64 *v54; // rcx
  __int64 v55; // rsi
  __int64 v56; // r8
  __int64 v57; // rcx
  signed __int32 v58; // eax
  __int64 v59; // r14
  PSLIST_ENTRY v60; // rbx
  __int64 v61; // r8
  __int64 v62; // r8
  bool v63; // zf
  signed __int32 v64; // eax
  signed __int32 v65; // eax
  __int64 v66; // r8
  char v67; // bl
  __int64 v68; // rbx
  __int64 v69; // r8
  __int64 v70; // r8
  LARGE_INTEGER v71; // rax
  signed __int32 v72; // eax
  __int64 v73; // r8
  __int64 v74; // rax
  __int64 v75; // rbx
  unsigned int i; // ecx
  unsigned int j; // ecx
  __int64 v78; // rdx
  int v79; // eax
  char v80; // al
  PVOID v81; // rcx
  __int64 result; // rax
  char v83[8]; // [rsp+20h] [rbp-208h]
  size_t v84; // [rsp+40h] [rbp-1E8h]
  char v85; // [rsp+70h] [rbp-1B8h]
  char v86; // [rsp+71h] [rbp-1B7h]
  char v87; // [rsp+72h] [rbp-1B6h]
  char v88; // [rsp+73h] [rbp-1B5h]
  char v89; // [rsp+74h] [rbp-1B4h]
  char v90; // [rsp+75h] [rbp-1B3h]
  char v91; // [rsp+76h] [rbp-1B2h]
  unsigned __int32 v92; // [rsp+78h] [rbp-1B0h]
  int v93; // [rsp+78h] [rbp-1B0h]
  char v94; // [rsp+7Ch] [rbp-1ACh]
  char v95; // [rsp+7Dh] [rbp-1ABh]
  char v96; // [rsp+7Fh] [rbp-1A9h] BYREF
  __int64 v97; // [rsp+80h] [rbp-1A8h] BYREF
  char v98; // [rsp+88h] [rbp-1A0h]
  char v99; // [rsp+89h] [rbp-19Fh]
  _WORD v100[7]; // [rsp+8Ah] [rbp-19Eh] BYREF
  unsigned int v101; // [rsp+98h] [rbp-190h] BYREF
  int v102; // [rsp+9Ch] [rbp-18Ch]
  char v103; // [rsp+A0h] [rbp-188h] BYREF
  char v104; // [rsp+A1h] [rbp-187h] BYREF
  char v105; // [rsp+A2h] [rbp-186h] BYREF
  bool v106; // [rsp+A3h] [rbp-185h]
  unsigned int v107; // [rsp+A4h] [rbp-184h]
  int v108[2]; // [rsp+A8h] [rbp-180h]
  int v109; // [rsp+B0h] [rbp-178h]
  PSLIST_ENTRY v110; // [rsp+B8h] [rbp-170h]
  __int64 v111; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v112; // [rsp+C8h] [rbp-160h]
  __int64 v113; // [rsp+D0h] [rbp-158h]
  PVOID v114; // [rsp+D8h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+E0h] [rbp-148h] BYREF
  unsigned int v116; // [rsp+ECh] [rbp-13Ch]
  int v117[2]; // [rsp+F0h] [rbp-138h] BYREF
  int v118[2]; // [rsp+F8h] [rbp-130h] BYREF
  unsigned int v119; // [rsp+100h] [rbp-128h]
  int v120[2]; // [rsp+108h] [rbp-120h] BYREF
  __int64 *v121; // [rsp+110h] [rbp-118h]
  __int64 v122; // [rsp+118h] [rbp-110h]
  unsigned int v123[4]; // [rsp+120h] [rbp-108h] BYREF
  unsigned int v124; // [rsp+130h] [rbp-F8h]
  unsigned int v125; // [rsp+134h] [rbp-F4h]
  __int64 *v126; // [rsp+138h] [rbp-F0h]
  unsigned int *v127; // [rsp+140h] [rbp-E8h]
  _QWORD v128[13]; // [rsp+150h] [rbp-D8h] BYREF
  __int64 v129; // [rsp+1B8h] [rbp-70h]
  __int64 v130; // [rsp+1C0h] [rbp-68h]
  struct _ERESOURCE *v131; // [rsp+1C8h] [rbp-60h]
  __int64 v132; // [rsp+1D0h] [rbp-58h]
  __int16 v133; // [rsp+1D8h] [rbp-50h] BYREF
  __int16 v134; // [rsp+1DAh] [rbp-4Eh]
  __int64 v135; // [rsp+1E0h] [rbp-48h]
  __int64 v136; // [rsp+1E8h] [rbp-40h]
  char v137; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v132 = v6;
  v130 = v6;
  *(_QWORD *)v117 = *(_QWORD *)(v6 + 32);
  *(_QWORD *)v120 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v8 = (unsigned int *)(v6 + 54 + 2 * v7);
  v127 = v8;
  v9 = *v8;
  v119 = v9;
  v123[2] = v9;
  v112 = v6 + 58 + 2 * v7;
  v10 = *(struct _ERESOURCE **)(a1 + 64);
  *(_QWORD *)v108 = v10;
  v131 = v10;
  Bcb = 0LL;
  v89 = 0;
  v11 = 0LL;
  *(_QWORD *)&v100[3] = 0LL;
  v97 = 0LL;
  v110 = 0LL;
  v113 = 0LL;
  v90 = 0;
  v85 = 0;
  v86 = 0;
  v88 = 0;
  v87 = 0;
  v95 = 0;
  v123[0] = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v134 = 2 * *(unsigned __int8 *)(v6 + 45);
    v133 = v134;
    v135 = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      *(_QWORD *)v117,
      &v133,
      *(_QWORD *)v120,
      v9,
      *(_QWORD *)(v6 + 58 + 2 * v7),
      *(_QWORD *)(v6 + 58 + 2 * v7 + 8LL * (v9 - 1)),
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3032124LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032124LL);
  }
  v12 = *(_QWORD *)v117;
  if ( !*(_QWORD *)v117 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3032137LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032137LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = *(_QWORD *)v117;
  }
  v106 = v12 == *(_QWORD *)v120;
  if ( v12 != *(_QWORD *)v120 && *(_QWORD *)v120 )
  {
    v95 = 1;
    v13 = NtfsTryOpenFcb(a1, v10, 13, &v97, *(_QWORD *)v120);
    v92 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -1073741275 && v13 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v13, 3032233LL);
        NtfsRaiseStatusInternal(a1, v92, 0, 0, 3032233LL);
      }
    }
    else
    {
      v14 = v97;
      if ( (*(_DWORD *)(v97 + 4) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v97, 0LL, 0LL);
      v15 = *(_DWORD *)(v14 + 160) & 0x10000000;
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 88) + 624LL));
      NtfsTeardownStructures(a1, v97, 0LL, 0, &v103);
      if ( !v103 )
        NtfsReleaseFcb(a1, v97, v16);
      v97 = 0LL;
      if ( v15 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3032221LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032221LL);
      }
      v11 = *(_QWORD *)&v100[3];
    }
  }
  v101 = 0;
  while ( 1 )
  {
    v17 = *v127;
    if ( *v127 <= v101 )
      break;
    v91 = 0;
    v18 = v17 - 1;
    v107 = v18;
    v19 = v112;
    v20 = *(_QWORD *)(v112 + 8 * v18);
    *(_QWORD *)v118 = v20;
    if ( (_DWORD)v20 == 6
      || (v21 = *(_QWORD *)(*(_QWORD *)v108 + 168LL)) != 0 && (_DWORD)v20 == *(_DWORD *)(*(_QWORD *)(v21 + 168) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C007E790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17617;
      v34 = v19;
      goto LABEL_205;
    }
    v129 = (unsigned __int64)(unsigned int)v20 << *(_BYTE *)(*(_QWORD *)v108 + 484LL);
    v22 = v129;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v108 + 48LL) + 168LL), 0LL, 0);
    v23 = 1LL;
    v90 = 1;
    v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v108 + 48LL) + 32LL);
    v25 = v22 == v24;
    if ( v22 >= v24 )
      goto LABEL_199;
    if ( LOWORD(v118[1]) )
    {
      v25 = v22 == v24;
LABEL_199:
      if ( v25 && LOWORD(v118[1]) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        v11 = *(_QWORD *)&v100[3];
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17662;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_203:
      --*v127;
      goto LABEL_207;
    }
    v26 = *(_QWORD *)v108;
    NtfsReadMftRecord(a1, *(__int64 *)v108, v118, 0LL, 0, &Bcb, &v114);
    v23 = 1LL;
    if ( (*((_BYTE *)v114 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17692;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      goto LABEL_37;
    }
    if ( *((_QWORD *)v114 + 4) )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C007E790, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17711;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_38;
    }
    if ( *((_WORD *)v114 + 8) != HIWORD(v118[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17728;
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
    v28 = NtfsCreateFcb(a1, v26, 0LL, *(__int64 *)v118, 34, &v111);
    *(_QWORD *)&v100[3] = v28;
    v88 = 1;
    v29 = *(_QWORD *)(*(_QWORD *)(v26 + 48) + 168LL);
    if ( v28 == v29 || v28 == *(_QWORD *)(*(_QWORD *)(v26 + 56) + 168LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C007E790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17771;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
LABEL_67:
      v34 = v112;
LABEL_206:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v34, v107, &v101);
      v11 = *(_QWORD *)&v100[3];
      goto LABEL_207;
    }
    NtfsReleaseFcb(a1, v29, v27);
    v90 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v28, 0LL, 0);
    v86 = 1;
    ExAcquireResourceSharedLite((PERESOURCE)(v26 + 624), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
    ExReleaseResourceLite((PERESOURCE)(v26 + 624));
    v88 = 0;
    v30 = 0;
    v124 = 0;
    v11 = *(_QWORD *)&v100[3];
    v122 = *(_QWORD *)&v100[3];
    while ( v30 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v30 + 40) == *(_QWORD *)&v100[3] )
      {
        v89 = 1;
        goto LABEL_54;
      }
      v124 = ++v30;
    }
    v89 = 0;
LABEL_54:
    if ( a1 )
    {
      v31 = 0;
      v125 = 0;
      while ( v31 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v31 + 40) == v11 )
          *(_QWORD *)(a1 + 8LL * v31 + 40) = 0LL;
        v125 = ++v31;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v11 + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, v26, v118, 0, &Bcb, (__int64 *)&v114, 0LL);
    v32 = *(_DWORD *)(v11 + 4);
    v23 = 1LL;
    if ( (v111 & 2) != 0 || (v32 & 1) != 0 || (*((_BYTE *)v114 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17851;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_37:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_38:
      v11 = *(_QWORD *)&v100[3];
      goto LABEL_203;
    }
    v33 = HIWORD(v118[1]);
    if ( *((_WORD *)v114 + 8) != HIWORD(v118[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17868;
      goto LABEL_43;
    }
    if ( (v32 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C007E790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17882;
      v34 = v112;
LABEL_205:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      goto LABEL_206;
    }
    if ( (v111 & 1) != 0 && (v32 & 4) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C007E790 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17898;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
      goto LABEL_67;
    }
    if ( *(_QWORD *)v120 )
      goto LABEL_135;
    v35 = 0LL;
    v136 = 0LL;
    v98 = 0;
    LOBYTE(v33) = 0;
    v102 = v33;
    v99 = 0;
    v94 = 0;
    memset(v128, 0, 0x58uLL);
    while ( 1 )
    {
      LODWORD(v84) = 0;
      if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, v84, (__int64)v128) )
        break;
      LOBYTE(v36) = 0;
      v109 = v36;
      v39 = v128[0];
      v113 = v128[0];
      if ( *(_BYTE *)(v128[0] + 8LL) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 3032620, v38, (_DWORD *)(v11 + 8), v11);
        NtfsAttachRepairInfoPriv(a1, 256, v113, (_LIST_ENTRY *)0x145002E462CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3032620LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, *(int *)&v100[3], 3032620LL);
      }
      v40 = (__int64 *)(v128[0] + *(unsigned __int16 *)(v128[0] + 20LL));
      v121 = v40;
      v126 = v40;
      if ( !*v40 )
      {
        v95 = 1;
        goto LABEL_98;
      }
      if ( *v40 == v35 )
      {
        v41 = v98;
      }
      else
      {
        *(_QWORD *)v83 = *v40;
        v42 = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)v108, 13, &v97);
        v92 = v42;
        if ( v42 < 0 )
        {
          if ( v42 != -1073741275 && v42 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v42, 3032732LL);
            NtfsRaiseStatusInternal(a1, v92, 0, 0, 3032732LL);
          }
          v48 = v121;
        }
        else
        {
          v43 = v97;
          v122 = v97;
          if ( (*(_DWORD *)(v97 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v97, 0LL, 0LL);
          v109 = (*(_DWORD *)(v43 + 160) >> 28) & 1;
          if ( (_BYTE)v109 )
          {
            Scb = NtfsCreateScb(a1, v43, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v110 = Scb;
            NtfsAcquireSharedFcb(a1, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0);
            v45 = NtfsVerifyFileNameInIndex(a1);
            v47 = v91;
            if ( v45 )
              v47 = 1;
            v91 = v47;
            NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1), v46);
            v85 = 0;
            v43 = v122;
          }
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v43 + 88) + 624LL), 1u);
          _InterlockedDecrement((volatile signed __int32 *)(v43 + 28));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v43 + 88) + 624LL));
          NtfsTeardownStructures(a1, v97, 0LL, 0, &v104);
          if ( !v104 )
            NtfsReleaseFcb(a1, v97, 0LL);
          v97 = 0LL;
          v11 = *(_QWORD *)&v100[3];
          v122 = *(_QWORD *)&v100[3];
          v48 = v126;
          v121 = v126;
        }
        v35 = *v48;
        v136 = v35;
        v41 = v109;
        v98 = v109;
        v39 = v113;
      }
      if ( v41 )
      {
        v40 = v121;
LABEL_98:
        if ( !v91 )
          goto LABEL_103;
        v49 = *((_BYTE *)v40 + 65);
        v50 = (unsigned __int8)v102;
        if ( (v49 & 2) != 0 )
          v50 = 1;
        v102 = v50;
        v99 = v50;
        if ( (v49 & 1) != 0 )
          v94 = 1;
      }
      else
      {
LABEL_103:
        NtfsRepairDeleteAttribute(a1, v11, 0, (unsigned int)v128, *(_DWORD *)v83, v39, a2, a3);
        NtfsCleanupAttributeContext(v51, v128);
        v52 = memset(v128, 0, 0x58uLL);
        v91 = 0;
        v94 = 0;
        LOBYTE(v52) = 0;
        v102 = (int)v52;
        v99 = 0;
      }
    }
    NtfsCleanupAttributeContext(v37, v128);
    v87 = 0;
    if ( (_BYTE)v102 != v94 )
    {
      memset(v128, 0, 0x58uLL);
      do
      {
        LODWORD(v84) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                v11,
                (_DWORD *)(v11 + 8),
                48,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                v84,
                (__int64)v128) )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags && v92 )
            NtfsStatusTraceAndDebugInternal(a1, v92, 3032825LL);
          NtfsRaiseStatusInternal(a1, v92, 0, 0, 3032825LL);
        }
        v53 = v128[0];
        v113 = v128[0];
        v54 = (__int64 *)(v128[0] + *(unsigned __int16 *)(v128[0] + 20LL));
        v126 = v54;
      }
      while ( (!(_BYTE)v102 || (*((_BYTE *)v54 + 65) & 2) == 0) && (!v94 || (*((_BYTE *)v54 + 65) & 1) == 0) );
      v55 = *v54;
      v128[12] = *v54;
      v114 = (PVOID)v128[1];
      if ( v128[6] )
        v56 = *(unsigned int *)(v128[4] + 16LL);
      else
        v56 = *(unsigned int *)(v11 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v11 + 88) + 48LL),
        (LARGE_INTEGER)(v56 << *(_BYTE *)(*(_QWORD *)(v11 + 88) + 484LL)),
        *(_DWORD *)(*(_QWORD *)(v11 + 88) + 352LL),
        (PVOID *)&v128[2]);
      NtfsRepairSetFileNameFlags(a1, v11, (_DWORD)v114, v53, (__int64)v128, a3, 0);
      NtfsCleanupAttributeContext(v57, v128);
      v87 = 0;
      if ( v55 )
      {
        v58 = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)v108, 12, &v97, v55);
        v92 = v58;
        if ( v58 == -1073741275 || v58 == -1073741807 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v58, 3032874LL);
          NtfsRaiseStatusInternal(a1, v92, 0, 0, 3032874LL);
        }
        if ( v58 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v58, 3032884LL);
          NtfsRaiseStatusInternal(a1, v92, 0, 0, 3032884LL);
        }
        v59 = v97;
        v60 = NtfsCreateScb(a1, v97, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v110 = v60;
        NtfsAcquireExclusiveScbEx(a1, (__int64)v60, 0);
        NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v100);
        NtfsReleaseFcb(a1, *((_QWORD *)&v60[10].Next + 1), v61);
        v85 = 0;
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v59 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v59 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v59 + 88) + 624LL));
        NtfsTeardownStructures(a1, v97, 0LL, 0, &v105);
        if ( !v105 )
          NtfsReleaseFcb(a1, v97, v62);
        v97 = 0LL;
        v11 = *(_QWORD *)&v100[3];
      }
    }
    v26 = *(_QWORD *)v108;
LABEL_135:
    if ( v106 || v95 )
    {
      memset(v128, 0, 0x58uLL);
      v87 = 1;
      v67 = 0;
      while ( 1 )
      {
        LODWORD(v84) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                v11,
                (_DWORD *)(v11 + 8),
                48,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                v84,
                (__int64)v128) )
          break;
        v68 = v128[0];
        v113 = v128[0];
        v114 = (PVOID)v128[1];
        if ( *(_BYTE *)(v128[0] + 8LL) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 3032981, 0LL, (_DWORD *)(v11 + 8), v11);
          NtfsAttachRepairInfoPriv(a1, 256, v68, (_LIST_ENTRY *)0x112002E4795LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3032981LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, *(int *)&v100[3], 3032981LL);
        }
        v69 = *(unsigned __int16 *)(v128[0] + 20LL);
        v126 = (__int64 *)(v128[0] + v69);
        if ( *(_QWORD *)(v128[0] + v69) == *(_QWORD *)v120 )
        {
          if ( v95 )
          {
            v102 = LODWORD(v128[0]) - LODWORD(v128[1]);
            v109 = v69;
            if ( v128[6] )
              v70 = *(unsigned int *)(v128[4] + 16LL);
            else
              v70 = *(unsigned int *)(v11 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v11 + 88) + 48LL),
              (LARGE_INTEGER)(v70 << *(_BYTE *)(*(_QWORD *)(v11 + 88) + 484LL)),
              *(_DWORD *)(*(_QWORD *)(v11 + 88) + 352LL),
              (PVOID *)&v128[2]);
            v71 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v108 + 48LL),
                    (void *)v128[2],
                    7,
                    (__int64 *)v117,
                    8,
                    7,
                    (__int64 *)v120,
                    8,
                    v129,
                    v102,
                    v109,
                    *(_DWORD *)(*(_QWORD *)v108 + 352LL));
            *((LARGE_INTEGER *)v114 + 1) = v71;
            NtfsRestartChangeValue((__int64)v114, v102, v109, v117, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v97 )
          {
            v72 = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)v108, 12, &v97, *(_QWORD *)v117);
            v92 = v72;
            if ( v72 == -1073741275 || v72 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033047LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033047LL);
            }
            if ( v72 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v72, 3033057LL);
              NtfsRaiseStatusInternal(a1, v92, 0, 0, 3033057LL);
            }
            v110 = NtfsCreateScb(a1, v97, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          NtfsAcquireExclusiveScbEx(a1, (__int64)v110, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v100);
          NtfsReleaseFcb(a1, *((_QWORD *)&v110[10].Next + 1), v73);
          v85 = 0;
          v67 = 1;
          if ( LOBYTE(v100[0]) )
          {
            v74 = 0x400000040LL;
LABEL_188:
            *(_QWORD *)(a2 + 112) |= v74;
            goto LABEL_189;
          }
        }
        else
        {
          v67 = 1;
        }
      }
      if ( !v67 )
      {
        v74 = 0x800000040LL;
        goto LABEL_188;
      }
      v63 = (*(_DWORD *)(a3 + 12) & 1) == 0;
LABEL_139:
      if ( !v63 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      goto LABEL_203;
    }
    if ( v91 )
    {
      v63 = (*(_DWORD *)(a3 + 12) & 1) == 0;
      goto LABEL_139;
    }
    if ( !v97 )
    {
      v64 = NtfsTryOpenFcb(a1, (struct _ERESOURCE *)v26, 12, &v97, *(_QWORD *)v117);
      v93 = v64;
      if ( v64 == -1073741275 || v64 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033219LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033219LL);
      }
      if ( v64 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v64, 3033229LL);
        NtfsRaiseStatusInternal(a1, v93, 0, 0, 3033229LL);
      }
      if ( (*(_DWORD *)(v97 + 160) & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033238LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033238LL);
      }
      v110 = NtfsCreateScb(a1, v97, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)v110, 0);
    v85 = 1;
    v65 = NtfsRepairRecoverOrphanFile(a1, v11, (__int64)v110, v123, a3, a2);
    v92 = v65;
    if ( v65 != 1073743879 )
    {
      if ( v65 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v65, 3033284LL);
        NtfsRaiseStatusInternal(a1, v92, 0, 0, 3033284LL);
      }
      NtfsReleaseFcb(a1, *((_QWORD *)&v110[10].Next + 1), v66);
      v85 = 0;
      goto LABEL_203;
    }
LABEL_189:
    NtfsRepairDeferRedirectFRNArray(v112, v107, &v101);
LABEL_207:
    if ( v85 )
    {
      NtfsReleaseFcb(a1, *((_QWORD *)&v110[10].Next + 1), v23);
      v85 = 0;
    }
    v75 = v97;
    if ( v97 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v97 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v75 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v75 + 88) + 624LL));
      NtfsTeardownStructures(a1, v97, 0LL, 0, &v137);
      if ( !v137 )
        NtfsReleaseFcb(a1, v97, v23);
      v97 = 0LL;
      v11 = *(_QWORD *)&v100[3];
    }
    if ( v11 )
    {
      if ( v88 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL));
        v88 = 0;
        v11 = *(_QWORD *)&v100[3];
      }
      if ( v86 )
      {
        if ( v89 )
        {
          for ( i = 0; ; ++i )
          {
            v123[1] = i;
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
            v116 = j;
            if ( j >= 2 )
              break;
            v78 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v78 || v78 == v11 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v11;
              break;
            }
          }
          v89 = 0;
        }
        v79 = *(_DWORD *)(v11 + 8);
        if ( (!v79 || v79 == 6) && !*(_WORD *)(v11 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v11, v23);
          v86 = 0;
        }
      }
      if ( v86 && (v111 & 1) == 0 && !*(_DWORD *)(v11 + 24) )
      {
        NtfsTeardownStructures(a1, v11, 0LL, 1u, &v96);
        v80 = v86;
        if ( v96 )
          v80 = 0;
        v86 = v80;
      }
      if ( v86 )
      {
        NtfsReleaseFcbWithPaging(a1, v11, v23);
        v86 = 0;
      }
    }
    v81 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v87 )
    {
      NtfsCleanupAttributeContext((__int64)v81, v128);
      v87 = 0;
    }
    if ( v90 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v108 + 48LL) + 168LL), v23);
      v90 = 0;
    }
  }
  if ( v17 )
  {
    NtfsReduceFRNArray(v132, v112, v119, v17);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v119;
    *v127 = v119;
  }
  return result;
}
