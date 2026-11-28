/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C0195A3C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFcb @ 0x1C00BB23C (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsFullDeleteLcb @ 0x1C00DC490 (NtfsFullDeleteLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsProcessTreeForRename @ 0x1C00EF470 (NtfsProcessTreeForRename.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F10DC (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00F1580 (NtfsRenameLcb.c)
 *     NtfsUpcaseName @ 0x1C00F185C (NtfsUpcaseName.c)
 *     NtfsLookupEntry @ 0x1C00F41DC (NtfsLookupEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     TxfCheckNamePair @ 0x1C0101F50 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0102694 (NtfsIsFatNameValid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFindNameViaFlags @ 0x1C01809D8 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01C5B38 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C01CBC48 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rbx
  int v8; // r14d
  __int64 v9; // rsi
  unsigned int v10; // r15d
  __int16 v11; // ax
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // rcx
  USHORT v16; // dx
  bool v17; // r12
  __int64 v18; // rcx
  char v19; // r9
  __int64 v20; // rax
  unsigned __int16 *v21; // r11
  BOOLEAN v22; // al
  CLFS_LSN *v23; // rcx
  CLFS_LSN v24; // rax
  __int64 v25; // r14
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r9
  char v29; // al
  __int64 v30; // rcx
  _QWORD *v31; // r13
  int v32; // eax
  char v33; // al
  __int64 v34; // rcx
  unsigned int v35; // ebx
  char v36; // cl
  __int64 v37; // rbx
  __int64 v38; // rax
  const void **v39; // r8
  char v40; // al
  __int64 v41; // rdx
  __int64 v42; // rax
  char v43; // r9
  int v44; // ebx
  char *v45; // r9
  char *v46; // rbx
  int v47; // ebx
  char *v48; // rax
  _QWORD *v49; // rbx
  char v50; // bl
  __int64 v51; // rdx
  unsigned int *v52; // roff
  int CompletionRoutine; // [rsp+20h] [rbp-198h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-190h]
  size_t Size; // [rsp+38h] [rbp-180h]
  char v56; // [rsp+70h] [rbp-148h]
  char v57; // [rsp+71h] [rbp-147h]
  BOOL v58; // [rsp+74h] [rbp-144h]
  PVOID P; // [rsp+78h] [rbp-140h] BYREF
  int v60; // [rsp+80h] [rbp-138h]
  _QWORD *v61; // [rsp+88h] [rbp-130h] BYREF
  UNICODE_STRING v62; // [rsp+90h] [rbp-128h] BYREF
  unsigned __int16 v63[4]; // [rsp+A0h] [rbp-118h] BYREF
  PVOID v64; // [rsp+A8h] [rbp-110h]
  int v65; // [rsp+B0h] [rbp-108h]
  unsigned __int16 v66[4]; // [rsp+B8h] [rbp-100h] BYREF
  PVOID v67; // [rsp+C0h] [rbp-F8h]
  __int64 v68; // [rsp+C8h] [rbp-F0h] BYREF
  void *Src; // [rsp+D0h] [rbp-E8h]
  __int64 v70; // [rsp+D8h] [rbp-E0h] BYREF
  PVOID PoolWithTag; // [rsp+E0h] [rbp-D8h]
  PVOID v72; // [rsp+E8h] [rbp-D0h] BYREF
  CLFS_LSN plsn; // [rsp+F0h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+F8h] [rbp-C0h] BYREF
  unsigned __int16 *v75; // [rsp+100h] [rbp-B8h]
  _QWORD *v76; // [rsp+108h] [rbp-B0h]
  _DWORD *v77; // [rsp+110h] [rbp-A8h] BYREF
  __int64 v78[19]; // [rsp+120h] [rbp-98h] BYREF
  __int16 v79; // [rsp+1C0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+1D0h] [rbp+18h]
  __int64 v81; // [rsp+1D8h] [rbp+20h]

  v81 = a4;
  Irp = a3;
  v7 = *(_QWORD *)(a6 + 72);
  v8 = a5;
  v9 = *(_QWORD *)(a5 + 168);
  v61 = 0LL;
  v10 = 0;
  v57 = 0;
  v56 = 0;
  v60 = 0;
  P = 0LL;
  v72 = 0LL;
  v79 = 0;
  Bcb = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v75 = *(unsigned __int16 **)(a1 + 360);
  Src = 0LL;
  v64 = 0LL;
  v67 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v7 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 993258;
      goto LABEL_182;
    }
    return 3221225485LL;
  }
  v11 = *(_WORD *)(a6 + 104);
  if ( (v11 & 0x10) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741727, 993267);
    return 3221225569LL;
  }
  if ( (v11 & 0x102) == 0 )
  {
    v10 = -1073741790;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v13 = 993272;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v13);
    return v10;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 993281;
LABEL_182:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v14);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v15 = *(_QWORD *)(a1 + 72);
  v16 = **(_WORD **)(v15 + 24);
  v62.Length = v16;
  v62.MaximumLength = v16;
  v62.Buffer = (PWCH)(*(_QWORD *)(v15 + 24) + 4LL);
  v17 = v16 == 0;
  if ( !v16 )
    goto LABEL_25;
  if ( (v16 & 1) != 0 || !NtfsIsFatNameValid(a4, &v62) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 993308;
      goto LABEL_182;
    }
    return 3221225485LL;
  }
  a4 = v81;
  if ( *(int *)(v81 + 4) >= 0 )
  {
LABEL_25:
    NtfsUpcaseName(*(_QWORD *)(a4 + 792), *(_DWORD *)(a4 + 788), &v62.Length);
    if ( (*(_DWORD *)(v7 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL) & 3) != 0
      && (v18 = *(unsigned int *)(*(_QWORD *)(v7 + 40) + 4LL), (v18 & 0x20) != 0) )
    {
      v10 = -1073741790;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v13 = 993333;
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
    v20 = *(_QWORD *)(v9 + 264);
    LOBYTE(v21) = 0;
    if ( v20 && *(_DWORD *)(v20 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      LOBYTE(v21) = 0;
    }
    if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 )
    {
      v10 = NtfsProcessTreeForRename((PVOID)a1, Irp, v8, v19, &plsn);
      v65 = v10;
      LOBYTE(v21) = 0;
      if ( v10 )
      {
LABEL_162:
        if ( v57 != (_BYTE)v21 )
          NtfsCleanupAttributeContext(v18, v78);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v72 )
          ExFreePoolWithTag(v72, 0);
        if ( Src )
          ExFreePoolWithTag(Src, 0);
        if ( v64 )
          ExFreePoolWithTag(v64, 0);
        if ( v67 )
          ExFreePoolWithTag(v67, 0);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( Bcb )
          CcUnpinData(Bcb);
        return v10;
      }
      v22 = ClfsLsnNull(&plsn);
      LOBYTE(v21) = 0;
      if ( !v22 )
      {
        v23 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0LL, 5, 0, 1);
        v23[2].offset.idxRecord |= 0x8000u;
        v23[5] = plsn;
        v24 = *(CLFS_LSN *)(v9 + 280);
        v23[4] = v24;
        _InterlockedAdd((volatile signed __int32 *)(v24.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v23[4].ullOffset + 48), 1u);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 993424);
        ExRaiseStatus(-1073741608);
      }
    }
    v25 = *(_QWORD *)(v7 + 24);
    if ( (*(_DWORD *)(*(_QWORD *)(v25 + 168) + 160LL) & 0x80000000) != 0 )
    {
      v10 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 993442);
        LOBYTE(v21) = 0;
      }
      v65 = -1073741790;
      goto LABEL_162;
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 24), 0);
    if ( !*(_WORD *)(v25 + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v25 + 168), v25, 0, 0LL, 0LL, (_OWORD *)(v25 + 632));
    if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 && !*(_WORD *)(a5 + 632) )
      NtfsUpdateNormalizedName(a1, v25, a5, 0LL, 0);
    v21 = 0LL;
    v18 = *(_DWORD *)(v81 + 2388) != 0;
    v58 = *(_DWORD *)(v81 + 2388) != 0;
    LOBYTE(v18) = *(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL);
    LOBYTE(v26) = v18 & 3;
    if ( (v18 & 3) != 0 )
    {
      if ( (_BYTE)v26 == 3 )
      {
        v32 = (unsigned __int8)v60;
        if ( v17 )
          v32 = 1;
        v60 = v32;
      }
      else
      {
        v56 = 1;
      }
      if ( (v18 & 1) != 0 )
      {
        v31 = (_QWORD *)v7;
        v76 = (_QWORD *)v7;
      }
      else
      {
        v31 = NtfsLookupLcbByFlags(v9, 1);
        v76 = v31;
      }
      if ( (_BYTE)v26 == 2 )
        v61 = (_QWORD *)v7;
      else
        v61 = NtfsLookupLcbByFlags(v9, 2);
    }
    else
    {
      if ( v17 )
      {
        v10 = 0;
        v65 = 0;
        *((_QWORD *)Irp + 7) = 1LL;
        goto LABEL_162;
      }
      memset(v78, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v78) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 993515, v28, (_DWORD *)(v9 + 8), v9);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F28EBLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 993515);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 993515LL);
      }
      do
      {
        if ( (*(_BYTE *)(*(unsigned __int16 *)(v78[0] + 20) + v78[0] + 65) & 3) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741771, 993544);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 993544LL);
        }
        if ( v78[5] )
        {
          LODWORD(Size) = 0;
          v29 = NtfsLookupExternalAttribute(a1, v9, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v78);
        }
        else
        {
          v29 = NtfsLookupInFileRecord(a1, v9, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v78);
        }
      }
      while ( v29 );
      v31 = (_QWORD *)v7;
      v76 = (_QWORD *)v7;
      NtfsCleanupAttributeContext(v30, v78);
      v21 = 0LL;
      v57 = 0;
    }
    if ( !v17 )
    {
      v33 = NtfsLookupEntry(a1, v25, 1, &v62.Length, &P, &v79, (__int64)v21, &v77, &Bcb, v21);
      v21 = 0LL;
      if ( v33 )
      {
        v18 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *v77 != (_DWORD)v18 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741771, 993653);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 993653LL);
        }
        goto LABEL_162;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v31 )
    {
      v34 = v31[26];
      LOBYTE(a5) = *(_BYTE *)(v34 + 65);
      WORD1(v70) = 2 * *(unsigned __int8 *)(v34 + 64);
      LOWORD(v70) = WORD1(v70);
      v35 = WORD1(v70);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, WORD1(v70), 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v31[26] + 66LL), v35);
    }
    else
    {
      v36 = 1;
      v56 = 1;
      if ( !v17 && v75 == v21 && *(unsigned __int16 **)(v25 + 512) == v21 && (*(_DWORD *)(v9 + 4) & 0x20) == 0 )
      {
LABEL_91:
        v37 = v81;
        if ( (*(_DWORD *)(v81 + 4) & 0x80000) != 0 )
        {
          if ( v17 )
            goto LABEL_101;
          if ( v36 )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags(a1, v9, v26, 2, &v72, v21);
              v21 = 0LL;
              if ( v72 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80010000, 0, 0LL, 0LL, (__int64)v72);
                v21 = 0LL;
                if ( *(_QWORD *)(a1 + 200) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  *(_DWORD *)(a1 + 8) |= 0x10000000u;
                  v21 = 0LL;
                }
              }
            }
          }
        }
        if ( !v17 )
        {
          v38 = (__int64)v61;
          if ( v61 )
          {
            v39 = (const void **)&v62;
LABEL_103:
            NtfsRenameLcb(a1, v38, v39, 2u, 1);
            v21 = 0LL;
            goto LABEL_104;
          }
          goto LABEL_104;
        }
LABEL_101:
        v38 = (__int64)v61;
        if ( v61 )
        {
          v39 = (const void **)&v70;
          goto LABEL_103;
        }
LABEL_104:
        if ( !v17 )
        {
          v40 = TxfCheckNamePair(a1, v25, (unsigned __int16 *)&v70, &v62.Length, 1);
          v21 = 0LL;
          if ( !v40 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741771, 993815);
            NtfsRaiseStatusInternal(a1, -1073741771, 0, v9, 993815LL);
          }
        }
        if ( *(unsigned __int16 **)(a1 + 360) == v21 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v9,
              v26,
              v27,
              CompletionRoutine,
              1,
              (int)v21,
              v21,
              v21,
              v21,
              v21,
              (CLFS_CONTAINER_ID *)v21,
              (int *)v21);
            v21 = 0LL;
          }
          v41 = *(_QWORD *)(v25 + 168);
          if ( (*(_DWORD *)(v41 + 4) & 0x200000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v41,
              v26,
              v27,
              CompletionRoutine,
              2,
              (int)v21,
              v21,
              v21,
              v21,
              v21,
              (CLFS_CONTAINER_ID *)v21,
              (int *)v21);
        }
        if ( v17 )
        {
          v43 = 2;
          if ( !v56 )
            v43 = 3;
          NtfsFindNameViaFlags(a1, v9, 0LL, v43, &P, 0LL);
          NtfsUpdateFileNameFlags(a1, v9, v25, 0, 0LL, 1);
        }
        else if ( v31 )
        {
          v42 = v31[26];
          if ( *(_BYTE *)(v42 + 65) != 1 )
            NtfsUpdateFileNameFlags(a1, v9, v25, 1, v42, 0);
        }
        if ( v56 )
        {
          NtfsRemoveLinkViaFlags(a1, v9, v25, 2, 0LL, (__int64)&v68);
          if ( v58 )
          {
            v63[0] = v68 + *(_WORD *)(v25 + 632);
            if ( v25 != *(_QWORD *)(v37 + 32) )
              v63[0] += 2;
            v44 = v63[0];
            v63[1] = v63[0];
            v64 = ExAllocatePoolWithTag((POOL_TYPE)17, v63[0], 0x4646744Eu);
            memmove(v64, *(const void **)(v25 + 640), *(unsigned __int16 *)(v25 + 632));
            v45 = (char *)v64;
            *((_WORD *)v64 + ((unsigned __int64)*(unsigned __int16 *)(v25 + 632) >> 1)) = 92;
            memmove(&v45[v44 - (unsigned __int16)v68], Src, (unsigned __int16)v68);
          }
        }
        if ( !v17 )
        {
          v46 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 112);
          *(_OWORD *)(v46 + 24) = *(_OWORD *)(v9 + 128);
          *(_OWORD *)(v46 + 40) = *(_OWORD *)(v9 + 144);
          *((_QWORD *)v46 + 7) = *(_QWORD *)(v9 + 160);
          memset(v78, 0, 0x58uLL);
          v57 = 1;
          LODWORD(PostIrpRoutine) = 2 * (unsigned __int8)v46[64] + 66;
          NtfsCreateAttributeWithValue(
            a1,
            v9,
            48,
            0LL,
            v46,
            (size_t)PostIrpRoutine,
            0,
            *(_QWORD *)(v25 + 168) + 8LL,
            1,
            v78);
          NtfsAddIndexEntry(a1, v25, (int)v46, 2 * (unsigned int)(unsigned __int8)v46[64] + 66, v9 + 8, 0LL, 0LL);
        }
        if ( v75 )
          TxfSetShortNameInfo(a1, (unsigned __int64)&v68 & -(__int64)(Src != 0LL), a5, *(_BYTE *)(a6 + 4) & 1, v9);
        if ( v58 && !v17 )
        {
          v66[0] = v62.Length + *(_WORD *)(v25 + 632);
          if ( v25 != *(_QWORD *)(v81 + 32) )
            v66[0] += 2;
          v47 = v66[0];
          v66[1] = v66[0];
          v67 = ExAllocatePoolWithTag((POOL_TYPE)17, v66[0], 0x4646744Eu);
          memmove(v67, *(const void **)(v25 + 640), *(unsigned __int16 *)(v25 + 632));
          v48 = (char *)v67;
          *((_WORD *)v67 + ((unsigned __int64)*(unsigned __int16 *)(v25 + 632) >> 1)) = 92;
          memmove(&v48[v47 - v62.Length], v62.Buffer, v62.Length);
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80010000, 0, 0LL, 0LL, (__int64)P);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(v9 + 4) &= ~0x4000u;
        *(_DWORD *)(a1 + 8) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v25 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
        if ( v17 )
        {
          if ( v31 )
            *(_BYTE *)(v31[26] + 65LL) = 0;
          v49 = v61;
          if ( v61 )
          {
            NtfsRenameLcb(a1, (__int64)v61, (const void **)&v70, 0, 0);
            if ( v31 )
            {
              NtfsCombineLcbs(v31, v49);
              NtfsFullDeleteLcb(v49[3], (PVOID *)&v61);
            }
          }
        }
        else
        {
          if ( v31 )
            *(_BYTE *)(v31[26] + 65LL) = 1;
          if ( v61 )
            NtfsRenameLcb(a1, (__int64)v61, (const void **)&v62, 2u, 0);
        }
        *(_DWORD *)(v9 + 4) &= ~0x20u;
        if ( v58 )
        {
          if ( !v17 )
          {
            v50 = v56;
            if ( v56 )
              NtfsReportDirNotify(
                a1,
                v25,
                v81,
                v63,
                v63[0] - (unsigned __int16)v68,
                0LL,
                ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v25 + 168));
            NtfsReportDirNotify(
              a1,
              v25,
              v81,
              v66,
              v66[0] - v62.Length,
              0LL,
              ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v25 + 168));
            goto LABEL_156;
          }
          if ( !(_BYTE)v60 )
            NtfsReportDirNotify(
              a1,
              v25,
              v81,
              v63,
              v63[0] - (unsigned __int16)v68,
              0LL,
              ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v25 + 168));
        }
        v50 = v56;
LABEL_156:
        NtfsUpdateFcb(*(_QWORD *)(v25 + 168), -1610612720);
        v51 = a6;
        v52 = (unsigned int *)(a6 + 4);
        *(_DWORD *)(a6 + 4) |= 0x200000u;
        v18 = *v52;
        if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
        {
          LODWORD(v18) = v18 | 0x400000;
          *(_DWORD *)(v51 + 4) = v18;
        }
        if ( v17 )
        {
          if ( v50 )
            *((_QWORD *)Irp + 7) = 2LL;
          else
            *((_QWORD *)Irp + 7) = 1LL;
        }
        goto LABEL_162;
      }
      LOBYTE(a5) = 1;
      NtfsFindNameViaFlags(a1, v9, v26, 1, v21, (unsigned __int16 *)&v70);
    }
    v21 = 0LL;
    v36 = v56;
    goto LABEL_91;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741409, 993318);
  return 3221225887LL;
}
