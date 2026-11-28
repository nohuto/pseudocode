/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C01F738C
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01F53DC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C0200CC4 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022DFC (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C004F660 (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C004F75C (TxfShortNameConflict.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0138454 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfLookupIsoName @ 0x1C0154F24 (TxfLookupIsoName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01F0C80 (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01F0EAC (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01FA418 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0203104 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0203258 (TxfResolveShortNameConflict.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v12; // rbx
  __int64 v13; // r13
  int v14; // r14d
  bool v15; // r15
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // r9
  char v19; // si
  unsigned __int8 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r14
  char v23; // dl
  char v24; // al
  bool v25; // zf
  unsigned __int16 v26; // r14
  const void *v27; // r15
  __int16 v28; // si
  unsigned __int16 v29; // si
  const void *v30; // r12
  _QWORD *PoolWithTag; // rax
  void *v32; // rcx
  _BYTE *v33; // rdx
  _BYTE *v34; // rdx
  _BYTE *v35; // r15
  _BYTE *v36; // rax
  __int16 v37; // ax
  __int64 v38; // rax
  __int64 v39; // rsi
  __int64 v40; // r8
  _WORD *v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // eax
  __int64 v45; // r9
  int v46; // eax
  __int64 v47; // r8
  __int64 v48; // r9
  _QWORD *v49; // r14
  int v50; // eax
  __int64 v51; // r8
  __int64 v52; // r9
  int v53; // eax
  __int64 v54; // r14
  char v55; // al
  __int64 v56; // r8
  __int64 v57; // r14
  __int64 v58; // rsi
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // r14
  __int16 *v64; // rax
  __int64 v65; // rdx
  __int16 *v66; // rax
  __int64 v67; // rax
  __int64 v68; // r14
  __int16 *v69; // rax
  __int16 *v70; // rsi
  __int64 v71; // r10
  __int64 v72; // rcx
  __int64 v73; // r9
  int v74; // r8d
  __int64 v75; // rcx
  struct _ERESOURCE *v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rsi
  __int16 *v79; // rax
  _QWORD *v80; // rdi
  __int64 v81; // rcx
  _QWORD *v82; // rdx
  PVOID v83; // rcx
  int v84; // [rsp+20h] [rbp-2E8h]
  int v85; // [rsp+20h] [rbp-2E8h]
  int v86; // [rsp+20h] [rbp-2E8h]
  int v87; // [rsp+20h] [rbp-2E8h]
  size_t Size; // [rsp+38h] [rbp-2D0h]
  size_t v89; // [rsp+40h] [rbp-2C8h]
  size_t v90; // [rsp+40h] [rbp-2C8h]
  char v91; // [rsp+70h] [rbp-298h] BYREF
  char v92; // [rsp+71h] [rbp-297h]
  char v93; // [rsp+72h] [rbp-296h]
  __int16 *v94; // [rsp+78h] [rbp-290h] BYREF
  __int64 v95; // [rsp+80h] [rbp-288h] BYREF
  __int64 v96; // [rsp+88h] [rbp-280h]
  __int64 v97; // [rsp+90h] [rbp-278h]
  PVOID v98; // [rsp+98h] [rbp-270h]
  char v99; // [rsp+A0h] [rbp-268h]
  bool v100; // [rsp+A1h] [rbp-267h]
  int v101; // [rsp+A4h] [rbp-264h]
  __int64 v102; // [rsp+A8h] [rbp-260h]
  __int64 v103; // [rsp+B0h] [rbp-258h]
  __int64 v104; // [rsp+B8h] [rbp-250h]
  __int64 v105; // [rsp+C0h] [rbp-248h]
  __int64 v106; // [rsp+C8h] [rbp-240h] BYREF
  _BYTE *v107; // [rsp+D0h] [rbp-238h]
  __int64 v108; // [rsp+D8h] [rbp-230h]
  __int64 v109; // [rsp+E0h] [rbp-228h]
  __int64 v110; // [rsp+E8h] [rbp-220h]
  PVOID P; // [rsp+F0h] [rbp-218h]
  _QWORD *MatchingLcbPair; // [rsp+F8h] [rbp-210h]
  __int128 v113; // [rsp+100h] [rbp-208h] BYREF
  __int64 v114; // [rsp+110h] [rbp-1F8h] BYREF
  __int64 Lcb; // [rsp+118h] [rbp-1F0h]
  unsigned int v116; // [rsp+120h] [rbp-1E8h]
  __int64 v117; // [rsp+128h] [rbp-1E0h]
  int v118; // [rsp+130h] [rbp-1D8h] BYREF
  PVOID v119; // [rsp+138h] [rbp-1D0h]
  __int64 v120; // [rsp+140h] [rbp-1C8h]
  __int128 v121; // [rsp+148h] [rbp-1C0h]
  __int64 v122; // [rsp+158h] [rbp-1B0h]
  _WORD *v123; // [rsp+160h] [rbp-1A8h]
  int v124; // [rsp+168h] [rbp-1A0h]
  __int64 v125; // [rsp+170h] [rbp-198h]
  __int64 v126[12]; // [rsp+180h] [rbp-188h] BYREF
  __int64 v127[2]; // [rsp+1E0h] [rbp-128h] BYREF
  __int128 v128; // [rsp+1F0h] [rbp-118h]
  __int64 v129[8]; // [rsp+250h] [rbp-B8h] BYREF
  unsigned __int8 v130; // [rsp+290h] [rbp-78h]
  char v131; // [rsp+291h] [rbp-77h]
  _BYTE v132[46]; // [rsp+292h] [rbp-76h] BYREF

  v123 = a4;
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
  LOWORD(v116) = 0;
  v109 = 0LL;
  v120 = *(_QWORD *)(*(_QWORD *)(a10 + 32) + 72LL);
  v125 = v120;
  v104 = 0LL;
  v118 = 0;
  v119 = 0LL;
  Lcb = 0LL;
  v93 = 0;
  v91 = 0;
  v14 = 0;
  v98 = 0LL;
  v15 = 0;
  P = 0LL;
  v114 = 0LL;
  memset(v126, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v120);
  if ( *(_DWORD *)(v12 + 260) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0x80190031, 3235980LL);
    NtfsRaiseStatusInternal(a1, -2145845199, v12 + 8, v12, 3235980LL);
  }
  if ( !*(_QWORD *)(v12 + 304) )
    TxfRebuildTxfStructuresForRecovery(a1, v108, v97, 0LL);
  LODWORD(v89) = 0;
  v16 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 48, 0LL, 0LL, 0, 0LL, v89, (__int64)v126);
  v19 = v91;
  while ( v16 )
  {
    v20 = (unsigned __int8 *)(v126[0] + *(unsigned __int16 *)(v126[0] + 20));
    v21 = *(_QWORD *)(*((_QWORD *)v94 + 10) + 168LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v14 || *(_WORD *)(v12 + 172) != 1 || *(_WORD *)(v12 + 174) != 1 || v91 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 3236037, v18, (_DWORD *)(v12 + 8), v12);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D003160C5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3236037LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236037LL);
      }
      v91 = 1;
      v99 = 1;
    }
    if ( v13 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v15 = TxfPrimaryLinkConflict(v21, v103, a5, v20);
        v100 = v15;
        if ( v15 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v20[64] + 66, 0x4B667854u);
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    v124 = ++v14;
    if ( v126[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, v12, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v126);
    }
    else
    {
      LODWORD(v90) = 0;
      v16 = NtfsLookupInFileRecord(a1, v12, 0LL, 48, 0LL, 0LL, 0, 0LL, v90, (__int64)v126);
    }
    v19 = v91;
    if ( v91 && v16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 3236094, v18, (_DWORD *)(v12 + 8), v12);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E003160FELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3236094LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236094LL);
    }
  }
  NtfsCleanupAttributeContext(v17, v126);
  memset(v126, 0, 0x58uLL);
  if ( v13 && *(_WORD *)(a5 + 4) && TxfShortNameConflict(a1, v103, a5, v13, &v114) )
    TxfResolveShortNameConflict(a1);
  if ( v15 )
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
  if ( !v19 && (*(_DWORD *)(*(_QWORD *)(v12 + 304) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3236182, 0LL, (_DWORD *)(v12 + 8), v12);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F00316156LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3236182LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236182LL);
  }
  v22 = v102;
  if ( v102 && *(_WORD *)(v12 + 172) == 1 )
  {
    v23 = 1;
    v92 = 1;
  }
  else
  {
    v23 = 0;
    v92 = 0;
  }
  if ( (_QWORD)v113 )
  {
    v24 = v23;
    if ( !v102 )
      v24 = v19;
    *(_BYTE *)v113 = v24;
  }
  if ( !v19 )
  {
    if ( !v23 )
      goto LABEL_61;
    if ( v13 )
    {
LABEL_62:
      v25 = 2 * *(_WORD *)a5 == 0;
      v26 = 2 * *(_WORD *)a5;
      WORD1(v113) = v26;
      LOWORD(v113) = v26;
      if ( v25 )
        v27 = 0LL;
      else
        v27 = (const void *)(v103 + *(unsigned __int16 *)(a5 + 2));
      *((_QWORD *)&v113 + 1) = v27;
      v28 = *(_WORD *)(a5 + 4);
      v25 = 2 * v28 == 0;
      v29 = 2 * v28;
      WORD1(v121) = v29;
      LOWORD(v121) = v29;
      if ( v25 )
        v30 = 0LL;
      else
        v30 = (const void *)(v103 + *(unsigned __int16 *)(a5 + 6));
      *((_QWORD *)&v121 + 1) = v30;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v26 + 68LL + v29, 0x4B667854u);
      v98 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 8LL);
      v32 = (char *)PoolWithTag + 66;
      if ( v29 )
      {
        memmove(v32, v30, v29);
        v33 = v98;
        *((_BYTE *)v98 + 64) = v29 >> 1;
        v33[65] = 2;
      }
      else
      {
        memmove(v32, v27, v26);
        v34 = v98;
        *((_BYTE *)v98 + 64) = v26 >> 1;
        v34[65] = *(_BYTE *)(v122 + 64);
      }
      *(_OWORD *)v127 = v121;
      v128 = v113;
      v19 = v91;
      v22 = v102;
      goto LABEL_74;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *((_QWORD *)v94 + 10), 0);
  v130 = TxfConvertTxfFileIdToMungedName((__int64 *)(v12 + 296), (__int64)v132);
  v129[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 288) + 80LL) + 168LL) + 8LL);
  v131 = 0;
  v23 = v92;
LABEL_61:
  if ( v13 )
    goto LABEL_62;
  if ( v23 )
  {
    LODWORD(v127[0]) = 0;
    v127[1] = 0LL;
    LOWORD(v128) = 2 * v130;
    WORD1(v128) = v128;
    *((_QWORD *)&v128 + 1) = v132;
    v113 = v128;
    v121 = (unsigned __int64)v127[0];
    v35 = v129;
    v98 = v129;
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 288) + 80LL);
    goto LABEL_75;
  }
LABEL_74:
  v35 = v98;
LABEL_75:
  if ( !v22 )
  {
    if ( !v19 )
      goto LABEL_85;
    v22 = *((_QWORD *)v94 + 10);
    v102 = v22;
    LOWORD(v106) = 2 * v130;
    WORD1(v106) = v106;
    v107 = v132;
    v101 = 0;
    v116 = 0;
    goto LABEL_83;
  }
  WORD1(v106) = 2 * *v123;
  LOWORD(v106) = WORD1(v106);
  if ( WORD1(v106) )
    v36 = (_BYTE *)(v103 + (unsigned __int16)v123[1]);
  else
    v36 = 0LL;
  v107 = v36;
  v37 = v123[2];
  v101 = (unsigned __int16)(2 * v37);
  HIWORD(v116) = 2 * v37;
  LOWORD(v116) = 2 * v37;
  if ( !(2 * v37) )
  {
LABEL_83:
    v38 = 0LL;
    goto LABEL_84;
  }
  v38 = v103 + (unsigned __int16)v123[3];
LABEL_84:
  v117 = v38;
  v109 = v38;
LABEL_85:
  v39 = v120;
  if ( v22 )
  {
    if ( (*(_DWORD *)(v120 + 4) & 1) != 0 )
    {
      ++*(_WORD *)(v12 + 172);
      v40 = *(_QWORD *)(v12 + 304);
      if ( v40 )
      {
        v41 = NtfsAddStructToRollbackList(a1, 1828, v40, 1);
        ++*((_DWORD *)v41 + 10);
        *((_DWORD *)v41 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v12 + 304) + 20LL);
      }
      *(_DWORD *)(v39 + 4) &= ~1u;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0
      && (*(_DWORD *)(v97 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v12 + 304) + 152LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v97, v12, v22, (__int64)&v106, v39);
    }
    NtfsRemoveLink(a1, v12, v22, (const void **)&v106, 0LL, 0LL);
    if ( !v110 || (v44 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v44 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v42, v43, v84, 0, v44, (_QWORD *)v110, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v22 != *((_QWORD *)v94 + 10) )
    {
      if ( !v110 || (v46 = 2, (*(_DWORD *)(*(_QWORD *)(v22 + 168) + 4LL) & 0x200000) != 0) )
        v46 = 0;
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(v22 + 168),
        0LL,
        v45,
        v85,
        0,
        v46,
        0LL,
        0LL,
        (_QWORD *)v110,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v13 )
  {
    NtfsAddLink(a1, v35[65] != 0, 1, v13, v12, (__int64)v35, 0LL, &v91, 0LL, 0LL, v127, 0LL);
    v49 = (_QWORD *)v110;
    if ( !v110 || (v50 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v50 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v47, v48, v86, 0, v50, (_QWORD *)v110, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v13 != *((_QWORD *)v94 + 10) )
    {
      if ( !v49 || (v53 = 2, (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 4LL) & 0x200000) != 0) )
        v53 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v13 + 168), v51, v52, v87, 0, v53, 0LL, 0LL, v49, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v108, v13, (unsigned int)&v113, 1, (__int64)&v118);
    *(_DWORD *)(v39 + 4) |= 2u;
    v54 = (__int64)MatchingLcbPair;
    if ( MatchingLcbPair )
      *((_DWORD *)MatchingLcbPair + 1) |= 2u;
    v93 = 1;
    if ( v91 == 2 )
      v55 = 1;
    else
      v55 = v91;
    Lcb = NtfsCreateLcb(a1, v13, *(_QWORD *)(v108 + 168), (const void **)&v113, v55, 0LL);
  }
  else
  {
    v54 = (__int64)MatchingLcbPair;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v98 && (*((_BYTE *)v98 + 65) & 3) != 0 )
    *(_DWORD *)(v12 + 4) &= ~0x20u;
  Lcb = 0LL;
  v93 = 0;
  *(_DWORD *)(v39 + 4) &= ~2u;
  if ( v54 )
  {
    *(_DWORD *)(v54 + 4) &= ~2u;
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v54 + 24) + 104LL, *(_QWORD *)(v54 + 24) + 144LL, v56);
    NtfsRemovePrefixSafe(v54);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(v54 + 24) + 104LL, *(_QWORD *)(v54 + 24) + 144LL);
    if ( (*(_DWORD *)(v54 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 40) + 88LL) + 5032LL), *(_DWORD *)(v54 + 200), v54);
      *(_DWORD *)(v54 + 200) = 0;
      *(_DWORD *)(v54 + 4) &= ~0x20u;
    }
    *(_DWORD *)(v54 + 4) |= 2u;
    *(_DWORD *)(v54 + 196) = 0;
    *(_DWORD *)(v54 + 172) = 0;
  }
  FsRtlAcquireHeaderMutex(*(_QWORD *)(v39 + 24) + 104LL, *(_QWORD *)(v39 + 24) + 144LL, v56);
  NtfsRemovePrefixSafe(v39);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(v39 + 24) + 104LL, *(_QWORD *)(v39 + 24) + 144LL);
  if ( (*(_DWORD *)(v39 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 40) + 88LL) + 5032LL), *(_DWORD *)(v39 + 200), v39);
    v57 = 0LL;
    *(_DWORD *)(v39 + 200) = 0;
    *(_DWORD *)(v39 + 4) &= ~0x20u;
  }
  else
  {
    v57 = 0LL;
  }
  *(_DWORD *)(v39 + 4) |= 2u;
  *(_DWORD *)(v39 + 196) = 0;
  *(_DWORD *)(v39 + 172) = 0;
  if ( v13 && (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v108, v13, (unsigned int)&v113, 0, (__int64)&v118);
  v58 = v102;
  if ( v102 )
  {
    if ( !v13 )
    {
      --*(_WORD *)(v12 + 172);
      --*(_WORD *)(v12 + 174);
      goto LABEL_139;
    }
  }
  else if ( !v13 )
  {
    goto LABEL_139;
  }
  if ( !v102 )
  {
    ++*(_WORD *)(v12 + 172);
    ++*(_WORD *)(v12 + 174);
  }
LABEL_139:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL), 1u);
  v59 = *(_QWORD *)(v12 + 304);
  v60 = v105;
  if ( !*(_QWORD *)(v59 + 24) )
    goto LABEL_145;
  *(_DWORD *)(v59 + 4) |= 4u;
  if ( !v92 )
    goto LABEL_145;
  if ( !v60 )
  {
    *(_DWORD *)(*(_QWORD *)(v12 + 304) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v97 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v12 + 304) + 4LL) |= 0x800000u;
LABEL_145:
    if ( !v60 )
      goto LABEL_148;
  }
  v61 = *(_QWORD *)(v12 + 304);
  v62 = *(_DWORD *)(v61 + 4);
  if ( (v62 & 0x200000) != 0 )
    *(_DWORD *)(v61 + 4) = v62 & 0xFF5FFFFF;
LABEL_148:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL));
  if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
  {
    v57 = v104;
    v67 = v105;
LABEL_174:
    v78 = v97;
    goto LABEL_175;
  }
  if ( v95 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v12 + 304) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v58 + 512) + 64LL) + 136LL), 1u);
    v63 = *(_QWORD *)(*(_QWORD *)(v58 + 512) + 64LL);
    v104 = v63;
    LOWORD(v95) = 0;
    WORD1(v95) = (unsigned __int8)((unsigned int)v106 >> 1);
    v96 = (__int64)v107;
    v64 = TxfLookupIsoName(*(_QWORD *)(v58 + 512), &v95, 0, 0LL, &v94);
    v65 = v97;
    if ( (*(_DWORD *)(v97 + 16) & 8) == 0 )
      *v64 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v102 + 512),
      v65,
      (__int64)v64,
      ((*((_DWORD *)v94 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v101 && (*(_DWORD *)(v97 + 16) & 8) == 0 )
    {
      LOWORD(v95) = 0;
      WORD1(v95) = (unsigned __int8)(v116 >> 1);
      v96 = v109;
      v66 = TxfLookupIsoName(*(_QWORD *)(v102 + 512), &v95, 0, 0LL, &v94);
      *v66 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v63 + 136));
    v57 = 0LL;
    v104 = 0LL;
  }
  v104 = 0LL;
  v67 = v105;
  if ( !v105 )
    goto LABEL_174;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v12 + 304) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 304) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v13 + 512) + 64LL) + 136LL), 1u);
  v68 = *(_QWORD *)(*(_QWORD *)(v13 + 512) + 64LL);
  v104 = v68;
  LOWORD(v95) = 0;
  WORD1(v95) = (unsigned __int8)((unsigned __int64)v128 >> 1);
  v96 = *((_QWORD *)&v128 + 1);
  v69 = TxfLookupIsoName(*(_QWORD *)(v13 + 512), &v95, 0, 0LL, &v94);
  v70 = v69;
  v71 = v97;
  v72 = *(unsigned int *)(v97 + 16);
  if ( (v72 & 8) == 0 )
    *v69 |= 0x10u;
  if ( (*(_BYTE *)v69 & 0x60) == 0x60 )
  {
    v73 = *(_QWORD *)(v12 + 304);
    v74 = *(_DWORD *)(v73 + 4);
    if ( (v74 & 0x80000) != 0 )
    {
      v72 = *(unsigned int *)(v12 + 8);
      if ( *((_DWORD *)v94 + 4) == (_DWORD)v72 )
      {
        v72 = *(unsigned int *)(*(_QWORD *)(v13 + 168) + 8LL);
        if ( *(_DWORD *)(*(_QWORD *)(v73 + 48) + 48LL) == (_DWORD)v72 )
        {
          *(_DWORD *)(v73 + 4) = v74 & 0xFFF7FFFF;
          v72 = *(_QWORD *)(*(_QWORD *)(v12 + 304) + 48LL);
          *(_QWORD *)(v72 + 48) = 0LL;
        }
      }
    }
  }
  LOBYTE(v72) = (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v12 + 160) & 0x400) != 0;
  if ( ((unsigned __int8)v72 & ((*(_BYTE *)(v71 + 16) & 8) == 0)) != 0 )
  {
    NtfsAcquireResourceExclusive(v72, *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL), 1u);
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v12 + 88), 1, v97, *(_DWORD *)(v12 + 164), *(_QWORD *)(v12 + 8), 0);
    v75 = *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL);
    if ( *(_WORD *)v75 == 1794 )
      v76 = (struct _ERESOURCE *)(*(_QWORD *)(v75 + 96) + 64LL);
    else
      v76 = *(struct _ERESOURCE **)(v75 + 8);
    ExReleaseResourceLite(v76);
  }
  v77 = (__int64)v70;
  v78 = v97;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v13 + 512), v97, v77, ((*((_DWORD *)v94 + 23) & 0x10000000) != 0) + 1, 1);
  if ( LOWORD(v127[0]) && (*(_DWORD *)(v78 + 16) & 8) == 0 )
  {
    LOWORD(v95) = 0;
    WORD1(v95) = (unsigned __int8)(LODWORD(v127[0]) >> 1);
    v96 = v127[1];
    v79 = TxfLookupIsoName(*(_QWORD *)(v13 + 512), &v95, 0, 0LL, &v94);
    *v79 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v68 + 136));
  v57 = 0LL;
  v104 = 0LL;
  v67 = v105;
LABEL_175:
  if ( v92 && !v67 )
  {
    v80 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList);
    memset(v80, 0, 0x28uLL);
    v80[3] = *(_QWORD *)(v12 + 296);
    v81 = *(_QWORD *)(v12 + 304);
    if ( v81 )
    {
      v80[4] = v81;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v81 + 40) + 16LL) + 6296LL));
      ++*(_WORD *)(v80[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v80[4] + 40LL) + 16LL) + 6296LL));
    }
    if ( *(_DWORD *)(v103 + 4) == 3 && (*(_BYTE *)v103 & 1) != 0 )
      v80[2] = *(_QWORD *)v110;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v78 + 24) + 80LL), 1u);
    v82 = *(_QWORD **)(v78 + 184);
    if ( *v82 != v78 + 176 )
      __fastfail(3u);
    *v80 = v78 + 176;
    v80[1] = v82;
    *v82 = v80;
    *(_QWORD *)(v78 + 184) = v80;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v78 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v83 = v119;
  if ( v119 )
    ExFreePoolWithTag(v119, 0);
  NtfsCleanupAttributeContext((__int64)v83, v126);
  if ( v98 && v98 != v129 )
    ExFreePoolWithTag(v98, 0);
  if ( v57 )
    ExReleaseResourceLite(*(PERESOURCE *)(v57 + 136));
}
