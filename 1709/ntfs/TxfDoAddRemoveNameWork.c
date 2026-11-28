/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C0206224
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0204230 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002928C (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C0052B20 (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C0052C18 (TxfShortNameConflict.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0148338 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfLookupIsoName @ 0x1C0160C90 (TxfLookupIsoName.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01FFACC (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01FFD0C (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0209118 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0211E04 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0211F58 (TxfResolveShortNameConflict.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v12; // rbx
  __int64 v13; // r13
  char v14; // r15
  int v15; // r14d
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned __int8 *v19; // rsi
  __int64 v20; // rcx
  __int16 *v21; // rsi
  __int64 v22; // r14
  char v23; // r8
  __int64 v24; // rdx
  char v25; // cl
  bool v26; // zf
  unsigned __int16 v27; // r14
  const void *v28; // r15
  __int16 v29; // si
  unsigned __int16 v30; // si
  const void *v31; // r12
  _QWORD *PoolWithTag; // rax
  void *v33; // rcx
  _BYTE *v34; // rcx
  _BYTE *v35; // rcx
  _WORD *v36; // rcx
  _BYTE *v37; // rax
  __int16 v38; // ax
  _BYTE *v39; // rax
  __int16 *v40; // r15
  __int64 v41; // rsi
  __int64 v42; // r8
  _WORD *v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // eax
  __int64 v47; // r9
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r9
  _QWORD *v51; // r14
  int v52; // eax
  __int64 v53; // r8
  __int64 v54; // r9
  int v55; // eax
  __int64 v56; // r14
  char v57; // al
  __int64 v58; // r14
  __int64 v59; // rsi
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // r14
  __int16 *v65; // rax
  __int64 v66; // rdx
  __int16 *v67; // rax
  __int64 v68; // rax
  __int64 v69; // r14
  __int16 *v70; // rax
  __int16 *v71; // rsi
  __int64 v72; // r10
  __int64 v73; // rcx
  __int64 v74; // r9
  int v75; // r8d
  __int64 v76; // rcx
  struct _ERESOURCE *v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rsi
  __int16 *v80; // rax
  _QWORD *v81; // rdi
  __int64 v82; // rcx
  _QWORD *v83; // rdx
  PVOID v84; // rcx
  int v85; // [rsp+20h] [rbp-2D8h]
  int v86; // [rsp+20h] [rbp-2D8h]
  int v87; // [rsp+20h] [rbp-2D8h]
  int v88; // [rsp+20h] [rbp-2D8h]
  size_t Size; // [rsp+38h] [rbp-2C0h]
  bool v90; // [rsp+70h] [rbp-288h]
  char v91; // [rsp+70h] [rbp-288h]
  char v92; // [rsp+71h] [rbp-287h] BYREF
  char v93; // [rsp+72h] [rbp-286h]
  __int16 *v94; // [rsp+78h] [rbp-280h] BYREF
  __int64 v95; // [rsp+80h] [rbp-278h] BYREF
  _BYTE *v96; // [rsp+88h] [rbp-270h]
  __int64 v97; // [rsp+90h] [rbp-268h]
  PVOID v98; // [rsp+98h] [rbp-260h]
  char v99; // [rsp+A0h] [rbp-258h]
  bool v100; // [rsp+A1h] [rbp-257h]
  int v101; // [rsp+A4h] [rbp-254h]
  __int64 v102; // [rsp+A8h] [rbp-250h]
  __int64 v103; // [rsp+B0h] [rbp-248h]
  __int64 v104; // [rsp+B8h] [rbp-240h]
  __int64 v105; // [rsp+C0h] [rbp-238h]
  __int64 v106; // [rsp+C8h] [rbp-230h] BYREF
  _BYTE *v107; // [rsp+D0h] [rbp-228h]
  __int64 v108; // [rsp+D8h] [rbp-220h]
  _BYTE *v109; // [rsp+E0h] [rbp-218h]
  _QWORD *v110; // [rsp+E8h] [rbp-210h]
  PVOID P; // [rsp+F0h] [rbp-208h]
  _QWORD *MatchingLcbPair; // [rsp+F8h] [rbp-200h]
  __int128 v113; // [rsp+100h] [rbp-1F8h] BYREF
  __int64 v114; // [rsp+110h] [rbp-1E8h] BYREF
  _QWORD *Lcb; // [rsp+118h] [rbp-1E0h]
  _WORD *v116; // [rsp+120h] [rbp-1D8h]
  _BYTE *v117; // [rsp+128h] [rbp-1D0h]
  int v118; // [rsp+130h] [rbp-1C8h] BYREF
  PVOID v119; // [rsp+138h] [rbp-1C0h]
  __int64 v120; // [rsp+140h] [rbp-1B8h]
  __int128 v121; // [rsp+148h] [rbp-1B0h]
  __int64 v122; // [rsp+158h] [rbp-1A0h]
  int v123; // [rsp+160h] [rbp-198h]
  __int64 v124; // [rsp+168h] [rbp-190h]
  __int64 v125[12]; // [rsp+170h] [rbp-188h] BYREF
  __int128 v126; // [rsp+1D0h] [rbp-128h] BYREF
  __int128 v127; // [rsp+1E0h] [rbp-118h]
  _QWORD v128[8]; // [rsp+240h] [rbp-B8h] BYREF
  unsigned __int8 v129; // [rsp+280h] [rbp-78h]
  char v130; // [rsp+281h] [rbp-77h]
  _BYTE v131[46]; // [rsp+282h] [rbp-76h] BYREF

  v116 = a4;
  v103 = a3;
  v97 = a2;
  v122 = a5;
  v110 = a7;
  v95 = a8;
  v105 = a9;
  *(_QWORD *)&v113 = a11;
  v108 = *(_QWORD *)(a10 + 24);
  v12 = *(_QWORD *)(v108 + 168);
  if ( a8 )
    v102 = *(_QWORD *)(a8 + 24);
  else
    v102 = 0LL;
  if ( a9 )
    v13 = *(_QWORD *)(a9 + 24);
  else
    v13 = 0LL;
  v94 = *(__int16 **)(a2 + 208);
  LODWORD(v106) = 0;
  v107 = 0LL;
  v101 = 0;
  v109 = 0LL;
  v120 = *(_QWORD *)(*(_QWORD *)(a10 + 32) + 72LL);
  v124 = v120;
  v104 = 0LL;
  v118 = 0;
  v119 = 0LL;
  Lcb = 0LL;
  v93 = 0;
  v14 = 0;
  v92 = 0;
  v15 = 0;
  v98 = 0LL;
  v90 = 0;
  P = 0LL;
  v114 = 0LL;
  memset(v125, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v120);
  if ( *(_DWORD *)(v12 + 260) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 2149122097LL, 3235982LL);
    NtfsRaiseStatusInternal(a1, -2145845199, v12 + 8, v12, 3235982LL);
  }
  if ( !*(_QWORD *)(v12 + 304) )
    TxfRebuildTxfStructuresForRecovery(a1, v108, v97, 0LL);
  v16 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v125);
  while ( v16 )
  {
    v19 = (unsigned __int8 *)(v125[0] + *(unsigned __int16 *)(v125[0] + 20));
    v20 = *(_QWORD *)(*((_QWORD *)v94 + 10) + 168LL);
    if ( *(_DWORD *)v19 == *(_DWORD *)(v20 + 8) )
    {
      if ( v15 || *(_WORD *)(v12 + 172) != 1 || *(_WORD *)(v12 + 174) != 1 || v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236039, v18, (int *)(v12 + 8), v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D003160C7LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236039LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236039LL);
      }
      v14 = 1;
      v92 = 1;
      v99 = 1;
    }
    if ( v13 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v19[65] & 1) != 0 )
      {
        v90 = TxfPrimaryLinkConflict(v20, v103, a5, v19);
        v100 = v90;
        if ( v90 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v19[64] + 66, 0x4B667854u);
          memmove(P, v19, 2LL * v19[64] + 66);
        }
      }
    }
    v123 = ++v15;
    if ( v125[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, v12, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v125);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, v12, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v125);
    }
    if ( v14 && v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236096, v18, (int *)(v12 + 8), v12, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316100LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236096LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236096LL);
    }
  }
  NtfsCleanupAttributeContext(v17, v125);
  memset(v125, 0, 0x58uLL);
  if ( v13 && *(_WORD *)(a5 + 4) )
  {
    v21 = v94;
    if ( TxfShortNameConflict(a1, v103, a5, v13, &v114) )
      TxfResolveShortNameConflict(a1);
  }
  else
  {
    v21 = v94;
  }
  if ( v90 )
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
  if ( !v14 && (*(_DWORD *)(*(_QWORD *)(v12 + 304) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236184, 0LL, (int *)(v12 + 8), v12, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F00316158LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236184LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236184LL);
  }
  v22 = v102;
  if ( v102 && *(_WORD *)(v12 + 172) == 1 )
  {
    v23 = 1;
    v91 = 1;
  }
  else
  {
    v23 = 0;
    v91 = 0;
  }
  v24 = v113;
  if ( (_QWORD)v113 )
  {
    v25 = v14;
    if ( v102 )
      v25 = v23;
    *(_BYTE *)v113 = v25;
  }
  if ( !v14 )
  {
    if ( !v23 )
      goto LABEL_62;
    if ( v13 )
    {
LABEL_63:
      v26 = 2 * *(_WORD *)a5 == 0;
      v27 = 2 * *(_WORD *)a5;
      WORD1(v113) = v27;
      LOWORD(v113) = v27;
      if ( v26 )
        v28 = 0LL;
      else
        v28 = (const void *)(v103 + *(unsigned __int16 *)(a5 + 2));
      *((_QWORD *)&v113 + 1) = v28;
      v29 = *(_WORD *)(a5 + 4);
      v26 = 2 * v29 == 0;
      v30 = 2 * v29;
      WORD1(v121) = v30;
      LOWORD(v121) = v30;
      if ( v26 )
        v31 = 0LL;
      else
        v31 = (const void *)(v103 + *(unsigned __int16 *)(a5 + 6));
      *((_QWORD *)&v121 + 1) = v31;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v27 + 68LL + v30, 0x4B667854u);
      v98 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 8LL);
      v33 = (char *)PoolWithTag + 66;
      if ( v30 )
      {
        memmove(v33, v31, v30);
        v34 = v98;
        *((_BYTE *)v98 + 64) = v30 >> 1;
        v34[65] = 2;
      }
      else
      {
        memmove(v33, v28, v27);
        v35 = v98;
        *((_BYTE *)v98 + 64) = v27 >> 1;
        v35[65] = *(_BYTE *)(v122 + 64);
      }
      v126 = v121;
      v127 = v113;
      v14 = v92;
      v22 = v102;
      goto LABEL_75;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *((_QWORD *)v21 + 10), 0);
  v129 = TxfConvertTxfFileIdToMungedName((__int64 *)(v12 + 296), (__int64)v131);
  v128[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 288) + 80LL) + 168LL) + 8LL);
  v130 = 0;
  v23 = v91;
LABEL_62:
  if ( v13 )
    goto LABEL_63;
  if ( v23 )
  {
    LODWORD(v126) = 0;
    *((_QWORD *)&v126 + 1) = 0LL;
    LOWORD(v127) = 2 * v129;
    WORD1(v127) = v127;
    *((_QWORD *)&v127 + 1) = v131;
    v113 = v127;
    v121 = (unsigned __int64)v126;
    v98 = v128;
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 288) + 80LL);
  }
LABEL_75:
  if ( v22 )
  {
    v36 = v116;
    WORD1(v106) = 2 * *v116;
    LOWORD(v106) = WORD1(v106);
    v24 = v103;
    if ( WORD1(v106) )
      v37 = (_BYTE *)(v103 + (unsigned __int16)v116[1]);
    else
      v37 = 0LL;
    v107 = v37;
    v38 = v116[2];
    v101 = (unsigned __int16)(2 * v38);
    WORD1(v116) = 2 * v38;
    LOWORD(v116) = 2 * v38;
    if ( 2 * v38 )
      v39 = (_BYTE *)(v103 + (unsigned __int16)v36[3]);
    else
      v39 = 0LL;
    v109 = v39;
    v117 = v39;
  }
  else if ( v14 )
  {
    v40 = v94;
    v22 = *((_QWORD *)v94 + 10);
    v102 = v22;
    LOWORD(v106) = 2 * v129;
    WORD1(v106) = v106;
    v107 = v131;
    v101 = 0;
    LODWORD(v116) = 0;
    v109 = 0LL;
    v117 = 0LL;
    goto LABEL_86;
  }
  v40 = v94;
LABEL_86:
  v41 = v120;
  if ( v22 )
  {
    if ( (*(_DWORD *)(v120 + 4) & 1) != 0 )
    {
      ++*(_WORD *)(v12 + 172);
      v42 = *(_QWORD *)(v12 + 304);
      if ( v42 )
      {
        v43 = NtfsAddStructToRollbackList(a1, 1828, v42, 1);
        ++*((_DWORD *)v43 + 10);
        *((_DWORD *)v43 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v12 + 304) + 20LL);
      }
      *(_DWORD *)(v41 + 4) &= ~1u;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0
      && (*(_DWORD *)(v97 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v12 + 304) + 152LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v97, v12, v22, (__int64)&v106, v41);
    }
    NtfsRemoveLink(a1, v12, v22, (const void **)&v106, 0LL, 0LL);
    if ( !v110 || (v46 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v46 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v44, v45, v85, 0, v46, v110, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v22 != *((_QWORD *)v40 + 10) )
    {
      if ( !v110 || (v48 = 2, (*(_DWORD *)(*(_QWORD *)(v22 + 168) + 4LL) & 0x200000) != 0) )
        v48 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v22 + 168), 0LL, v47, v86, 0, v48, 0LL, 0LL, v110, 0LL, 0LL, 0LL);
    }
  }
  if ( v13 )
  {
    LOBYTE(v24) = *((_BYTE *)v98 + 65) != 0;
    NtfsAddLink(a1, v24, 1, v13, v12, (__int64)v98, 0LL, &v92, 0LL, 0LL, (__int64)&v126, 0LL);
    v51 = v110;
    if ( !v110 || (v52 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v52 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v49, v50, v87, 0, v52, v110, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v13 != *((_QWORD *)v40 + 10) )
    {
      if ( !v51 || (v55 = 2, (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 4LL) & 0x200000) != 0) )
        v55 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v13 + 168), v53, v54, v88, 0, v55, 0LL, 0LL, v51, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v108, v13, (unsigned int)&v113, 1, (__int64)&v118);
    *(_DWORD *)(v41 + 4) |= 2u;
    v56 = (__int64)MatchingLcbPair;
    if ( MatchingLcbPair )
      *((_DWORD *)MatchingLcbPair + 1) |= 2u;
    v93 = 1;
    if ( v92 == 2 )
      v57 = 1;
    else
      v57 = v92;
    Lcb = NtfsCreateLcb(a1, v13, *(_QWORD *)(v108 + 168), (const void **)&v113, v57, 0LL);
  }
  else
  {
    v56 = (__int64)MatchingLcbPair;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v98 && (*((_BYTE *)v98 + 65) & 3) != 0 )
    *(_DWORD *)(v12 + 4) &= ~0x20u;
  Lcb = 0LL;
  v93 = 0;
  *(_DWORD *)(v41 + 4) &= ~2u;
  if ( v56 )
  {
    *(_DWORD *)(v56 + 4) &= ~2u;
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v56 + 24) + 104LL, *(_QWORD *)(v56 + 24) + 144LL);
    NtfsRemovePrefixSafe(v56);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(v56 + 24) + 104LL, *(_QWORD *)(v56 + 24) + 144LL);
    if ( (*(_DWORD *)(v56 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 48) + 88LL) + 4968LL),
        *(unsigned int *)(v56 + 208),
        v56);
      *(_DWORD *)(v56 + 208) = 0;
      *(_DWORD *)(v56 + 4) &= ~0x20u;
    }
    *(_DWORD *)(v56 + 4) |= 2u;
    *(_DWORD *)(v56 + 204) = 0;
    *(_DWORD *)(v56 + 180) = 0;
  }
  FsRtlAcquireHeaderMutex(*(_QWORD *)(v41 + 24) + 104LL, *(_QWORD *)(v41 + 24) + 144LL);
  NtfsRemovePrefixSafe(v41);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(v41 + 24) + 104LL, *(_QWORD *)(v41 + 24) + 144LL);
  if ( (*(_DWORD *)(v41 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 48) + 88LL) + 4968LL),
      *(unsigned int *)(v41 + 208),
      v41);
    v58 = 0LL;
    *(_DWORD *)(v41 + 208) = 0;
    *(_DWORD *)(v41 + 4) &= ~0x20u;
  }
  else
  {
    v58 = 0LL;
  }
  *(_DWORD *)(v41 + 4) |= 2u;
  *(_DWORD *)(v41 + 204) = 0;
  *(_DWORD *)(v41 + 180) = 0;
  if ( v13 && (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v108, v13, (unsigned int)&v113, 0, (__int64)&v118);
  v59 = v102;
  if ( v102 )
  {
    if ( !v13 )
    {
      --*(_WORD *)(v12 + 172);
      --*(_WORD *)(v12 + 174);
      goto LABEL_140;
    }
  }
  else if ( !v13 )
  {
    goto LABEL_140;
  }
  if ( !v102 )
  {
    ++*(_WORD *)(v12 + 172);
    ++*(_WORD *)(v12 + 174);
  }
LABEL_140:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL), 1u);
  v60 = *(_QWORD *)(v12 + 304);
  v61 = v105;
  if ( !*(_QWORD *)(v60 + 24) )
    goto LABEL_146;
  *(_DWORD *)(v60 + 4) |= 4u;
  if ( !v91 )
    goto LABEL_146;
  if ( !v61 )
  {
    *(_DWORD *)(*(_QWORD *)(v12 + 304) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v97 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v12 + 304) + 4LL) |= 0x800000u;
LABEL_146:
    if ( !v61 )
      goto LABEL_149;
  }
  v62 = *(_QWORD *)(v12 + 304);
  v63 = *(_DWORD *)(v62 + 4);
  if ( (v63 & 0x200000) != 0 )
    *(_DWORD *)(v62 + 4) = v63 & 0xFF5FFFFF;
LABEL_149:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL));
  if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
  {
    v58 = v104;
    v68 = v105;
LABEL_175:
    v79 = v97;
    goto LABEL_176;
  }
  if ( v95 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v12 + 304) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v59 + 512) + 64LL) + 136LL), 1u);
    v64 = *(_QWORD *)(*(_QWORD *)(v59 + 512) + 64LL);
    v104 = v64;
    LOWORD(v95) = 0;
    WORD1(v95) = (unsigned __int8)((unsigned __int16)v106 >> 1);
    v96 = v107;
    v65 = TxfLookupIsoName(*(_QWORD *)(v59 + 512), &v95, 0, 0LL, &v94);
    v66 = v97;
    if ( (*(_DWORD *)(v97 + 16) & 8) == 0 )
      *v65 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v102 + 512),
      v66,
      (__int64)v65,
      ((*((_DWORD *)v94 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v101 && (*(_DWORD *)(v97 + 16) & 8) == 0 )
    {
      LOWORD(v95) = 0;
      WORD1(v95) = (unsigned __int8)((unsigned __int16)v101 >> 1);
      v96 = v109;
      v67 = TxfLookupIsoName(*(_QWORD *)(v102 + 512), &v95, 0, 0LL, &v94);
      *v67 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v64 + 136));
    v58 = 0LL;
    v104 = 0LL;
  }
  v104 = 0LL;
  v68 = v105;
  if ( !v105 )
    goto LABEL_175;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v12 + 304) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v13 + 512) + 64LL) + 136LL), 1u);
  v69 = *(_QWORD *)(*(_QWORD *)(v13 + 512) + 64LL);
  v104 = v69;
  LOWORD(v95) = 0;
  WORD1(v95) = (unsigned __int8)((unsigned __int16)v127 >> 1);
  v96 = (_BYTE *)*((_QWORD *)&v127 + 1);
  v70 = TxfLookupIsoName(*(_QWORD *)(v13 + 512), &v95, 0, 0LL, &v94);
  v71 = v70;
  v72 = v97;
  v73 = *(unsigned int *)(v97 + 16);
  if ( (v73 & 8) == 0 )
    *v70 |= 0x10u;
  if ( (*(_BYTE *)v70 & 0x60) == 0x60 )
  {
    v74 = *(_QWORD *)(v12 + 304);
    v75 = *(_DWORD *)(v74 + 4);
    if ( (v75 & 0x80000) != 0 )
    {
      v73 = *(unsigned int *)(v12 + 8);
      if ( *((_DWORD *)v94 + 4) == (_DWORD)v73 )
      {
        v73 = *(unsigned int *)(*(_QWORD *)(v13 + 168) + 8LL);
        if ( *(_DWORD *)(*(_QWORD *)(v74 + 48) + 48LL) == (_DWORD)v73 )
        {
          *(_DWORD *)(v74 + 4) = v75 & 0xFFF7FFFF;
          v73 = *(_QWORD *)(*(_QWORD *)(v12 + 304) + 48LL);
          *(_QWORD *)(v73 + 48) = 0LL;
        }
      }
    }
  }
  LOBYTE(v73) = (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v12 + 160) & 0x400) != 0;
  if ( ((unsigned __int8)v73 & ((*(_BYTE *)(v72 + 16) & 8) == 0)) != 0 )
  {
    NtfsAcquireResourceExclusive(v73, *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL), 1u);
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v12 + 88), 1, v97, *(_DWORD *)(v12 + 164), *(_QWORD *)(v12 + 8), 0);
    v76 = *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL);
    if ( *(_WORD *)v76 == 1794 )
      v77 = (struct _ERESOURCE *)(*(_QWORD *)(v76 + 96) + 64LL);
    else
      v77 = *(struct _ERESOURCE **)(v76 + 8);
    ExReleaseResourceLite(v77);
  }
  v78 = (__int64)v71;
  v79 = v97;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v13 + 512), v97, v78, ((*((_DWORD *)v94 + 23) & 0x10000000) != 0) + 1, 1);
  if ( (_WORD)v126 && (*(_DWORD *)(v79 + 16) & 8) == 0 )
  {
    LOWORD(v95) = 0;
    WORD1(v95) = (unsigned __int8)((unsigned __int16)v126 >> 1);
    v96 = (_BYTE *)*((_QWORD *)&v126 + 1);
    v80 = TxfLookupIsoName(*(_QWORD *)(v13 + 512), &v95, 0, 0LL, &v94);
    *v80 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v69 + 136));
  v58 = 0LL;
  v104 = 0LL;
  v68 = v105;
LABEL_176:
  if ( v91 && !v68 )
  {
    v81 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    memset(v81, 0, 0x28uLL);
    v81[3] = *(_QWORD *)(v12 + 296);
    v82 = *(_QWORD *)(v12 + 304);
    if ( v82 )
    {
      v81[4] = v82;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v82 + 40) + 16LL) + 6232LL));
      ++*(_WORD *)(v81[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v81[4] + 40LL) + 16LL) + 6232LL));
    }
    if ( *(_DWORD *)(v103 + 4) == 3 && (*(_BYTE *)v103 & 1) != 0 )
      v81[2] = *v110;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v79 + 24) + 80LL), 1u);
    v83 = *(_QWORD **)(v79 + 184);
    if ( *v83 != v79 + 176 )
      __fastfail(3u);
    *v81 = v79 + 176;
    v81[1] = v83;
    *v83 = v81;
    *(_QWORD *)(v79 + 184) = v81;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v79 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v84 = v119;
  if ( v119 )
    ExFreePoolWithTag(v119, 0);
  NtfsCleanupAttributeContext((__int64)v84, v125);
  if ( v98 && v98 != v128 )
    ExFreePoolWithTag(v98, 0);
  if ( v58 )
    ExReleaseResourceLite(*(PERESOURCE *)(v58 + 136));
}
