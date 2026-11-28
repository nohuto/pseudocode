/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C01E67B4
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01E46B4 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C01F0448 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022624 (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C004E868 (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C004EC74 (TxfShortNameConflict.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0141E4C (TxfConvertTxfFileIdToMungedName.c)
 *     TxfLookupIsoName @ 0x1C014ABFC (TxfLookupIsoName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01DE670 (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01DEB68 (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01E9AF0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01F2E20 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C01F2F68 (TxfResolveShortNameConflict.c)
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
        size_t a11)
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
  __int64 v21; // rsi
  __int64 v22; // r14
  char v23; // dl
  char v24; // al
  unsigned __int16 v25; // r14
  const void *v26; // r15
  unsigned __int16 v27; // si
  const void *v28; // r12
  _QWORD *PoolWithTag; // rax
  void *v30; // rcx
  _BYTE *v31; // rdx
  _BYTE *v32; // rcx
  _BYTE *v33; // rax
  _BYTE *v34; // rax
  __int64 v35; // r15
  __int64 v36; // rsi
  __int64 v37; // r8
  _WORD *v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  __int64 v42; // r9
  int v43; // eax
  char *v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  _QWORD *v47; // r14
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  __int64 v52; // r14
  char v53; // al
  __int64 v54; // r14
  __int16 v55; // ax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  int v59; // eax
  __int64 v60; // rsi
  __int16 *v61; // rax
  __int64 v62; // rdx
  __int16 *v63; // rax
  __int64 v64; // rax
  __int64 v65; // r14
  __int16 *v66; // rax
  __int16 *v67; // rsi
  __int64 v68; // r10
  __int64 v69; // rcx
  __int64 v70; // r9
  int v71; // r8d
  __int64 v72; // rcx
  struct _ERESOURCE *v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rsi
  __int16 *v76; // rax
  __int64 v77; // r14
  _QWORD *v78; // rdi
  __int64 v79; // rcx
  _QWORD *v80; // rdx
  PVOID v81; // rcx
  int v82; // [rsp+20h] [rbp-2F8h]
  int v83; // [rsp+20h] [rbp-2F8h]
  int v84; // [rsp+20h] [rbp-2F8h]
  int v85; // [rsp+20h] [rbp-2F8h]
  size_t v86; // [rsp+38h] [rbp-2E0h]
  size_t v87; // [rsp+40h] [rbp-2D8h]
  size_t v88; // [rsp+40h] [rbp-2D8h]
  bool v89; // [rsp+70h] [rbp-2A8h]
  char v90; // [rsp+70h] [rbp-2A8h]
  char v91; // [rsp+71h] [rbp-2A7h] BYREF
  char v92; // [rsp+72h] [rbp-2A6h]
  int v93[2]; // [rsp+78h] [rbp-2A0h] BYREF
  __int64 v94; // [rsp+80h] [rbp-298h] BYREF
  _BYTE *v95; // [rsp+88h] [rbp-290h]
  __int64 v96; // [rsp+90h] [rbp-288h]
  PVOID v97; // [rsp+98h] [rbp-280h]
  char v98; // [rsp+A0h] [rbp-278h]
  bool v99; // [rsp+A1h] [rbp-277h]
  __int64 v100; // [rsp+A8h] [rbp-270h]
  __int64 v101; // [rsp+B0h] [rbp-268h]
  __int64 v102; // [rsp+B8h] [rbp-260h]
  size_t v103; // [rsp+C0h] [rbp-258h] BYREF
  __int64 v104; // [rsp+C8h] [rbp-250h] BYREF
  _BYTE *v105; // [rsp+D0h] [rbp-248h]
  __int64 v106; // [rsp+D8h] [rbp-240h]
  _BYTE *v107; // [rsp+E0h] [rbp-238h]
  __int64 v108; // [rsp+E8h] [rbp-230h]
  PVOID P; // [rsp+F0h] [rbp-228h]
  _QWORD *MatchingLcbPair; // [rsp+F8h] [rbp-220h]
  __int64 v111; // [rsp+100h] [rbp-218h]
  __int64 Lcb; // [rsp+108h] [rbp-210h]
  size_t Size; // [rsp+110h] [rbp-208h]
  __int64 v114; // [rsp+118h] [rbp-200h]
  __int128 v115; // [rsp+120h] [rbp-1F8h] BYREF
  unsigned int v116; // [rsp+130h] [rbp-1E8h]
  _BYTE *v117; // [rsp+138h] [rbp-1E0h]
  int v118; // [rsp+140h] [rbp-1D8h] BYREF
  PVOID v119; // [rsp+148h] [rbp-1D0h]
  __int64 v120; // [rsp+150h] [rbp-1C8h]
  __int128 v121; // [rsp+158h] [rbp-1C0h]
  __int64 v122; // [rsp+168h] [rbp-1B0h]
  _WORD *v123; // [rsp+170h] [rbp-1A8h]
  int v124; // [rsp+178h] [rbp-1A0h]
  __int64 v125; // [rsp+180h] [rbp-198h]
  __int64 v126[12]; // [rsp+190h] [rbp-188h] BYREF
  __int128 v127; // [rsp+1F0h] [rbp-128h] BYREF
  __int128 v128; // [rsp+200h] [rbp-118h]
  _QWORD v129[8]; // [rsp+260h] [rbp-B8h] BYREF
  unsigned __int8 v130; // [rsp+2A0h] [rbp-78h]
  char v131; // [rsp+2A1h] [rbp-77h]
  _BYTE v132[46]; // [rsp+2A2h] [rbp-76h] BYREF

  v123 = a4;
  v100 = a3;
  v96 = a2;
  v122 = a5;
  v108 = a7;
  v94 = a8;
  v102 = a9;
  Size = a11;
  v111 = *(_QWORD *)(a10 + 24);
  v12 = *(_QWORD *)(v111 + 168);
  if ( a8 )
    v106 = *(_QWORD *)(a8 + 24);
  else
    v106 = 0LL;
  if ( a9 )
    v13 = *(_QWORD *)(a9 + 24);
  else
    v13 = 0LL;
  *(_QWORD *)v93 = *(_QWORD *)(a2 + 208);
  LODWORD(v104) = 0;
  v105 = 0LL;
  v114 = 0LL;
  LOWORD(v116) = 0;
  v107 = 0LL;
  v120 = *(_QWORD *)(*(_QWORD *)(a10 + 32) + 72LL);
  v125 = v120;
  v101 = 0LL;
  v118 = 0;
  v119 = 0LL;
  Lcb = 0LL;
  v92 = 0;
  v14 = 0;
  v91 = 0;
  v15 = 0;
  v97 = 0LL;
  v89 = 0;
  P = 0LL;
  v103 = 0LL;
  memset(v126, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v120);
  if ( *(_DWORD *)(v12 + 252) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0x80190031, 3236047LL);
    NtfsRaiseStatusInternal(a1, -2145845199, v12 + 8, v12, 3236047LL);
  }
  if ( !*(_QWORD *)(v12 + 296) )
    TxfRebuildTxfStructuresForRecovery(a1, v111, v96, 0LL);
  LODWORD(v87) = 0;
  v16 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v87, (__int64)v126);
  while ( v16 )
  {
    v19 = (unsigned __int8 *)(v126[0] + *(unsigned __int16 *)(v126[0] + 20));
    v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 80LL) + 168LL);
    if ( *(_DWORD *)v19 == *(_DWORD *)(v20 + 8) )
    {
      if ( v15 || *(_WORD *)(v12 + 172) != 1 || *(_WORD *)(v12 + 174) != 1 || v14 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 3236104, v18, (_DWORD *)(v12 + 8), v12);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D00316108LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3236104LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236104LL);
      }
      v14 = 1;
      v91 = 1;
      v98 = 1;
    }
    if ( v13 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v19[65] & 1) != 0 )
      {
        v89 = TxfPrimaryLinkConflict(v20, v100, a5, v19);
        v99 = v89;
        if ( v89 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v19[64] + 66, 0x4B667854u);
          memmove(P, v19, 2LL * v19[64] + 66);
        }
      }
    }
    v124 = ++v15;
    if ( v126[5] )
    {
      LODWORD(v86) = 0;
      v16 = NtfsLookupExternalAttribute(a1, v12, 0x30u, 0LL, 0LL, 0, 0LL, v86, (__int64)v126);
    }
    else
    {
      LODWORD(v88) = 0;
      v16 = NtfsLookupInFileRecord(a1, v12, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v88, (__int64)v126);
    }
    if ( v14 && v16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 3236161, v18, (_DWORD *)(v12 + 8), v12);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316141LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3236161LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236161LL);
    }
  }
  NtfsCleanupAttributeContext(v17, v126);
  memset(v126, 0, 0x58uLL);
  if ( v13 && *(_WORD *)(a5 + 4) )
  {
    v21 = *(_QWORD *)v93;
    if ( TxfShortNameConflict(a1, v100, a5, v13, &v103) )
      TxfResolveShortNameConflict(a1, v93[0], v13);
  }
  else
  {
    v21 = *(_QWORD *)v93;
  }
  if ( v89 )
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
  if ( !v14 && (*(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3236249, 0LL, (_DWORD *)(v12 + 8), v12);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F00316199LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3236249LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236249LL);
  }
  v22 = v106;
  if ( v106 && *(_WORD *)(v12 + 172) == 1 )
  {
    v23 = 1;
    v90 = 1;
  }
  else
  {
    v23 = 0;
    v90 = 0;
  }
  if ( Size )
  {
    v24 = v23;
    if ( !v106 )
      v24 = v14;
    *(_BYTE *)Size = v24;
  }
  if ( !v14 )
  {
    if ( !v23 )
      goto LABEL_62;
    if ( v13 )
    {
LABEL_63:
      v25 = 2 * *(_WORD *)a5;
      WORD1(v115) = v25;
      LOWORD(v115) = v25;
      if ( v25 )
        v26 = (const void *)(v100 + *(unsigned __int16 *)(a5 + 2));
      else
        v26 = 0LL;
      *((_QWORD *)&v115 + 1) = v26;
      v27 = 2 * *(_WORD *)(a5 + 4);
      WORD1(v121) = v27;
      LOWORD(v121) = v27;
      if ( v27 )
        v28 = (const void *)(v100 + *(unsigned __int16 *)(a5 + 6));
      else
        v28 = 0LL;
      *((_QWORD *)&v121 + 1) = v28;
      Size = v27;
      v103 = v25;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v25 + v27 + 68LL, 0x4B667854u);
      v97 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 8LL);
      v30 = (char *)PoolWithTag + 66;
      if ( v27 )
      {
        memmove(v30, v28, Size);
        v31 = v97;
        *((_BYTE *)v97 + 64) = v27 >> 1;
        v31[65] = 2;
      }
      else
      {
        memmove(v30, v26, v103);
        v32 = v97;
        *((_BYTE *)v97 + 64) = v25 >> 1;
        v32[65] = *(_BYTE *)(v122 + 64);
      }
      v127 = v121;
      v128 = v115;
      v14 = v91;
      v22 = v106;
      goto LABEL_75;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v21 + 80), 0);
  v130 = TxfConvertTxfFileIdToMungedName((__int64 *)(v12 + 288), (__int64)v132);
  v129[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 280) + 80LL) + 168LL) + 8LL);
  v131 = 0;
  v23 = v90;
LABEL_62:
  if ( v13 )
    goto LABEL_63;
  if ( v23 )
  {
    LODWORD(v127) = 0;
    *((_QWORD *)&v127 + 1) = 0LL;
    LOWORD(v128) = 2 * v130;
    WORD1(v128) = v128;
    *((_QWORD *)&v128 + 1) = v132;
    v115 = v128;
    v121 = (unsigned __int64)v127;
    v97 = v129;
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 280) + 80LL);
  }
LABEL_75:
  if ( v22 )
  {
    WORD1(v104) = 2 * *v123;
    LOWORD(v104) = WORD1(v104);
    if ( WORD1(v104) )
      v33 = (_BYTE *)(v100 + (unsigned __int16)v123[1]);
    else
      v33 = 0LL;
    v105 = v33;
    v114 = 2LL * (unsigned __int16)v123[2];
    HIWORD(v116) = v114;
    LOWORD(v116) = v114;
    if ( (_WORD)v114 )
      v34 = (_BYTE *)(v100 + (unsigned __int16)v123[3]);
    else
      v34 = 0LL;
    v107 = v34;
    v117 = v34;
  }
  else if ( v14 )
  {
    v35 = *(_QWORD *)v93;
    v22 = *(_QWORD *)(*(_QWORD *)v93 + 80LL);
    v106 = v22;
    LOWORD(v104) = 2 * v130;
    WORD1(v104) = v104;
    v105 = v132;
    v114 = 0LL;
    v116 = 0;
    v107 = 0LL;
    v117 = 0LL;
    goto LABEL_86;
  }
  v35 = *(_QWORD *)v93;
LABEL_86:
  v36 = v120;
  if ( v22 )
  {
    if ( (*(_DWORD *)(v120 + 4) & 1) != 0 )
    {
      ++*(_WORD *)(v12 + 172);
      v37 = *(_QWORD *)(v12 + 296);
      if ( v37 )
      {
        v38 = NtfsAddStructToRollbackList(a1, 1828, v37, 1);
        ++*((_DWORD *)v38 + 10);
        *((_DWORD *)v38 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
      }
      *(_DWORD *)(v36 + 4) &= ~1u;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0
      && (*(_DWORD *)(v96 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v12 + 296) + 152LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v96, v12, v22, (unsigned __int16 *)&v104, v36);
    }
    NtfsRemoveLink(a1, v12, v22, (const void **)&v104, 0LL, 0LL);
    if ( !v108 || (v41 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v41 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v39, v40, v82, 0, v41, (_QWORD *)v108, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v22 != *(_QWORD *)(v35 + 80) )
    {
      if ( !v108 || (v43 = 2, (*(_DWORD *)(*(_QWORD *)(v22 + 168) + 4LL) & 0x200000) != 0) )
        v43 = 0;
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(v22 + 168),
        0LL,
        v42,
        v83,
        0,
        v43,
        0LL,
        0LL,
        (_QWORD *)v108,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v13 )
  {
    v44 = &v91;
    LOBYTE(v44) = *((_BYTE *)v97 + 65) != 0;
    NtfsAddLink(a1, (__int64)v44, 1, v13, v12, (__int64)v97, 0LL, &v91, 0LL, 0LL, (__int64)&v127, 0LL);
    v47 = (_QWORD *)v108;
    if ( !v108 || (v48 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v48 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v45, v46, v84, 0, v48, (_QWORD *)v108, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v13 != *(_QWORD *)(v35 + 80) )
    {
      if ( !v47 || (v51 = 2, (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 4LL) & 0x200000) != 0) )
        v51 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v13 + 168), v49, v50, v85, 0, v51, 0LL, 0LL, v47, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v111, v13, (unsigned int)&v115, 1, (__int64)&v118);
    *(_DWORD *)(v36 + 4) |= 2u;
    v52 = (__int64)MatchingLcbPair;
    if ( MatchingLcbPair )
      *((_DWORD *)MatchingLcbPair + 1) |= 2u;
    v92 = 1;
    if ( v91 == 2 )
      v53 = 1;
    else
      v53 = v91;
    Lcb = NtfsCreateLcb(a1, v13, *(_QWORD *)(v111 + 168), (const void **)&v115, v53, 0LL);
  }
  else
  {
    v52 = (__int64)MatchingLcbPair;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v97 && (*((_BYTE *)v97 + 65) & 3) != 0 )
    *(_DWORD *)(v12 + 4) &= ~0x20u;
  Lcb = 0LL;
  v92 = 0;
  *(_DWORD *)(v36 + 4) &= ~2u;
  if ( v52 )
  {
    *(_DWORD *)(v52 + 4) &= ~2u;
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v52 + 24) + 104LL, *(_QWORD *)(v52 + 24) + 144LL);
    NtfsRemovePrefixSafe(v52);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(v52 + 24) + 104LL, *(_QWORD *)(v52 + 24) + 144LL);
    if ( (*(_DWORD *)(v52 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 40) + 88LL) + 4984LL),
        *(unsigned int *)(v52 + 200),
        v52);
      *(_DWORD *)(v52 + 200) = 0;
      *(_DWORD *)(v52 + 4) &= ~0x20u;
    }
    *(_DWORD *)(v52 + 4) |= 2u;
    *(_DWORD *)(v52 + 196) = 0;
    *(_DWORD *)(v52 + 172) = 0;
  }
  FsRtlAcquireHeaderMutex(*(_QWORD *)(v36 + 24) + 104LL, *(_QWORD *)(v36 + 24) + 144LL);
  NtfsRemovePrefixSafe(v36);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(v36 + 24) + 104LL, *(_QWORD *)(v36 + 24) + 144LL);
  if ( (*(_DWORD *)(v36 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 40) + 88LL) + 4984LL),
      *(unsigned int *)(v36 + 200),
      v36);
    *(_DWORD *)(v36 + 200) = 0;
    *(_DWORD *)(v36 + 4) &= ~0x20u;
  }
  *(_DWORD *)(v36 + 4) |= 2u;
  *(_DWORD *)(v36 + 196) = 0;
  *(_DWORD *)(v36 + 172) = 0;
  if ( v13 && (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v111, v13, (unsigned int)&v115, 0, (__int64)&v118);
  v54 = v106;
  if ( v106 )
  {
    if ( !v13 )
    {
      --*(_WORD *)(v12 + 172);
      v55 = *(_WORD *)(v12 + 174) - 1;
LABEL_139:
      *(_WORD *)(v12 + 174) = v55;
      goto LABEL_140;
    }
  }
  else if ( !v13 )
  {
    goto LABEL_140;
  }
  if ( !v106 )
  {
    ++*(_WORD *)(v12 + 172);
    v55 = *(_WORD *)(v12 + 174) + 1;
    goto LABEL_139;
  }
LABEL_140:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
  v56 = *(_QWORD *)(v12 + 296);
  v57 = v102;
  if ( !*(_QWORD *)(v56 + 24) )
    goto LABEL_146;
  *(_DWORD *)(v56 + 4) |= 4u;
  if ( !v90 )
    goto LABEL_146;
  if ( !v57 )
  {
    *(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v96 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) |= 0x800000u;
LABEL_146:
    if ( !v57 )
      goto LABEL_149;
  }
  v58 = *(_QWORD *)(v12 + 296);
  v59 = *(_DWORD *)(v58 + 4);
  if ( (v59 & 0x200000) != 0 )
    *(_DWORD *)(v58 + 4) = v59 & 0xFF5FFFFF;
LABEL_149:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
  if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
  {
    v64 = v102;
LABEL_175:
    v77 = v101;
    v75 = v96;
    goto LABEL_176;
  }
  if ( v94 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v54 + 512) + 64LL) + 136LL), 1u);
    v60 = *(_QWORD *)(*(_QWORD *)(v54 + 512) + 64LL);
    v101 = v60;
    LOWORD(v94) = 0;
    WORD1(v94) = (unsigned __int8)((unsigned int)v104 >> 1);
    v95 = v105;
    v61 = TxfLookupIsoName(*(_QWORD *)(v54 + 512), &v94, 0, 0LL, (__int16 **)v93);
    v62 = v96;
    if ( (*(_DWORD *)(v96 + 16) & 8) == 0 )
      *v61 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v54 + 512),
      v62,
      (__int64)v61,
      ((*(_DWORD *)(*(_QWORD *)v93 + 92LL) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v114 && (*(_DWORD *)(v96 + 16) & 8) == 0 )
    {
      LOWORD(v94) = 0;
      WORD1(v94) = (unsigned __int8)(v116 >> 1);
      v95 = v107;
      v63 = TxfLookupIsoName(*(_QWORD *)(v54 + 512), &v94, 0, 0LL, (__int16 **)v93);
      *v63 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v60 + 136));
    v101 = 0LL;
  }
  v64 = v102;
  if ( !v102 )
    goto LABEL_175;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v13 + 512) + 64LL) + 136LL), 1u);
  v65 = *(_QWORD *)(*(_QWORD *)(v13 + 512) + 64LL);
  v101 = v65;
  LOWORD(v94) = 0;
  WORD1(v94) = (unsigned __int8)((unsigned __int64)v128 >> 1);
  v95 = (_BYTE *)*((_QWORD *)&v128 + 1);
  v66 = TxfLookupIsoName(*(_QWORD *)(v13 + 512), &v94, 0, 0LL, (__int16 **)v93);
  v67 = v66;
  v68 = v96;
  v69 = *(unsigned int *)(v96 + 16);
  if ( (v69 & 8) == 0 )
  {
    v69 = (unsigned __int16)*v66 | 0x10u;
    *v66 |= 0x10u;
  }
  if ( (*(_BYTE *)v66 & 0x60) == 0x60 )
  {
    v70 = *(_QWORD *)(v12 + 296);
    v71 = *(_DWORD *)(v70 + 4);
    if ( (v71 & 0x80000) != 0 )
    {
      v69 = *(unsigned int *)(v12 + 8);
      if ( *(_DWORD *)(*(_QWORD *)v93 + 16LL) == (_DWORD)v69 )
      {
        v69 = *(unsigned int *)(*(_QWORD *)(v13 + 168) + 8LL);
        if ( *(_DWORD *)(*(_QWORD *)(v70 + 48) + 48LL) == (_DWORD)v69 )
        {
          *(_DWORD *)(v70 + 4) = v71 & 0xFFF7FFFF;
          v69 = *(_QWORD *)(*(_QWORD *)(v12 + 296) + 48LL);
          *(_QWORD *)(v69 + 48) = 0LL;
        }
      }
    }
  }
  LOBYTE(v69) = (*(_BYTE *)(v68 + 16) & 8) == 0 && (*(_DWORD *)(v12 + 160) & 0x400) != 0;
  if ( ((unsigned __int8)v69 & ((*(_BYTE *)(a1 + 396) & 0x40) != 0)) != 0 )
  {
    NtfsAcquireResourceExclusive(v69, *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL), 1u);
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v12 + 88), 1, v96, *(_DWORD *)(v12 + 164), *(_QWORD *)(v12 + 8), 0);
    v72 = *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL);
    if ( *(_WORD *)v72 == 1794 )
      v73 = (struct _ERESOURCE *)(*(_QWORD *)(v72 + 96) + 64LL);
    else
      v73 = *(struct _ERESOURCE **)(v72 + 8);
    ExReleaseResourceLite(v73);
  }
  v74 = (__int64)v67;
  v75 = v96;
  TxfReportDirNotifyOnAbort(
    *(_QWORD *)(v13 + 512),
    v96,
    v74,
    ((*(_DWORD *)(*(_QWORD *)v93 + 92LL) & 0x10000000) != 0) + 1,
    1);
  if ( (_WORD)v127 && (*(_DWORD *)(v75 + 16) & 8) == 0 )
  {
    LOWORD(v94) = 0;
    WORD1(v94) = (unsigned __int8)((unsigned int)v127 >> 1);
    v95 = (_BYTE *)*((_QWORD *)&v127 + 1);
    v76 = TxfLookupIsoName(*(_QWORD *)(v13 + 512), &v94, 0, 0LL, (__int16 **)v93);
    *v76 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v65 + 136));
  v77 = 0LL;
  v101 = 0LL;
  v64 = v102;
LABEL_176:
  if ( v90 && !v64 )
  {
    v78 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    memset(v78, 0, 0x28uLL);
    v78[3] = *(_QWORD *)(v12 + 288);
    v79 = *(_QWORD *)(v12 + 296);
    if ( v79 )
    {
      v78[4] = v79;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v79 + 40) + 16LL) + 6248LL));
      ++*(_WORD *)(v78[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v78[4] + 40LL) + 16LL) + 6248LL));
    }
    if ( *(_DWORD *)(v100 + 4) == 3 && (*(_BYTE *)v100 & 1) != 0 )
      v78[2] = *(_QWORD *)v108;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v75 + 24) + 80LL), 1u);
    v80 = *(_QWORD **)(v75 + 184);
    if ( *v80 != v75 + 176 )
      __fastfail(3u);
    *v78 = v75 + 176;
    v78[1] = v80;
    *v80 = v78;
    *(_QWORD *)(v75 + 184) = v78;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v75 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v81 = v119;
  if ( v119 )
    ExFreePoolWithTag(v119, 0);
  NtfsCleanupAttributeContext((__int64)v81, v126);
  if ( v97 && v97 != v129 )
    ExFreePoolWithTag(v97, 0);
  if ( v77 )
    ExReleaseResourceLite(*(PERESOURCE *)(v77 + 136));
}
