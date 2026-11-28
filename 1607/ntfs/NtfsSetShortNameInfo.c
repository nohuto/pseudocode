/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C018F150
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcb @ 0x1C00A30D4 (NtfsUpdateFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3EE0 (NtfsFullDeleteLcb.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F2570 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00F2A14 (NtfsRenameLcb.c)
 *     NtfsUpcaseName @ 0x1C00F2CF8 (NtfsUpcaseName.c)
 *     NtfsLookupEntry @ 0x1C00F2FE8 (NtfsLookupEntry.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     TxfCheckNamePair @ 0x1C010D3B8 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C01118E4 (NtfsIsFatNameValid.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsProcessTreeForRename @ 0x1C014B324 (NtfsProcessTreeForRename.c)
 *     NtfsFindNameViaFlags @ 0x1C01767E4 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01C4A1C (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C01D2844 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int16 v10; // ax
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rcx
  USHORT v15; // dx
  bool v16; // r15
  char v17; // r9
  __int64 v18; // rax
  unsigned __int16 *v19; // r11
  __int64 v20; // rcx
  BOOLEAN v21; // al
  CLFS_LSN *v22; // rcx
  CLFS_LSN v23; // rax
  __int64 v24; // r14
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // r13
  __int64 v29; // r12
  __int64 v30; // r8
  BOOL v31; // eax
  __int64 v32; // r9
  char v33; // al
  __int64 v34; // rcx
  _QWORD *v35; // r13
  __int64 *v36; // r12
  int v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // ebx
  char v40; // cl
  const void **v41; // r8
  char v42; // al
  __int64 v43; // rdx
  __int64 v44; // rax
  char v45; // r9
  unsigned int v46; // r12d
  char *v47; // rbx
  char *v48; // rbx
  BOOL v49; // ebx
  char *v50; // rbx
  int CompletionRoutine; // [rsp+20h] [rbp-1B8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1B0h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t v54; // [rsp+40h] [rbp-198h]
  size_t v55; // [rsp+40h] [rbp-198h]
  char v56; // [rsp+70h] [rbp-168h]
  char v57; // [rsp+71h] [rbp-167h]
  unsigned int v58; // [rsp+74h] [rbp-164h]
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int16 v60[2]; // [rsp+80h] [rbp-158h] BYREF
  BOOL v61; // [rsp+84h] [rbp-154h]
  int v62; // [rsp+88h] [rbp-150h]
  UNICODE_STRING v63; // [rsp+90h] [rbp-148h] BYREF
  int v64; // [rsp+A0h] [rbp-138h]
  __int64 *v65; // [rsp+A8h] [rbp-130h] BYREF
  unsigned __int16 v66; // [rsp+B0h] [rbp-128h] BYREF
  void *Src; // [rsp+B8h] [rbp-120h]
  __int64 v68; // [rsp+C0h] [rbp-118h] BYREF
  PVOID PoolWithTag; // [rsp+C8h] [rbp-110h]
  __int64 v70; // [rsp+D0h] [rbp-108h]
  PVOID v71; // [rsp+D8h] [rbp-100h] BYREF
  unsigned __int16 v72[4]; // [rsp+E0h] [rbp-F8h] BYREF
  PVOID v73; // [rsp+E8h] [rbp-F0h]
  BOOL v74; // [rsp+F0h] [rbp-E8h]
  unsigned int v75; // [rsp+F4h] [rbp-E4h]
  CLFS_LSN plsn; // [rsp+F8h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-D8h] BYREF
  unsigned __int16 v78[4]; // [rsp+108h] [rbp-D0h] BYREF
  PVOID v79; // [rsp+110h] [rbp-C8h]
  _QWORD *v80; // [rsp+118h] [rbp-C0h]
  unsigned __int16 *v81; // [rsp+120h] [rbp-B8h]
  _QWORD v82[2]; // [rsp+128h] [rbp-B0h] BYREF
  __int64 v83; // [rsp+138h] [rbp-A0h]
  __int64 v84[19]; // [rsp+140h] [rbp-98h] BYREF
  char v85; // [rsp+1E0h] [rbp+8h]

  v8 = *(_QWORD *)(a6 + 72);
  v9 = *(_QWORD *)(a5 + 168);
  v65 = 0LL;
  v58 = 0;
  v70 = 0LL;
  v64 = 0;
  v57 = 0;
  v56 = 0;
  v62 = 0;
  P = 0LL;
  v71 = 0LL;
  v60[0] = 0;
  v74 = 0;
  Bcb = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v81 = *(unsigned __int16 **)(a1 + 360);
  Src = 0LL;
  v73 = 0LL;
  v79 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v8 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 993592LL;
      goto LABEL_188;
    }
    return 3221225485LL;
  }
  v10 = *(_WORD *)(a6 + 104);
  if ( (v10 & 0x10) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 993601LL);
    return 3221225569LL;
  }
  if ( (v10 & 0x102) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v12 = 993606LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v12);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 993615LL;
LABEL_188:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a1 + 72);
  v15 = **(_WORD **)(v14 + 24);
  v63.Length = v15;
  v63.MaximumLength = v15;
  v63.Buffer = (PWCH)(*(_QWORD *)(v14 + 24) + 4LL);
  v16 = v15 == 0;
  if ( v15 && ((v15 & 1) != 0 || !NtfsIsFatNameValid(a4, &v63)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 993642LL;
      goto LABEL_188;
    }
    return 3221225485LL;
  }
  NtfsUpcaseName(*(_QWORD *)(a4 + 800), *(_DWORD *)(a4 + 796), &v63.Length);
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 4LL) & 0x20) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v12 = 993657LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    return NtfsPostRequest((_DWORD *)a1, (__int64)a3, 0, 0);
  v18 = *(_QWORD *)(v9 + 264);
  LOBYTE(v19) = 0;
  if ( v18 && *(_DWORD *)(v18 + 248) )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    LOBYTE(v19) = 0;
  }
  if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
  {
LABEL_35:
    v24 = *(_QWORD *)(v8 + 24);
    v82[1] = v24;
    v20 = *(unsigned int *)(*(_QWORD *)(v24 + 168) + 160LL);
    if ( (int)v20 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 993766LL);
        LOBYTE(v19) = 0;
      }
      v58 = -1073741790;
      goto LABEL_167;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v24, 0);
    v20 = 0LL;
    if ( !*(_WORD *)(v24 + 632) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v24 + 168), v24, 0, 0LL, 0LL, (_OWORD *)(v24 + 632));
      v20 = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 && !*(_WORD *)(a5 + 632) )
      NtfsUpdateNormalizedName(a1, v24, a5, 0LL, 0);
    v19 = 0LL;
    if ( v16 )
    {
      v29 = a4;
    }
    else
    {
      v27 = *(unsigned __int16 *)(v24 + 632);
      v28 = v27 + (unsigned int)v63.Length;
      v70 = v28;
      v64 = v27 + v63.Length;
      v29 = a4;
      if ( v24 != *(_QWORD *)(a4 + 32) )
      {
        v28 += 2LL;
        v70 = v28;
        v64 = v28;
      }
      if ( (unsigned int)v28 > 0xFFFE )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          v58 = -1073741562;
          goto LABEL_167;
        }
        v30 = 993811LL;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v30);
        LOBYTE(v19) = 0;
        goto LABEL_51;
      }
    }
    v31 = *(_DWORD *)(v29 + 2396) != 0;
    v61 = v31;
    v74 = v31;
    LOBYTE(v20) = *(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL);
    LOBYTE(v25) = v20 & 3;
    if ( (v20 & 3) != 0 )
    {
      if ( (_BYTE)v25 == 3 )
      {
        v37 = (unsigned __int8)v62;
        if ( v16 )
          v37 = 1;
        v62 = v37;
      }
      else
      {
        v56 = 1;
      }
      if ( (v20 & 1) != 0 )
      {
        v35 = (_QWORD *)v8;
        v80 = (_QWORD *)v8;
      }
      else
      {
        v35 = NtfsLookupLcbByFlags(v9, 1);
        v80 = v35;
      }
      if ( (_BYTE)v25 == 2 )
      {
        v36 = (__int64 *)v8;
        v65 = (__int64 *)v8;
      }
      else
      {
        v36 = NtfsLookupLcbByFlags(v9, 2);
        v65 = v36;
      }
    }
    else
    {
      if ( v16 )
      {
        v58 = 0;
        *((_QWORD *)a3 + 7) = 1LL;
        goto LABEL_167;
      }
      memset(v84, 0, 0x58uLL);
      LODWORD(v54) = 0;
      if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v54, (__int64)v84) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 993859, v32, (_DWORD *)(v9 + 8), v9);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F2A43LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 993859LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 993859LL);
      }
      do
      {
        v83 = v84[0] + *(unsigned __int16 *)(v84[0] + 20);
        if ( (*(_BYTE *)(v83 + 65) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 993888LL);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 993888LL);
        }
        if ( v84[5] )
        {
          LODWORD(Size) = 0;
          v33 = NtfsLookupExternalAttribute(a1, v9, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v84);
        }
        else
        {
          LODWORD(v55) = 0;
          v33 = NtfsLookupInFileRecord(a1, v9, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v55, (__int64)v84);
        }
      }
      while ( v33 );
      v35 = (_QWORD *)v8;
      v80 = (_QWORD *)v8;
      NtfsCleanupAttributeContext(v34, v84);
      v19 = 0LL;
      v57 = 0;
      v36 = v65;
    }
    if ( !v16 )
    {
      v85 = NtfsLookupEntry(a1, v24, 1, &v63.Length, &P, v60, (__int64)v19, v82, &Bcb, v19);
      v19 = 0LL;
      if ( v85 )
      {
        v20 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *(_DWORD *)v82[0] != (_DWORD)v20 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 993997LL);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 993997LL);
        }
        goto LABEL_167;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v35 )
    {
      v38 = v35[26];
      LOBYTE(a5) = *(_BYTE *)(v38 + 65);
      WORD1(v68) = 2 * *(unsigned __int8 *)(v38 + 64);
      LOWORD(v68) = WORD1(v68);
      v39 = WORD1(v68);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, WORD1(v68), 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v35[26] + 66LL), v39);
    }
    else
    {
      v40 = 1;
      v56 = 1;
      if ( !v16 && v81 == v19 && *(unsigned __int16 **)(v24 + 512) == v19 && (*(_DWORD *)(v9 + 4) & 0x20) == 0 )
      {
LABEL_96:
        if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
        {
          if ( v16 )
            goto LABEL_106;
          if ( v40 )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags(a1, v9, v25, 2, &v71, v19);
              v19 = 0LL;
              if ( v71 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, 0LL, 0LL, (__int64)v71);
                v19 = 0LL;
                if ( *(_QWORD *)(a1 + 200) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  *(_DWORD *)(a1 + 8) |= 0x10000000u;
                  v19 = 0LL;
                }
              }
            }
          }
        }
        if ( !v16 )
        {
          if ( v36 )
          {
            v41 = (const void **)&v63;
LABEL_108:
            NtfsRenameLcb(a1, (__int64)v36, v41, 2u, 1);
            v19 = 0LL;
            goto LABEL_109;
          }
          goto LABEL_109;
        }
LABEL_106:
        if ( v36 )
        {
          v41 = (const void **)&v68;
          goto LABEL_108;
        }
LABEL_109:
        if ( !v16 )
        {
          v42 = TxfCheckNamePair(a1, v24, (unsigned __int16 *)&v68, &v63.Length, 1);
          v19 = 0LL;
          if ( !v42 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 994159LL);
            NtfsRaiseStatusInternal(a1, -1073741771, 0, v9, 994159LL);
          }
        }
        if ( *(unsigned __int16 **)(a1 + 360) == v19 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v9,
              v25,
              v26,
              CompletionRoutine,
              1,
              (int)v19,
              v19,
              v19,
              v19,
              v19,
              (CLFS_CONTAINER_ID *)v19,
              v19);
            v19 = 0LL;
          }
          v43 = *(_QWORD *)(v24 + 168);
          if ( (*(_DWORD *)(v43 + 4) & 0x200000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v43,
              v25,
              v26,
              CompletionRoutine,
              2,
              (int)v19,
              v19,
              v19,
              v19,
              v19,
              (CLFS_CONTAINER_ID *)v19,
              v19);
            v19 = 0LL;
          }
        }
        if ( v16 )
        {
          v45 = 2;
          if ( v56 == (_BYTE)v19 )
            v45 = 3;
          NtfsFindNameViaFlags(a1, v9, v25, v45, &P, v19);
          NtfsUpdateFileNameFlags(a1, v9, v24, 0, 0LL, 1);
          v19 = 0LL;
        }
        else if ( v35 )
        {
          v44 = v35[26];
          if ( *(_BYTE *)(v44 + 65) != 1 )
          {
            NtfsUpdateFileNameFlags(a1, v9, v24, 1, v44, (char)v19);
            v19 = 0LL;
          }
        }
        if ( v56 != (_BYTE)v19 )
        {
          NtfsRemoveLinkViaFlags(a1, v9, v24, 2, (__int64)v19, (__int64)&v66);
          v19 = 0LL;
          if ( v61 )
          {
            v46 = v66 + *(unsigned __int16 *)(v24 + 632);
            v75 = v46;
            if ( v24 != *(_QWORD *)(a4 + 32) )
            {
              v46 += 2;
              v75 = v46;
            }
            if ( v46 > 0xFFFE )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_51;
              v30 = 994257LL;
              goto LABEL_50;
            }
            v72[0] = v46;
            v72[1] = v46;
            v47 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v46, 0x4646744Eu);
            v73 = v47;
            memmove(v47, *(const void **)(v24 + 640), *(unsigned __int16 *)(v24 + 632));
            *(_WORD *)&v47[2 * ((unsigned __int64)*(unsigned __int16 *)(v24 + 632) >> 1)] = 92;
            memmove(&v47[(unsigned __int16)v46 - v66], Src, v66);
            v36 = v65;
            v19 = 0LL;
          }
        }
        if ( !v16 )
        {
          v48 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 112);
          *(_OWORD *)(v48 + 24) = *(_OWORD *)(v9 + 128);
          *(_OWORD *)(v48 + 40) = *(_OWORD *)(v9 + 144);
          *((_QWORD *)v48 + 7) = *(_QWORD *)(v9 + 160);
          memset(v84, 0, 0x58uLL);
          v57 = 1;
          LODWORD(PostIrpRoutine) = 2 * (unsigned __int8)v48[64] + 66;
          NtfsCreateAttributeWithValue(
            a1,
            v9,
            0x30u,
            0LL,
            v48,
            (SIZE_T)PostIrpRoutine,
            0,
            *(_QWORD *)(v24 + 168) + 8LL,
            1,
            (PVOID *)v84);
          NtfsAddIndexEntry(a1, v24, (__int64)v48, 2 * (unsigned int)(unsigned __int8)v48[64] + 66, v9 + 8, 0LL, 0LL);
          v19 = 0LL;
        }
        if ( v81 != v19 )
        {
          TxfSetShortNameInfo(a1, (unsigned __int64)&v66 & -(__int64)(Src != 0LL), a5, *(_BYTE *)(a6 + 4) & 1, v9);
          v19 = 0LL;
        }
        v49 = v61;
        if ( v61 && !v16 )
        {
          v78[0] = v70;
          v78[1] = v70;
          v50 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v70, 0x4646744Eu);
          v79 = v50;
          memmove(v50, *(const void **)(v24 + 640), *(unsigned __int16 *)(v24 + 632));
          *(_WORD *)&v50[2 * ((unsigned __int64)*(unsigned __int16 *)(v24 + 632) >> 1)] = 92;
          memmove(&v50[(unsigned __int16)v70 - v63.Length], v63.Buffer, v63.Length);
          v49 = v61;
          v19 = 0LL;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, (__int64)v19, (__int64)v19, (__int64)P);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(v9 + 4) &= ~0x4000u;
        *(_DWORD *)(a1 + 8) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v24 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
        if ( v16 )
        {
          if ( v35 )
            *(_BYTE *)(v35[26] + 65LL) = 0;
          if ( v36 )
          {
            NtfsRenameLcb(a1, (__int64)v36, (const void **)&v68, 0, 0);
            if ( v35 )
            {
              NtfsCombineLcbs(v35, v36);
              NtfsFullDeleteLcb(v36[3], (PVOID *)&v65);
            }
          }
        }
        else
        {
          if ( v35 )
            *(_BYTE *)(v35[26] + 65LL) = 1;
          if ( v36 )
            NtfsRenameLcb(a1, (__int64)v36, (const void **)&v63, 2u, 0);
        }
        *(_DWORD *)(v9 + 4) &= ~0x20u;
        if ( v49 )
        {
          if ( v16 )
          {
            if ( !(_BYTE)v62 )
              NtfsReportDirNotify(
                a1,
                v24,
                a4,
                v72,
                v72[0] - v66,
                0LL,
                ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
                2,
                *(_QWORD *)(v24 + 168));
          }
          else
          {
            if ( v56 )
              NtfsReportDirNotify(
                a1,
                v24,
                a4,
                v72,
                v72[0] - v66,
                0LL,
                ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v24 + 168));
            NtfsReportDirNotify(
              a1,
              v24,
              a4,
              v78,
              v78[0] - v63.Length,
              0LL,
              ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v24 + 168));
          }
        }
        NtfsUpdateFcb(*(_QWORD *)(v24 + 168), -1610612720);
        v20 = a6;
        _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x200000u);
        if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x400000u);
        if ( v16 )
        {
          if ( v56 == (_BYTE)v19 )
            *((_QWORD *)a3 + 7) = 1LL;
          else
            *((_QWORD *)a3 + 7) = 2LL;
        }
        goto LABEL_167;
      }
      LOBYTE(a5) = 1;
      NtfsFindNameViaFlags(a1, v9, v25, 1, v19, (unsigned __int16 *)&v68);
    }
    v19 = 0LL;
    v40 = v56;
    goto LABEL_96;
  }
  v58 = NtfsProcessTreeForRename((PVOID)a1, a3, a5, v17, &plsn);
  LOBYTE(v19) = 0;
  if ( !v58 )
  {
    v21 = ClfsLsnNull(&plsn);
    LOBYTE(v19) = 0;
    if ( !v21 )
    {
      v22 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0LL, 5, 0, 1);
      v22[2].offset.idxRecord |= 0x8000u;
      v22[5] = plsn;
      v23 = *(CLFS_LSN *)(v9 + 280);
      v22[4] = v23;
      _InterlockedAdd((volatile signed __int32 *)(v23.ullOffset + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v22[4].ullOffset + 48), 1u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 993748LL);
      ExRaiseStatus(-1073741608);
    }
    goto LABEL_35;
  }
LABEL_167:
  if ( v57 != (_BYTE)v19 )
    NtfsCleanupAttributeContext(v20, v84);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v71 )
    ExFreePoolWithTag(v71, 0);
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  if ( v73 )
    ExFreePoolWithTag(v73, 0);
  if ( v79 )
    ExFreePoolWithTag(v79, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v58;
}
