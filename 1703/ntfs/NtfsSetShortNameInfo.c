/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C01ADF28
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFullDeleteLcb @ 0x1C00C19C0 (NtfsFullDeleteLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFcb @ 0x1C00E8778 (NtfsUpdateFcb.c)
 *     NtfsRenameLcb @ 0x1C00E8A6C (NtfsRenameLcb.c)
 *     NtfsLookupEntry @ 0x1C00ECCD4 (NtfsLookupEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00EE3CC (NtfsLookupLcbByFlags.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsUpcaseName @ 0x1C010D52C (NtfsUpcaseName.c)
 *     TxfCheckNamePair @ 0x1C011095C (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0114930 (NtfsIsFatNameValid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsProcessTreeForRename @ 0x1C015C590 (NtfsProcessTreeForRename.c)
 *     NtfsFindNameViaFlags @ 0x1C0195B68 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01E18EC (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C01E92B4 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // eax
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int16 v11; // ax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rcx
  USHORT v16; // dx
  bool v17; // r15
  char v18; // r9
  __int64 v19; // rax
  unsigned __int16 *v20; // r11
  __int64 v21; // rcx
  BOOLEAN v22; // al
  CLFS_LSN *v23; // rcx
  CLFS_LSN v24; // rax
  __int64 v25; // r14
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r9
  char v30; // al
  __int64 v31; // rcx
  _QWORD *v32; // r13
  _QWORD *v33; // r12
  char v34; // dl
  int v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // ebx
  char v38; // cl
  const void **v39; // r8
  char v40; // al
  __int64 v41; // rdx
  __int64 v42; // rax
  char v43; // r9
  char v44; // r12
  BOOL v45; // r12d
  int v46; // r12d
  char *v47; // rbx
  char *v48; // rbx
  unsigned __int16 v49; // r12
  char *v50; // rbx
  _QWORD *v51; // rbx
  __int64 v52; // r8
  int CompletionRoutine; // [rsp+20h] [rbp-1A8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1A0h]
  size_t Size; // [rsp+38h] [rbp-190h]
  size_t v56; // [rsp+40h] [rbp-188h]
  size_t v57; // [rsp+40h] [rbp-188h]
  char v58; // [rsp+70h] [rbp-158h]
  char v59; // [rsp+71h] [rbp-157h]
  BOOL v60; // [rsp+74h] [rbp-154h]
  unsigned int v61; // [rsp+78h] [rbp-150h]
  PVOID P; // [rsp+80h] [rbp-148h] BYREF
  __int16 v63[2]; // [rsp+88h] [rbp-140h] BYREF
  int v64; // [rsp+8Ch] [rbp-13Ch]
  UNICODE_STRING v65; // [rsp+90h] [rbp-138h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-128h] BYREF
  unsigned __int16 v67[4]; // [rsp+A8h] [rbp-120h] BYREF
  PVOID v68; // [rsp+B0h] [rbp-118h]
  __int64 v69; // [rsp+B8h] [rbp-110h] BYREF
  void *Src; // [rsp+C0h] [rbp-108h]
  __int64 v71; // [rsp+C8h] [rbp-100h] BYREF
  PVOID PoolWithTag; // [rsp+D0h] [rbp-F8h]
  PVOID v73; // [rsp+D8h] [rbp-F0h] BYREF
  unsigned __int16 v74[4]; // [rsp+E0h] [rbp-E8h] BYREF
  PVOID v75; // [rsp+E8h] [rbp-E0h]
  BOOL v76; // [rsp+F0h] [rbp-D8h]
  CLFS_LSN plsn; // [rsp+F8h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-C8h] BYREF
  _QWORD *v79; // [rsp+108h] [rbp-C0h]
  unsigned __int16 *v80; // [rsp+110h] [rbp-B8h]
  _QWORD v81[2]; // [rsp+118h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+128h] [rbp-A0h]
  __int64 v83[19]; // [rsp+130h] [rbp-98h] BYREF
  char v84; // [rsp+1D0h] [rbp+8h]

  v9 = *(_QWORD *)(a6 + 72);
  v10 = *(_QWORD *)(a5 + 168);
  v66 = 0LL;
  v61 = 0;
  v59 = 0;
  v58 = 0;
  LOBYTE(v6) = 0;
  v64 = v6;
  P = 0LL;
  v73 = 0LL;
  v63[0] = 0;
  v76 = 0;
  Bcb = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v80 = *(unsigned __int16 **)(a1 + 360);
  Src = 0LL;
  v68 = 0LL;
  v75 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v9 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 993721LL;
      goto LABEL_180;
    }
    return 3221225485LL;
  }
  v11 = *(_WORD *)(a6 + 104);
  if ( (v11 & 0x10) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 993730LL);
    return 3221225569LL;
  }
  if ( (v11 & 0x102) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v13 = 993735LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v13);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 993744LL;
LABEL_180:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v15 = *(_QWORD *)(a1 + 72);
  v16 = **(_WORD **)(v15 + 24);
  v65.Length = v16;
  v65.MaximumLength = v16;
  v65.Buffer = (PWCH)(*(_QWORD *)(v15 + 24) + 4LL);
  v17 = v16 == 0;
  if ( v16 && ((v16 & 1) != 0 || !NtfsIsFatNameValid(a4, &v65)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 993771LL;
      goto LABEL_180;
    }
    return 3221225485LL;
  }
  NtfsUpcaseName(*(_QWORD *)(a4 + 848), *(_DWORD *)(a4 + 844), &v65.Length);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v9 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 40) + 4LL) & 0x20) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v13 = 993786LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    return NtfsPostRequest((_DWORD *)a1, (__int64)a3, 0, 0);
  v19 = *(_QWORD *)(v10 + 272);
  LOBYTE(v20) = 0;
  if ( v19 && *(_DWORD *)(v19 + 248) )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    LOBYTE(v20) = 0;
  }
  if ( (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 )
  {
LABEL_35:
    v25 = *(_QWORD *)(v9 + 24);
    v81[1] = v25;
    v26 = *(_QWORD *)(v25 + 168);
    v21 = *(_DWORD *)(v26 + 160) >> 31;
    if ( *(int *)(v26 + 160) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 993895LL);
        LOBYTE(v20) = 0;
      }
      v61 = -1073741790;
      goto LABEL_159;
    }
    NtfsAcquireExclusiveScbEx(a1, v25, 0);
    if ( !*(_WORD *)(v25 + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v25 + 168), v25, 0, 0LL, 0LL, (_OWORD *)(v25 + 632));
    if ( (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 && !*(_WORD *)(a5 + 632) )
      NtfsUpdateNormalizedName(a1, v25, a5, 0LL, 0);
    v20 = 0LL;
    v21 = *(_DWORD *)(a4 + 2444) != 0;
    v60 = *(_DWORD *)(a4 + 2444) != 0;
    v76 = v60;
    LOBYTE(v21) = *(_BYTE *)(*(_QWORD *)(v9 + 208) + 65LL);
    LOBYTE(v27) = v21 & 3;
    if ( (v21 & 3) != 0 )
    {
      if ( (_BYTE)v27 == 3 )
      {
        v35 = (unsigned __int8)v64;
        if ( v17 )
          v35 = 1;
        v64 = v35;
      }
      else
      {
        v58 = 1;
      }
      if ( (v21 & 1) != 0 )
      {
        v32 = (_QWORD *)v9;
        v79 = (_QWORD *)v9;
      }
      else
      {
        v32 = NtfsLookupLcbByFlags(v10, 1);
        v79 = v32;
      }
      v34 = 2;
      if ( (_BYTE)v27 == 2 )
      {
        v33 = (_QWORD *)v9;
        v66 = v9;
      }
      else
      {
        v33 = NtfsLookupLcbByFlags(v10, 2);
        v66 = (__int64)v33;
      }
    }
    else
    {
      if ( v17 )
      {
        v61 = 0;
        *((_QWORD *)a3 + 7) = 1LL;
        goto LABEL_159;
      }
      memset(v83, 0, 0x58uLL);
      LODWORD(v56) = 0;
      if ( !NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 48, 0LL, 0LL, 0, 0LL, v56, (__int64)v83) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 993968, v29, (_DWORD *)(v10 + 8), v10);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F2AB0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 993968LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 993968LL);
      }
      do
      {
        v82 = v83[0] + *(unsigned __int16 *)(v83[0] + 20);
        if ( (*(_BYTE *)(v82 + 65) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 993997LL);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 993997LL);
        }
        if ( v83[5] )
        {
          LODWORD(Size) = 0;
          v30 = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v83);
        }
        else
        {
          LODWORD(v57) = 0;
          v30 = NtfsLookupInFileRecord(a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, v57, (__int64)v83);
        }
      }
      while ( v30 );
      v32 = (_QWORD *)v9;
      v79 = (_QWORD *)v9;
      NtfsCleanupAttributeContext(v31, v83);
      v20 = 0LL;
      v59 = 0;
      v33 = (_QWORD *)v66;
      v34 = 2;
    }
    if ( !v17 )
    {
      v84 = NtfsLookupEntry(a1, v25, 1, &v65.Length, &P, v63, (__int64)v20, v81, &Bcb, v20);
      v20 = 0LL;
      if ( v84 )
      {
        v21 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *(_DWORD *)v81[0] != (_DWORD)v21 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 994106LL);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 994106LL);
        }
        goto LABEL_159;
      }
      v34 = 2;
      *((_BYTE *)P + 65) = 2;
    }
    if ( v32 )
    {
      v36 = v32[26];
      LOBYTE(a5) = *(_BYTE *)(v36 + 65);
      WORD1(v71) = 2 * *(unsigned __int8 *)(v36 + 64);
      LOWORD(v71) = WORD1(v71);
      v37 = WORD1(v71);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, WORD1(v71), 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v32[26] + 66LL), v37);
    }
    else
    {
      v38 = 1;
      v58 = 1;
      if ( !v17 && v80 == v20 && *(unsigned __int16 **)(v25 + 512) == v20 && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
      {
LABEL_87:
        if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
        {
          if ( v17 )
            goto LABEL_97;
          if ( v38 )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags(a1, v10, v27, v34, &v73, v20);
              v20 = 0LL;
              if ( v73 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80010000, 0, 0LL, 0LL, (__int64)v73);
                v20 = 0LL;
                if ( *(_QWORD *)(a1 + 200) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  *(_DWORD *)(a1 + 8) |= 0x10000000u;
                  v20 = 0LL;
                }
              }
            }
          }
        }
        if ( !v17 )
        {
          if ( v33 )
          {
            v39 = (const void **)&v65;
LABEL_99:
            NtfsRenameLcb(a1, (__int64)v33, v39, 2u, 1);
            v20 = 0LL;
            goto LABEL_100;
          }
          goto LABEL_100;
        }
LABEL_97:
        if ( v33 )
        {
          v39 = (const void **)&v71;
          goto LABEL_99;
        }
LABEL_100:
        if ( !v17 )
        {
          v40 = TxfCheckNamePair(a1, v25, (unsigned __int16 *)&v71, &v65.Length, 1);
          v20 = 0LL;
          if ( !v40 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 994268LL);
            NtfsRaiseStatusInternal(a1, -1073741771, 0, v10, 994268LL);
          }
        }
        if ( *(unsigned __int16 **)(a1 + 360) == v20 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v10,
              v27,
              v28,
              CompletionRoutine,
              1,
              (int)v20,
              v20,
              v20,
              v20,
              v20,
              (CLFS_CONTAINER_ID *)v20,
              (int *)v20);
            v20 = 0LL;
          }
          v41 = *(_QWORD *)(v25 + 168);
          if ( (*(_DWORD *)(v41 + 4) & 0x200000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v41,
              v27,
              v28,
              CompletionRoutine,
              2,
              (int)v20,
              v20,
              v20,
              v20,
              v20,
              (CLFS_CONTAINER_ID *)v20,
              (int *)v20);
        }
        if ( v17 )
        {
          v44 = v58;
          v43 = 2;
          if ( !v58 )
            v43 = 3;
          NtfsFindNameViaFlags(a1, v10, v27, v43, &P, 0LL);
          NtfsUpdateFileNameFlags(a1, v10, v25, 0, 0LL, 1);
        }
        else
        {
          if ( v32 )
          {
            v42 = v32[26];
            if ( *(_BYTE *)(v42 + 65) != 1 )
              NtfsUpdateFileNameFlags(a1, v10, v25, 1, v42, 0);
          }
          v44 = v58;
        }
        if ( v44 )
        {
          NtfsRemoveLinkViaFlags(a1, v10, v25, 2, 0LL, (__int64)&v69);
          v45 = v60;
          if ( !v60 )
          {
LABEL_125:
            if ( !v17 )
            {
              v48 = (char *)P;
              *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v10 + 112);
              *(_OWORD *)(v48 + 24) = *(_OWORD *)(v10 + 128);
              *(_OWORD *)(v48 + 40) = *(_OWORD *)(v10 + 144);
              *((_QWORD *)v48 + 7) = *(_QWORD *)(v10 + 160);
              memset(v83, 0, 0x58uLL);
              v59 = 1;
              LODWORD(PostIrpRoutine) = 2 * (unsigned __int8)v48[64] + 66;
              NtfsCreateAttributeWithValue(
                a1,
                v10,
                0x30u,
                0LL,
                v48,
                (size_t)PostIrpRoutine,
                0,
                *(_QWORD *)(v25 + 168) + 8LL,
                1,
                (PVOID *)v83);
              NtfsAddIndexEntry(
                a1,
                v25,
                (__int64)v48,
                2 * (unsigned int)(unsigned __int8)v48[64] + 66,
                v10 + 8,
                0LL,
                0LL);
            }
            if ( v80 )
              TxfSetShortNameInfo(a1, (unsigned __int64)&v69 & -(__int64)(Src != 0LL), a5, *(_DWORD *)(a6 + 4) & 1, v10);
            if ( !v45 || v17 )
            {
              v49 = v74[0];
            }
            else
            {
              v49 = v65.Length + *(_WORD *)(v25 + 632);
              v74[0] = v49;
              if ( v25 != *(_QWORD *)(a4 + 32) )
              {
                v49 += 2;
                v74[0] = v49;
              }
              v74[1] = v49;
              v50 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v49, 0x4646744Eu);
              v75 = v50;
              memmove(v50, *(const void **)(v25 + 640), *(unsigned __int16 *)(v25 + 632));
              *(_WORD *)&v50[2 * ((unsigned __int64)*(unsigned __int16 *)(v25 + 632) >> 1)] = 92;
              memmove(&v50[v49 - v65.Length], v65.Buffer, v65.Length);
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80010000, 0, 0LL, 0LL, (__int64)P);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(v10 + 4) &= ~0x4000u;
            *(_DWORD *)(a1 + 8) |= 0x2000000u;
            FsRtlCheckOplockEx((POPLOCK)(v25 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
            if ( v17 )
            {
              if ( v32 )
                *(_BYTE *)(v32[26] + 65LL) = 0;
              v51 = (_QWORD *)v66;
              if ( v66 )
              {
                NtfsRenameLcb(a1, v66, (const void **)&v71, 0, 0);
                if ( v32 )
                {
                  NtfsCombineLcbs(v32, v51);
                  NtfsFullDeleteLcb(v51[3], (PVOID *)&v66, v52);
                }
              }
            }
            else
            {
              if ( v32 )
                *(_BYTE *)(v32[26] + 65LL) = 1;
              if ( v66 )
                NtfsRenameLcb(a1, v66, (const void **)&v65, 2u, 0);
            }
            *(_DWORD *)(v10 + 4) &= ~0x20u;
            if ( v60 )
            {
              if ( v17 )
              {
                if ( !(_BYTE)v64 )
                  NtfsReportDirNotify(
                    a1,
                    v25,
                    a4,
                    v67,
                    v67[0] - (unsigned __int16)v69,
                    0LL,
                    ((*(_DWORD *)(v10 + 160) & 0x10000000) != 0) + 1,
                    2,
                    *(_QWORD *)(v25 + 168));
              }
              else
              {
                if ( v58 )
                  NtfsReportDirNotify(
                    a1,
                    v25,
                    a4,
                    v67,
                    v67[0] - (unsigned __int16)v69,
                    0LL,
                    ((*(_DWORD *)(v10 + 160) & 0x10000000) != 0) + 1,
                    4,
                    *(_QWORD *)(v25 + 168));
                NtfsReportDirNotify(
                  a1,
                  v25,
                  a4,
                  v74,
                  v49 - v65.Length,
                  0LL,
                  ((*(_DWORD *)(v10 + 160) & 0x10000000) != 0) + 1,
                  5,
                  *(_QWORD *)(v25 + 168));
              }
            }
            NtfsUpdateFcb(*(_QWORD *)(v25 + 168), -1610612720);
            v21 = a6;
            _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x200000u);
            if ( (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x400000u);
            if ( v17 )
            {
              if ( v58 == (_BYTE)v20 )
                *((_QWORD *)a3 + 7) = 1LL;
              else
                *((_QWORD *)a3 + 7) = 2LL;
            }
            goto LABEL_159;
          }
          v67[0] = v69 + *(_WORD *)(v25 + 632);
          if ( v25 != *(_QWORD *)(a4 + 32) )
            v67[0] += 2;
          v46 = v67[0];
          v67[1] = v67[0];
          v47 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v67[0], 0x4646744Eu);
          v68 = v47;
          memmove(v47, *(const void **)(v25 + 640), *(unsigned __int16 *)(v25 + 632));
          *(_WORD *)&v47[2 * ((unsigned __int64)*(unsigned __int16 *)(v25 + 632) >> 1)] = 92;
          memmove(&v47[v46 - (unsigned __int16)v69], Src, (unsigned __int16)v69);
        }
        v45 = v60;
        goto LABEL_125;
      }
      LOBYTE(a5) = 1;
      NtfsFindNameViaFlags(a1, v10, v27, 1, v20, (unsigned __int16 *)&v71);
    }
    v34 = 2;
    v20 = 0LL;
    v38 = v58;
    goto LABEL_87;
  }
  v61 = NtfsProcessTreeForRename((PVOID)a1, a3, a5, v18, &plsn);
  LOBYTE(v20) = 0;
  if ( !v61 )
  {
    v22 = ClfsLsnNull(&plsn);
    LOBYTE(v20) = 0;
    if ( !v22 )
    {
      v23 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0LL, 5, 0, 1);
      v23[2].offset.idxRecord |= 0x8000u;
      v23[5] = plsn;
      v24 = *(CLFS_LSN *)(v10 + 288);
      v23[4] = v24;
      _InterlockedAdd((volatile signed __int32 *)(v24.ullOffset + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v23[4].ullOffset + 48), 1u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 993877LL);
      ExRaiseStatus(-1073741608);
    }
    goto LABEL_35;
  }
LABEL_159:
  if ( v59 != (_BYTE)v20 )
    NtfsCleanupAttributeContext(v21, v83);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v73 )
    ExFreePoolWithTag(v73, 0);
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  if ( v68 )
    ExFreePoolWithTag(v68, 0);
  if ( v75 )
    ExFreePoolWithTag(v75, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v61;
}
