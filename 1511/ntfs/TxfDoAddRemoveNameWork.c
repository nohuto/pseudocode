/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C01D71F4
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01D5240 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C01E02E0 (TxfRedoUndoFileRename.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002126C (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C004BAD8 (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C004BB6C (TxfShortNameConflict.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0131350 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfLookupIsoName @ 0x1C013D2F8 (TxfLookupIsoName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01D0BEC (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01D0E10 (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01DA388 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01E244C (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C01E2594 (TxfResolveShortNameConflict.c)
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
        void *a11)
{
  __int64 v12; // rbx
  __int64 v13; // r13
  __int64 v14; // r14
  _QWORD *v15; // rsi
  char v16; // r15
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned __int8 *v20; // r15
  __int64 v21; // rcx
  char v22; // r15
  char v23; // al
  char v24; // cl
  unsigned __int16 v25; // r12
  void *v26; // rax
  unsigned __int16 v27; // r15
  void *v28; // rax
  _QWORD *PoolWithTag; // rax
  void *v30; // rcx
  _BYTE *v31; // rdx
  _BYTE *v32; // rdx
  _BYTE *v33; // r15
  _BYTE *v34; // rax
  __int64 v35; // rax
  __int64 v36; // r8
  _WORD *v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  __int64 v41; // r9
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // r9
  _QWORD *v45; // r13
  int v46; // eax
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // eax
  char v50; // al
  _QWORD *v51; // r14
  __int64 v52; // r14
  __int64 v53; // r14
  __int64 v54; // rsi
  __int64 v55; // r14
  __int16 v56; // ax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // r15
  __int16 *v62; // rax
  __int64 v63; // rdx
  __int16 *v64; // rax
  __int64 v65; // rax
  __int64 v66; // r15
  __int16 *v67; // rax
  __int16 *v68; // r14
  __int64 v69; // r10
  __int64 v70; // rcx
  __int64 v71; // r9
  int v72; // r8d
  __int64 v73; // rcx
  struct _ERESOURCE *v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r14
  __int16 *v77; // rax
  _QWORD *v78; // rdi
  __int64 v79; // rcx
  _QWORD *v80; // rdx
  PVOID v81; // rcx
  int v82; // [rsp+20h] [rbp-308h]
  int v83; // [rsp+20h] [rbp-308h]
  int v84; // [rsp+20h] [rbp-308h]
  int v85; // [rsp+20h] [rbp-308h]
  size_t v86; // [rsp+38h] [rbp-2F0h]
  char v87; // [rsp+70h] [rbp-2B8h]
  char v88; // [rsp+71h] [rbp-2B7h]
  bool v89; // [rsp+73h] [rbp-2B5h]
  _BYTE v90[11]; // [rsp+75h] [rbp-2B3h] BYREF
  __int64 v91; // [rsp+80h] [rbp-2A8h]
  _WORD *v92; // [rsp+88h] [rbp-2A0h] BYREF
  __int64 v93; // [rsp+90h] [rbp-298h]
  PVOID v94; // [rsp+98h] [rbp-290h]
  __int64 v95; // [rsp+A0h] [rbp-288h]
  int v96; // [rsp+ACh] [rbp-27Ch]
  __int64 v97; // [rsp+B0h] [rbp-278h]
  __int64 v98; // [rsp+B8h] [rbp-270h]
  __int64 v99; // [rsp+C0h] [rbp-268h] BYREF
  _BYTE *v100; // [rsp+C8h] [rbp-260h]
  _QWORD *v101; // [rsp+D0h] [rbp-258h]
  __int64 Lcb; // [rsp+D8h] [rbp-250h]
  unsigned int v103; // [rsp+E0h] [rbp-248h]
  __int64 v104; // [rsp+E8h] [rbp-240h]
  PVOID P; // [rsp+F0h] [rbp-238h]
  void *v106; // [rsp+F8h] [rbp-230h]
  __int64 v107; // [rsp+100h] [rbp-228h]
  __int64 v108; // [rsp+108h] [rbp-220h] BYREF
  __int64 v109; // [rsp+110h] [rbp-218h]
  _QWORD *MatchingLcbPair; // [rsp+118h] [rbp-210h]
  __int64 v111; // [rsp+120h] [rbp-208h]
  __int64 v112; // [rsp+128h] [rbp-200h]
  __int128 v113; // [rsp+130h] [rbp-1F8h] BYREF
  __int64 v114; // [rsp+140h] [rbp-1E8h]
  int v115; // [rsp+148h] [rbp-1E0h] BYREF
  PVOID v116; // [rsp+150h] [rbp-1D8h]
  void *Src; // [rsp+158h] [rbp-1D0h]
  __int128 v118; // [rsp+160h] [rbp-1C8h]
  __int64 v119; // [rsp+170h] [rbp-1B8h]
  size_t Size; // [rsp+178h] [rbp-1B0h]
  size_t v121; // [rsp+180h] [rbp-1A8h]
  _QWORD *v122; // [rsp+188h] [rbp-1A0h]
  unsigned __int8 *v123; // [rsp+190h] [rbp-198h]
  __int64 v124[12]; // [rsp+1A0h] [rbp-188h] BYREF
  __int64 v125[2]; // [rsp+200h] [rbp-128h] BYREF
  __int128 v126; // [rsp+210h] [rbp-118h]
  __int64 v127[8]; // [rsp+270h] [rbp-B8h] BYREF
  unsigned __int8 v128; // [rsp+2B0h] [rbp-78h]
  char v129; // [rsp+2B1h] [rbp-77h]
  _BYTE v130[46]; // [rsp+2B2h] [rbp-76h] BYREF

  v92 = a4;
  v95 = a3;
  v91 = a2;
  v114 = a5;
  v109 = a7;
  v119 = a8;
  v97 = a9;
  v106 = a11;
  v107 = *(_QWORD *)(a10 + 24);
  v12 = *(_QWORD *)(v107 + 168);
  if ( a8 )
  {
    v13 = *(_QWORD *)(a8 + 24);
    v111 = v13;
  }
  else
  {
    v13 = 0LL;
    v111 = 0LL;
  }
  if ( a9 )
  {
    v14 = *(_QWORD *)(a9 + 24);
    v112 = v14;
  }
  else
  {
    v14 = 0LL;
    v112 = 0LL;
  }
  *(_QWORD *)&v90[3] = *(_QWORD *)(a2 + 208);
  LODWORD(v99) = 0;
  v100 = 0LL;
  LOWORD(v103) = 0;
  v104 = 0LL;
  v122 = *(_QWORD **)(*(_QWORD *)(a10 + 32) + 72LL);
  v15 = v122;
  v98 = 0LL;
  v115 = 0;
  v116 = 0LL;
  Lcb = 0LL;
  v16 = 0;
  v87 = 0;
  v96 = 0;
  v94 = 0LL;
  v89 = 0;
  P = 0LL;
  v108 = 0LL;
  memset(v124, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair(v122);
  v101 = MatchingLcbPair;
  if ( *(_DWORD *)(v12 + 252) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -2145845199, 3236014);
    NtfsRaiseStatusInternal(a1, -2145845199, v12 + 8, v12, 3236014LL);
  }
  if ( !*(_QWORD *)(v12 + 296) )
    TxfRebuildTxfStructuresForRecovery(a1, v107, v91, 0LL);
  v17 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v124);
  while ( v17 )
  {
    v20 = (unsigned __int8 *)(v124[0] + *(unsigned __int16 *)(v124[0] + 20));
    v123 = v20;
    v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v90[3] + 80LL) + 168LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v96 || *(_WORD *)(v12 + 172) != 1 || *(_WORD *)(v12 + 174) != 1 || (LOBYTE(v21) = v87) != 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 3236071, v19, (_DWORD *)(v12 + 8), v12);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D003160E7LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3236071);
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236071LL);
      }
      v87 = 1;
    }
    if ( v14 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v89 = TxfPrimaryLinkConflict(v21, v95, a5, v20);
        if ( v89 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v20[64] + 66, 0x4B667854u);
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    ++v96;
    if ( v124[5] )
    {
      LODWORD(v86) = 0;
      v17 = NtfsLookupExternalAttribute(a1, v12, 0x30u, 0LL, 0LL, 0, 0LL, v86, (__int64)v124);
    }
    else
    {
      v17 = NtfsLookupInFileRecord(a1, v12, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v124);
    }
    v16 = v87;
    if ( v87 && v17 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 3236128, v19, (_DWORD *)(v12 + 8), v12);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316120LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3236128);
      NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236128LL);
    }
  }
  NtfsCleanupAttributeContext(v18, v124);
  memset(v124, 0, 0x58uLL);
  if ( v14 && *(_WORD *)(a5 + 4) && TxfShortNameConflict(a1, v95, a5, v14, &v108) )
    TxfResolveShortNameConflict(a1);
  if ( v89 )
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
  if ( !v16 && (*(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3236216, 0LL, (_DWORD *)(v12 + 8), v12);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F00316178LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3236216);
    NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236216LL);
  }
  if ( v13 && *(_WORD *)(v12 + 172) == 1 )
  {
    v22 = 1;
    v88 = 1;
  }
  else
  {
    v22 = 0;
    v88 = 0;
  }
  if ( v106 )
  {
    if ( v13 )
    {
      v23 = v22;
      v24 = v87;
    }
    else
    {
      v24 = v87;
      v23 = v87;
    }
    *(_BYTE *)v106 = v23;
  }
  else
  {
    v24 = v87;
  }
  if ( !v24 )
  {
    if ( !v22 )
      goto LABEL_63;
    if ( v14 )
    {
LABEL_64:
      v25 = 2 * *(_WORD *)a5;
      WORD1(v113) = v25;
      LOWORD(v113) = v25;
      if ( v25 )
        v26 = (void *)(v95 + *(unsigned __int16 *)(v114 + 2));
      else
        v26 = 0LL;
      v106 = v26;
      *((_QWORD *)&v113 + 1) = v26;
      v27 = 2 * *(_WORD *)(v114 + 4);
      WORD1(v118) = v27;
      LOWORD(v118) = v27;
      if ( v27 )
        v28 = (void *)(v95 + *(unsigned __int16 *)(v114 + 6));
      else
        v28 = 0LL;
      Src = v28;
      *((_QWORD *)&v118 + 1) = v28;
      Size = v27;
      v121 = v25;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v25 + v27 + 68LL, 0x4B667854u);
      v94 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 8LL);
      v30 = (char *)PoolWithTag + 66;
      if ( v27 )
      {
        memmove(v30, Src, Size);
        v31 = v94;
        *((_BYTE *)v94 + 64) = v27 >> 1;
        v31[65] = 2;
      }
      else
      {
        memmove(v30, v106, v121);
        v32 = v94;
        *((_BYTE *)v94 + 64) = v25 >> 1;
        v32[65] = *(_BYTE *)(v114 + 64);
      }
      *(_OWORD *)v125 = v118;
      v126 = v113;
      goto LABEL_76;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)&v90[3] + 80LL), 0);
  v128 = TxfConvertTxfFileIdToMungedName((__int64 *)(v12 + 288), (__int64)v130);
  v127[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 280) + 80LL) + 168LL) + 8LL);
  v129 = 0;
LABEL_63:
  if ( v14 )
    goto LABEL_64;
  if ( v22 )
  {
    LODWORD(v125[0]) = 0;
    v125[1] = 0LL;
    LOWORD(v126) = 2 * v128;
    WORD1(v126) = v126;
    *((_QWORD *)&v126 + 1) = v130;
    v113 = v126;
    v118 = (unsigned __int64)v125[0];
    v33 = v127;
    v94 = v127;
    v14 = *(_QWORD *)(*(_QWORD *)(v12 + 280) + 80LL);
    v112 = v14;
    goto LABEL_77;
  }
LABEL_76:
  v33 = v94;
LABEL_77:
  if ( v13 )
  {
    WORD1(v99) = 2 * *v92;
    LOWORD(v99) = WORD1(v99);
    if ( WORD1(v99) )
      v34 = (_BYTE *)(v95 + (unsigned __int16)v92[1]);
    else
      v34 = 0LL;
    v100 = v34;
    HIWORD(v103) = 2 * v92[2];
    LOWORD(v103) = HIWORD(v103);
    if ( HIWORD(v103) )
      v35 = v95 + (unsigned __int16)v92[3];
    else
      v35 = 0LL;
    v104 = v35;
  }
  else if ( v87 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)&v90[3] + 80LL);
    v111 = v13;
    LOWORD(v99) = 2 * v128;
    WORD1(v99) = v99;
    v100 = v130;
    v103 = 0;
    v104 = 0LL;
  }
  if ( v13 )
  {
    if ( (*((_DWORD *)v15 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v12 + 172);
      v36 = *(_QWORD *)(v12 + 296);
      if ( v36 )
      {
        v37 = NtfsAddStructToRollbackList(a1, 1828, v36, 1);
        ++*((_DWORD *)v37 + 10);
        *((_DWORD *)v37 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
      }
      *((_DWORD *)v15 + 1) &= ~1u;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0
      && (*(_DWORD *)(v91 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v12 + 296) + 152LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v91, v12, v13, (__int64)&v99, (__int64)v15);
    }
    NtfsRemoveLink(a1, v12, v13, (const void **)&v99, 0LL, 0LL);
    if ( !v109 || (v40 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v40 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v38, v39, v82, 0, v40, (_QWORD *)v109, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v13 != *(_QWORD *)(*(_QWORD *)&v90[3] + 80LL) )
    {
      if ( !v109 || (v42 = 2, (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 4LL) & 0x200000) != 0) )
        v42 = 0;
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(v13 + 168),
        0LL,
        v41,
        v83,
        0,
        v42,
        0LL,
        0LL,
        (_QWORD *)v109,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v14 )
  {
    NtfsAddLink(a1, v33[65] != 0, 1, v14, v12, (__int64)v33, 0LL, v90, 0LL, 0LL, (__int64)v125, 0LL);
    v45 = (_QWORD *)v109;
    if ( !v109 || (v46 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v46 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v43, v44, v84, 0, v46, (_QWORD *)v109, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v14 != *(_QWORD *)(*(_QWORD *)&v90[3] + 80LL) )
    {
      if ( !v45 || (v49 = 2, (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 0x200000) != 0) )
        v49 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v14 + 168), v47, v48, v85, 0, v49, 0LL, 0LL, v45, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v107, v14, (unsigned int)&v113, 1, (__int64)&v115);
    *((_DWORD *)v15 + 1) |= 2u;
    if ( MatchingLcbPair )
      *((_DWORD *)MatchingLcbPair + 1) |= 2u;
    if ( v90[0] == 2 )
      v50 = 1;
    else
      v50 = v90[0];
    Lcb = NtfsCreateLcb(a1, v14, *(_QWORD *)(v107 + 168), (const void **)&v113, v50, 0LL);
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v33 && (v33[65] & 3) != 0 )
    *(_DWORD *)(v12 + 4) &= ~0x20u;
  Lcb = 0LL;
  *((_DWORD *)v15 + 1) &= ~2u;
  v51 = MatchingLcbPair;
  if ( MatchingLcbPair )
  {
    *((_DWORD *)MatchingLcbPair + 1) &= ~2u;
    FsRtlAcquireHeaderMutex(v51[3] + 104LL);
    _InterlockedIncrement((volatile signed __int32 *)(v51[3] + 144LL));
    NtfsRemovePrefixSafe((__int64)v101);
    _InterlockedIncrement((volatile signed __int32 *)(v51[3] + 144LL));
    FsRtlReleaseHeaderMutex(v51[3] + 104LL);
    if ( (*((_DWORD *)v51 + 1) & 0x20) != 0 )
    {
      v52 = (__int64)v101;
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v101[5] + 88LL) + 4976LL), *((_DWORD *)v101 + 50), (__int64)v101);
      *(_DWORD *)(v52 + 200) = 0;
      v51 = MatchingLcbPair;
      *((_DWORD *)MatchingLcbPair + 1) &= ~0x20u;
    }
    *((_DWORD *)v51 + 1) |= 2u;
    v53 = (__int64)v101;
    *((_DWORD *)v101 + 49) = 0;
    *(_DWORD *)(v53 + 172) = 0;
  }
  FsRtlAcquireHeaderMutex(v15[3] + 104LL);
  _InterlockedIncrement((volatile signed __int32 *)(v15[3] + 144LL));
  NtfsRemovePrefixSafe((__int64)v15);
  _InterlockedIncrement((volatile signed __int32 *)(v15[3] + 144LL));
  FsRtlReleaseHeaderMutex(v15[3] + 104LL);
  if ( (*((_DWORD *)v15 + 1) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v15[5] + 88LL) + 4976LL), *((_DWORD *)v15 + 50), (__int64)v15);
    *((_DWORD *)v15 + 50) = 0;
    *((_DWORD *)v15 + 1) &= ~0x20u;
  }
  *((_DWORD *)v15 + 1) |= 2u;
  *((_DWORD *)v15 + 49) = 0;
  *((_DWORD *)v15 + 43) = 0;
  v54 = v112;
  if ( v112 && (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v107, v112, (unsigned int)&v113, 0, (__int64)&v115);
  v55 = v111;
  if ( v111 )
  {
    if ( !v54 )
    {
      --*(_WORD *)(v12 + 172);
      v56 = *(_WORD *)(v12 + 174) - 1;
LABEL_139:
      *(_WORD *)(v12 + 174) = v56;
      goto LABEL_140;
    }
  }
  else if ( !v54 )
  {
    goto LABEL_140;
  }
  if ( !v111 )
  {
    ++*(_WORD *)(v12 + 172);
    v56 = *(_WORD *)(v12 + 174) + 1;
    goto LABEL_139;
  }
LABEL_140:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
  v57 = *(_QWORD *)(v12 + 296);
  v58 = v97;
  if ( !*(_QWORD *)(v57 + 24) )
    goto LABEL_146;
  *(_DWORD *)(v57 + 4) |= 4u;
  if ( !v88 )
    goto LABEL_146;
  if ( !v58 )
  {
    *(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v91 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) |= 0x800000u;
LABEL_146:
    if ( !v58 )
      goto LABEL_149;
  }
  v59 = *(_QWORD *)(v12 + 296);
  v60 = *(_DWORD *)(v59 + 4);
  if ( (v60 & 0x200000) != 0 )
    *(_DWORD *)(v59 + 4) = v60 & 0xFF5FFFFF;
LABEL_149:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
  if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
  {
    v76 = v91;
LABEL_176:
    v65 = v97;
    goto LABEL_177;
  }
  if ( v119 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v55 + 512) + 64LL) + 136LL), 1u);
    v61 = *(_QWORD *)(*(_QWORD *)(v55 + 512) + 64LL);
    v98 = v61;
    LOWORD(v92) = 0;
    WORD1(v92) = (unsigned __int8)((unsigned int)v99 >> 1);
    v93 = (__int64)v100;
    v62 = TxfLookupIsoName(*(_QWORD *)(v55 + 512), &v92, 0, 0LL, (__int16 **)&v90[3]);
    v63 = v91;
    if ( (*(_DWORD *)(v91 + 16) & 8) == 0 )
      *v62 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v55 + 512),
      v63,
      (__int64)v62,
      ((*(_DWORD *)(*(_QWORD *)&v90[3] + 92LL) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v103 && (*(_DWORD *)(v91 + 16) & 8) == 0 )
    {
      LOWORD(v92) = 0;
      WORD1(v92) = (unsigned __int8)(v103 >> 1);
      v93 = v104;
      v64 = TxfLookupIsoName(*(_QWORD *)(v55 + 512), &v92, 0, 0LL, (__int16 **)&v90[3]);
      *v64 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v61 + 136));
    v98 = 0LL;
  }
  v65 = v97;
  if ( v97 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
    ++*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v54 + 512) + 64LL) + 136LL), 1u);
    v66 = *(_QWORD *)(*(_QWORD *)(v54 + 512) + 64LL);
    v98 = v66;
    LOWORD(v92) = 0;
    WORD1(v92) = (unsigned __int8)((unsigned __int64)v126 >> 1);
    v93 = *((_QWORD *)&v126 + 1);
    v67 = TxfLookupIsoName(*(_QWORD *)(v54 + 512), &v92, 0, 0LL, (__int16 **)&v90[3]);
    v68 = v67;
    v69 = v91;
    v70 = *(unsigned int *)(v91 + 16);
    if ( (v70 & 8) == 0 )
    {
      v70 = (unsigned __int16)*v67 | 0x10u;
      *v67 |= 0x10u;
    }
    if ( (*(_BYTE *)v67 & 0x60) == 0x60 )
    {
      v71 = *(_QWORD *)(v12 + 296);
      v72 = *(_DWORD *)(v71 + 4);
      if ( (v72 & 0x80000) != 0 )
      {
        v70 = *(unsigned int *)(v12 + 8);
        if ( *(_DWORD *)(*(_QWORD *)&v90[3] + 16LL) == (_DWORD)v70 )
        {
          v70 = *(unsigned int *)(*(_QWORD *)(v54 + 168) + 8LL);
          if ( *(_DWORD *)(*(_QWORD *)(v71 + 48) + 48LL) == (_DWORD)v70 )
          {
            *(_DWORD *)(v71 + 4) = v72 & 0xFFF7FFFF;
            v70 = *(_QWORD *)(*(_QWORD *)(v12 + 296) + 48LL);
            *(_QWORD *)(v70 + 48) = 0LL;
          }
        }
      }
    }
    LOBYTE(v70) = (*(_BYTE *)(v69 + 16) & 8) == 0 && (*(_DWORD *)(v12 + 160) & 0x400) != 0;
    if ( ((unsigned __int8)v70 & ((*(_BYTE *)(a1 + 396) & 0x40) != 0)) != 0 )
    {
      NtfsAcquireResourceExclusive(v70, *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL), 1u);
      TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v12 + 88), 1, v91, *(_DWORD *)(v12 + 164), *(_QWORD *)(v12 + 8), 0);
      v73 = *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL);
      if ( *(_WORD *)v73 == 1794 )
        v74 = (struct _ERESOURCE *)(*(_QWORD *)(v73 + 96) + 64LL);
      else
        v74 = *(struct _ERESOURCE **)(v73 + 8);
      ExReleaseResourceLite(v74);
    }
    v75 = (__int64)v68;
    v76 = v91;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v54 + 512),
      v91,
      v75,
      ((*(_DWORD *)(*(_QWORD *)&v90[3] + 92LL) & 0x10000000) != 0) + 1,
      1);
    if ( LOWORD(v125[0]) && (*(_DWORD *)(v76 + 16) & 8) == 0 )
    {
      LOWORD(v92) = 0;
      WORD1(v92) = (unsigned __int8)(LODWORD(v125[0]) >> 1);
      v93 = v125[1];
      v77 = TxfLookupIsoName(*(_QWORD *)(v54 + 512), &v92, 0, 0LL, (__int16 **)&v90[3]);
      *v77 |= 0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v66 + 136));
    v98 = 0LL;
    goto LABEL_176;
  }
  v76 = v91;
LABEL_177:
  if ( v88 && !v65 )
  {
    v78 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList);
    memset(v78, 0, 0x28uLL);
    v78[3] = *(_QWORD *)(v12 + 288);
    v79 = *(_QWORD *)(v12 + 296);
    if ( v79 )
    {
      v78[4] = v79;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v79 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v78[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v78[4] + 40LL) + 16LL) + 6240LL));
    }
    if ( *(_DWORD *)(v95 + 4) == 3 && (*(_BYTE *)v95 & 1) != 0 )
      v78[2] = *(_QWORD *)v109;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v76 + 24) + 80LL), 1u);
    v80 = *(_QWORD **)(v76 + 184);
    *v78 = v76 + 176;
    v78[1] = v80;
    if ( *v80 != v76 + 176 )
      __fastfail(3u);
    *v80 = v78;
    *(_QWORD *)(v76 + 184) = v78;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v76 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v81 = v116;
  if ( v116 )
    ExFreePoolWithTag(v116, 0);
  NtfsCleanupAttributeContext((__int64)v81, v124);
  if ( v94 && v94 != v127 )
    ExFreePoolWithTag(v94, 0);
  if ( v98 )
    ExReleaseResourceLite(*(PERESOURCE *)(v98 + 136));
}
