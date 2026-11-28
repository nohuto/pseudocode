/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C01C156C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00ABD84 (NtfsRenameLcb.c)
 *     NtfsUpcaseName @ 0x1C00ABF2C (NtfsUpcaseName.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3DC0 (NtfsFullDeleteLcb.c)
 *     NtfsUpdateFcb @ 0x1C00E6308 (NtfsUpdateFcb.c)
 *     NtfsLookupEntry @ 0x1C00E6688 (NtfsLookupEntry.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfCheckNamePair @ 0x1C013FC64 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0140484 (NtfsIsFatNameValid.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014AB38 (NtfsRemoveLinkViaFlags.c)
 *     NtfsProcessTreeForRename @ 0x1C015C4D0 (NtfsProcessTreeForRename.c)
 *     NtfsFindNameViaFlags @ 0x1C01AAA84 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01ADAB4 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C01F3754 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C01FA360 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r12
  __int64 v9; // rsi
  __int16 v10; // ax
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rcx
  USHORT v15; // bx
  char v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  BOOLEAN v20; // al
  CLFS_LSN *v21; // rcx
  CLFS_LSN v22; // rax
  __int64 v23; // r15
  __int64 v24; // rax
  __int64 v25; // r9
  char v26; // r8
  __int64 v27; // r9
  char v28; // al
  __int64 v29; // rcx
  _QWORD *v30; // r13
  char v31; // dl
  int v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // ebx
  char v35; // cl
  const void **v36; // r8
  char v37; // al
  __int64 v38; // rdx
  __int64 v39; // rax
  char v40; // r9
  char v41; // r12
  int v42; // r12d
  int v43; // r12d
  char *v44; // rbx
  char *v45; // rbx
  unsigned __int16 v46; // r12
  char *v47; // rbx
  __int64 v48; // rcx
  int CompletionRoutine; // [rsp+20h] [rbp-1A8h]
  size_t Size; // [rsp+38h] [rbp-190h]
  char v51; // [rsp+70h] [rbp-158h]
  char v52; // [rsp+71h] [rbp-157h]
  USHORT v53; // [rsp+72h] [rbp-156h]
  int v54; // [rsp+78h] [rbp-150h]
  unsigned int v55; // [rsp+7Ch] [rbp-14Ch]
  _QWORD *v56; // [rsp+80h] [rbp-148h] BYREF
  PVOID P; // [rsp+88h] [rbp-140h] BYREF
  _WORD v58[2]; // [rsp+90h] [rbp-138h] BYREF
  int v59; // [rsp+94h] [rbp-134h]
  UNICODE_STRING v60; // [rsp+98h] [rbp-130h] BYREF
  unsigned __int16 v61[4]; // [rsp+A8h] [rbp-120h] BYREF
  PVOID v62; // [rsp+B0h] [rbp-118h]
  __int64 v63; // [rsp+B8h] [rbp-110h] BYREF
  void *Src; // [rsp+C0h] [rbp-108h]
  __int64 v65; // [rsp+C8h] [rbp-100h] BYREF
  PVOID PoolWithTag; // [rsp+D0h] [rbp-F8h]
  PVOID v67; // [rsp+D8h] [rbp-F0h] BYREF
  unsigned __int16 v68[4]; // [rsp+E0h] [rbp-E8h] BYREF
  PVOID v69; // [rsp+E8h] [rbp-E0h]
  CLFS_LSN plsn; // [rsp+F0h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+F8h] [rbp-D0h] BYREF
  _QWORD *v72; // [rsp+100h] [rbp-C8h]
  __int64 v73; // [rsp+108h] [rbp-C0h]
  _QWORD v74[2]; // [rsp+110h] [rbp-B8h] BYREF
  __int64 v75; // [rsp+120h] [rbp-A8h]
  __int64 v76[19]; // [rsp+130h] [rbp-98h] BYREF
  char v77; // [rsp+1D0h] [rbp+8h]

  v8 = *(_QWORD **)(a6 + 72);
  v9 = *(_QWORD *)(a5 + 168);
  v56 = 0LL;
  v55 = 0;
  v52 = 0;
  v51 = 0;
  v59 = 0;
  P = 0LL;
  v67 = 0LL;
  v58[0] = 0;
  Bcb = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v73 = *(_QWORD *)(a1 + 360);
  Src = 0LL;
  v62 = 0LL;
  v69 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v8 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 994078LL;
      goto LABEL_180;
    }
    return 3221225485LL;
  }
  v10 = *(_WORD *)(a6 + 104);
  if ( (v10 & 0x10) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 994087LL);
    return 3221225569LL;
  }
  if ( (v10 & 0x102) == 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225506LL;
    v12 = 994092LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v12);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 994101LL;
LABEL_180:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a1 + 72);
  v15 = **(_WORD **)(v14 + 24);
  v53 = v15;
  v60.Length = v15;
  v60.MaximumLength = v15;
  v60.Buffer = (PWCH)(*(_QWORD *)(v14 + 24) + 4LL);
  if ( v15 && ((v15 & 1) != 0 || !NtfsIsFatNameValid(a4, &v60)) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 994128LL;
      goto LABEL_180;
    }
    return 3221225485LL;
  }
  NtfsUpcaseName(*(_QWORD *)(a4 + 848), *(_DWORD *)(a4 + 844), &v60.Length);
  if ( (*((_DWORD *)v8 + 1) & 1) != 0 || (*(_BYTE *)(v8[27] + 65LL) & 3) != 0 && (*(_DWORD *)(v8[6] + 4LL) & 0x20) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225506LL;
    v12 = 994143LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    return NtfsPostRequest((char *)a1, (__int64)a3, 0, 0);
  v17 = *(_QWORD *)(v9 + 272);
  LOBYTE(v18) = 0;
  if ( v17 && *(_DWORD *)(v17 + 248) )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    LOBYTE(v18) = 0;
  }
  if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 )
  {
    v55 = NtfsProcessTreeForRename((PVOID)a1, a3, a5, v16, &plsn);
    LOBYTE(v18) = 0;
    if ( v55 )
      goto LABEL_159;
    v20 = ClfsLsnNull(&plsn);
    LOBYTE(v18) = 0;
    if ( !v20 )
    {
      v21 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0LL, 5, 0, 1);
      v21[2].offset.idxRecord |= 0x8000u;
      v21[5] = plsn;
      v22 = *(CLFS_LSN *)(v9 + 288);
      v21[4] = v22;
      _InterlockedAdd((volatile signed __int32 *)(v22.ullOffset + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v21[4].ullOffset + 48), 1u);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 994234LL);
      ExRaiseStatus(-1073741608);
    }
  }
  v23 = v8[3];
  v74[1] = v23;
  v24 = *(_QWORD *)(v23 + 168);
  v19 = *(_DWORD *)(v24 + 160) >> 31;
  if ( *(int *)(v24 + 160) < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 994252LL);
      LOBYTE(v18) = 0;
    }
    v55 = -1073741790;
    goto LABEL_159;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 0);
  v19 = 0LL;
  if ( !*(_WORD *)(v23 + 640) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v23 + 168), v23, 0, 0LL, 0LL, (_OWORD *)(v23 + 640));
    v19 = 0LL;
  }
  if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 && !*(_WORD *)(a5 + 640) )
    NtfsUpdateNormalizedName(a1, v23, a5, 0LL, 0);
  v54 = *(_DWORD *)(a4 + 2444);
  LOBYTE(v19) = *(_BYTE *)(v8[27] + 65LL);
  v26 = v19 & 3;
  if ( (v19 & 3) != 0 )
  {
    if ( v26 == 3 )
    {
      v32 = (unsigned __int8)v59;
      if ( !v15 )
        v32 = 1;
      v59 = v32;
    }
    else
    {
      v51 = 1;
    }
    if ( (v19 & 1) != 0 )
    {
      v30 = v8;
      v72 = v8;
    }
    else
    {
      v30 = NtfsLookupLcbByFlags(v9, 1);
      v72 = v30;
    }
    v31 = 2;
    if ( v26 != 2 )
      v8 = NtfsLookupLcbByFlags(v9, 2);
    v56 = v8;
    v18 = 0LL;
  }
  else
  {
    LOBYTE(v18) = 0;
    if ( !v15 )
    {
      v55 = 0;
LABEL_158:
      *((_QWORD *)a3 + 7) = 1LL;
      goto LABEL_159;
    }
    memset(v76, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v76) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 994325, v27, (int *)(v9 + 8), v9, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F2C15LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 994325LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 994325LL);
    }
    do
    {
      v75 = v76[0] + *(unsigned __int16 *)(v76[0] + 20);
      if ( (*(_BYTE *)(v75 + 65) & 3) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 994354LL);
        NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 994354LL);
      }
      if ( v76[5] )
      {
        LODWORD(Size) = 0;
        v28 = NtfsLookupExternalAttribute(a1, v9, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v76);
      }
      else
      {
        v28 = NtfsLookupInFileRecord(a1, v9, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
      }
    }
    while ( v28 );
    v30 = v8;
    v72 = v8;
    NtfsCleanupAttributeContext(v29, v76);
    v18 = 0LL;
    v52 = 0;
    v8 = v56;
    v31 = 2;
  }
  if ( v15 )
  {
    v77 = NtfsLookupEntry(a1, v23, 1, &v60.Length, &P, v58, 0LL, v74, &Bcb, 0LL);
    v18 = 0LL;
    if ( v77 )
    {
      v19 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
      if ( *(_DWORD *)v74[0] != (_DWORD)v19 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 994463LL);
        NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 994463LL);
      }
      goto LABEL_159;
    }
    v31 = 2;
    *((_BYTE *)P + 65) = 2;
  }
  if ( v30 )
  {
    v33 = v30[27];
    LOBYTE(a5) = *(_BYTE *)(v33 + 65);
    WORD1(v65) = 2 * *(unsigned __int8 *)(v33 + 64);
    LOWORD(v65) = WORD1(v65);
    v34 = WORD1(v65);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, WORD1(v65), 0x4646744Eu);
    memmove(PoolWithTag, (const void *)(v30[27] + 66LL), v34);
    v15 = v53;
LABEL_86:
    v31 = 2;
    v18 = 0LL;
    v35 = v51;
    goto LABEL_87;
  }
  v35 = 1;
  v51 = 1;
  if ( !v15 || v73 || *(_QWORD *)(v23 + 512) || (*(_DWORD *)(v9 + 4) & 0x20) != 0 )
  {
    LOBYTE(a5) = 1;
    NtfsFindNameViaFlags(a1, v9, 0LL, 1, 0LL, (unsigned __int16 *)&v65);
    goto LABEL_86;
  }
LABEL_87:
  if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
  {
    if ( !v15 )
      goto LABEL_97;
    if ( v35 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
      {
        NtfsFindNameViaFlags(a1, v9, 0LL, v31, &v67, 0LL);
        v18 = 0LL;
        if ( v67 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80010000, 0, 0LL, 0LL, v67);
          v18 = 0LL;
          if ( *(_QWORD *)(a1 + 200) )
          {
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(a1 + 8) |= 0x10000000u;
            v18 = 0LL;
          }
        }
      }
    }
  }
  if ( v15 )
  {
    if ( v8 )
    {
      v36 = (const void **)&v60;
LABEL_99:
      NtfsRenameLcb(a1, (__int64)v8, v36, 2u, 1);
      v18 = 0LL;
      goto LABEL_100;
    }
    goto LABEL_100;
  }
LABEL_97:
  if ( v8 )
  {
    v36 = (const void **)&v65;
    goto LABEL_99;
  }
LABEL_100:
  if ( v15 )
  {
    v37 = TxfCheckNamePair(a1, v23, (__int64)&v65, (__int64)&v60, 1);
    v18 = 0LL;
    if ( !v37 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 994625LL);
      NtfsRaiseStatusInternal(a1, -1073741771, 0, v9, 994625LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers(a1, v9, 0LL, v25, CompletionRoutine, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v18 = 0LL;
    }
    v38 = *(_QWORD *)(v23 + 168);
    if ( (*(_DWORD *)(v38 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v38, 0LL, v25, CompletionRoutine, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v15 )
  {
    if ( v30 )
    {
      v39 = v30[27];
      if ( *(_BYTE *)(v39 + 65) != 1 )
        NtfsUpdateFileNameFlags(a1, v9, v23, 1, v39, 0);
    }
    v41 = v51;
  }
  else
  {
    v41 = v51;
    v40 = 2;
    if ( !v51 )
      v40 = 3;
    NtfsFindNameViaFlags(a1, v9, v18, v40, &P, 0LL);
    NtfsUpdateFileNameFlags(a1, v9, v23, 0, 0LL, 1);
  }
  if ( !v41 )
    goto LABEL_124;
  NtfsRemoveLinkViaFlags((_QWORD *)a1, v9, v23, 2, 0LL, (__int64)&v63);
  v42 = v54;
  if ( v54 )
  {
    v61[0] = v63 + *(_WORD *)(v23 + 640);
    if ( v23 != *(_QWORD *)(a4 + 32) )
      v61[0] += 2;
    v43 = v61[0];
    v61[1] = v61[0];
    v44 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v61[0], 0x4646744Eu);
    v62 = v44;
    memmove(v44, *(const void **)(v23 + 648), *(unsigned __int16 *)(v23 + 640));
    *(_WORD *)&v44[2 * ((unsigned __int64)*(unsigned __int16 *)(v23 + 640) >> 1)] = 92;
    memmove(&v44[v43 - (unsigned __int16)v63], Src, (unsigned __int16)v63);
    v15 = v53;
LABEL_124:
    v42 = v54;
  }
  if ( v15 )
  {
    v45 = (char *)P;
    *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 112);
    *(_OWORD *)(v45 + 24) = *(_OWORD *)(v9 + 128);
    *(_OWORD *)(v45 + 40) = *(_OWORD *)(v9 + 144);
    *((_QWORD *)v45 + 7) = *(_QWORD *)(v9 + 160);
    memset(v76, 0, 0x58uLL);
    v52 = 1;
    NtfsCreateAttributeWithValue(
      a1,
      v9,
      0x30u,
      0LL,
      v45,
      2 * (unsigned __int8)v45[64] + 66,
      0,
      *(_QWORD *)(v23 + 168) + 8LL,
      1,
      (unsigned int **)v76);
    NtfsAddIndexEntry(a1, v23, (__int64)v45, 2 * (unsigned int)(unsigned __int8)v45[64] + 66, v9 + 8, 0LL, 0LL);
    v15 = v53;
  }
  if ( v73 )
    TxfSetShortNameInfo(
      a1,
      v23,
      (unsigned int)&v65,
      (unsigned __int64)&v60 & -(__int64)(v15 != 0),
      (unsigned __int64)&v63 & -(__int64)(Src != 0LL),
      a5,
      *(_DWORD *)(a6 + 4) & 1,
      v9);
  if ( v42 && v15 )
  {
    v46 = v60.Length + *(_WORD *)(v23 + 640);
    v68[0] = v46;
    if ( v23 != *(_QWORD *)(a4 + 32) )
    {
      v46 += 2;
      v68[0] = v46;
    }
    v68[1] = v46;
    v47 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v46, 0x4646744Eu);
    v69 = v47;
    memmove(v47, *(const void **)(v23 + 648), *(unsigned __int16 *)(v23 + 640));
    *(_WORD *)&v47[2 * ((unsigned __int64)*(unsigned __int16 *)(v23 + 640) >> 1)] = 92;
    memmove(&v47[v46 - v60.Length], v60.Buffer, v60.Length);
  }
  else
  {
    v46 = v68[0];
  }
  NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80010000, 0, 0LL, 0LL, P);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(v9 + 4) &= ~0x4000u;
  *(_DWORD *)(a1 + 8) |= 0x2000000u;
  FsRtlCheckOplockEx((POPLOCK)(v23 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
  if ( v53 )
  {
    if ( v30 )
      *(_BYTE *)(v30[27] + 65LL) = 1;
    if ( v56 )
      NtfsRenameLcb(a1, (__int64)v56, (const void **)&v60, 2u, 0);
  }
  else
  {
    if ( v30 )
      *(_BYTE *)(v30[27] + 65LL) = 0;
    if ( v56 )
    {
      NtfsRenameLcb(a1, (__int64)v56, (const void **)&v65, 0, 0);
      if ( v30 )
      {
        NtfsCombineLcbs(v30, v56);
        NtfsFullDeleteLcb(v48, v56[3], (__int64 *)&v56);
      }
    }
  }
  *(_DWORD *)(v9 + 4) &= ~0x20u;
  if ( v54 )
  {
    if ( v53 )
    {
      if ( v51 )
        NtfsReportDirNotify(
          a1,
          v23,
          a4,
          v61,
          v61[0] - (unsigned __int16)v63,
          0LL,
          ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
          4,
          *(_QWORD *)(v23 + 168),
          v9);
      NtfsReportDirNotify(
        a1,
        v23,
        a4,
        v68,
        v46 - v60.Length,
        0LL,
        ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
        5,
        *(_QWORD *)(v23 + 168),
        v9);
    }
    else if ( !(_BYTE)v59 )
    {
      NtfsReportDirNotify(
        a1,
        v23,
        a4,
        v61,
        v61[0] - (unsigned __int16)v63,
        0LL,
        ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
        2,
        *(_QWORD *)(v23 + 168),
        v9);
    }
  }
  NtfsUpdateFcb(*(_QWORD *)(v23 + 168), -1610612720);
  v19 = a6;
  _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x200000u);
  if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x400000u);
  if ( v53 )
    goto LABEL_159;
  if ( v51 == (_BYTE)v18 )
    goto LABEL_158;
  *((_QWORD *)a3 + 7) = 2LL;
LABEL_159:
  if ( v52 != (_BYTE)v18 )
    NtfsCleanupAttributeContext(v19, v76);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v67 )
    ExFreePoolWithTag(v67, 0);
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  if ( v62 )
    ExFreePoolWithTag(v62, 0);
  if ( v69 )
    ExFreePoolWithTag(v69, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v55;
}
