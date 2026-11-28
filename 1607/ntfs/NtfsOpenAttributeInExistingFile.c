/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C0046024 (TxfCurrentCommittedVersion.c)
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsOpenExistingAttr @ 0x1C00BD820 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00BDB30 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00DA9B8 (NtfsUpdateScbFromMemory.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C0109B38 (TxfUseCurrentFileInfo.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C010A6F8 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfCreateTxfScb @ 0x1C01CA808 (TxfCreateTxfScb.c)
 *     TxfDereferenceTxfScb @ 0x1C01CC3DC (TxfDereferenceTxfScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfGetTransFileInfo @ 0x1C01CD044 (TxfGetTransFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01D1440 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        UNICODE_STRING *a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  unsigned int v9; // esi
  __int64 v11; // rdi
  int v12; // esi
  int v13; // eax
  unsigned int v14; // r14d
  unsigned int v15; // eax
  __int64 result; // rax
  __int64 v17; // rsi
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 TxfScb; // rax
  __int64 v21; // r8
  bool v22; // zf
  char v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int16 v28; // r8
  __int16 v29; // ax
  __int16 v30; // cx
  __int64 v31; // rdx
  char v32; // r14
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // edx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int32 v42; // ebx
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // [rsp+20h] [rbp-1B8h]
  size_t v46; // [rsp+40h] [rbp-198h]
  size_t v47; // [rsp+40h] [rbp-198h]
  char v48; // [rsp+60h] [rbp-178h]
  char v49; // [rsp+68h] [rbp-170h]
  int v50; // [rsp+68h] [rbp-170h]
  __int64 v51; // [rsp+70h] [rbp-168h]
  int v52; // [rsp+78h] [rbp-160h] BYREF
  int v53[2]; // [rsp+80h] [rbp-158h]
  __int64 v54; // [rsp+88h] [rbp-150h]
  int Val[2]; // [rsp+90h] [rbp-148h]
  char v56[8]; // [rsp+98h] [rbp-140h] BYREF
  _QWORD v57[6]; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v58[14]; // [rsp+D0h] [rbp-108h] BYREF
  __int64 v59[19]; // [rsp+140h] [rbp-98h] BYREF
  unsigned __int32 v63; // [rsp+218h] [rbp+40h]
  char v64; // [rsp+218h] [rbp+40h]
  unsigned int v65; // [rsp+218h] [rbp+40h]

  v9 = 0;
  v11 = *(_QWORD *)(a8 + 112);
  v54 = v11;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v59, 0, 0x58uLL);
    LODWORD(v46) = 0;
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, v46, (__int64)v59) )
    {
      v41 = v59[0] + *(unsigned __int16 *)(v59[0] + 20);
      v58[12] = v41;
      if ( *(_WORD *)(v41 + 2) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 666445LL);
        v9 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v41, v59);
    if ( v9 )
      return v9;
  }
  v12 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 176) + 19LL);
  if ( !*(_QWORD *)(v11 + 296) )
  {
    v49 = 1;
LABEL_4:
    v13 = *(_DWORD *)(v11 + 160);
    v52 = v13;
    goto LABEL_5;
  }
  v49 = 1;
  if ( (unsigned int)TxfUseCurrentFileInfo(a1, v11, 1LL, *(_QWORD *)(a8 + 184), v45) )
    goto LABEL_4;
  TxfGetTransFileInfo(v11, &v52, v56);
  LOWORD(v13) = v52;
LABEL_5:
  if ( (v13 & 0x400) == 0 )
  {
    v14 = a6;
    goto LABEL_7;
  }
  v28 = 0;
  v14 = a6;
  if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != *(_QWORD *)L"$I30" )
  {
    v29 = *(_WORD *)(a8 + 82);
    v30 = *(_WORD *)(a8 + 80);
    v28 = v29 + v30;
    if ( v29 )
    {
      v28 += 4;
    }
    else if ( v30 )
    {
      v28 += 2;
    }
  }
  result = NtfsGetReparsePointValue(a1, v28, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_7:
    if ( v14 != 160 )
    {
      if ( !a5->Length
        && v14 == 128
        && (*(_DWORD *)(v11 + 4) & 0x100) == 0
        && !(unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, a8, 128LL, v11) )
      {
        goto LABEL_12;
      }
      v51 = 0LL;
      v48 = 0;
      memset(v58, 0, 0x58uLL);
      LODWORD(v46) = 0;
      v64 = NtfsLookupInFileRecord(
              a1,
              v11,
              (_DWORD *)(v11 + 8),
              v14,
              a5,
              0LL,
              (*(_DWORD *)(a8 + 160) & 0x20) != 0,
              0LL,
              v46,
              (__int64)v58);
      if ( v64 && v14 == 128 )
        memmove(a5->Buffer, (const void *)(v58[0] + *(unsigned __int16 *)(v58[0] + 10)), a5->Length);
      if ( (unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, a8, v14, v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL), 1u);
        v48 = 1;
        if ( !v64 )
          goto LABEL_55;
        TxfScb = TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 296), v14, a5, 1, 0);
        v21 = TxfScb;
        v51 = TxfScb;
        if ( TxfScb )
        {
          v22 = (*(_BYTE *)(TxfScb + 24) & 0x11) == 0;
          v23 = v64;
          if ( !v22 )
            v23 = 0;
          v64 = v23;
          TxfDereferenceTxfScb(v21, 0LL);
          v51 = 0LL;
        }
        if ( !v64 )
        {
LABEL_55:
          v51 = TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 296), v14, a5, 1, 1);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL));
          v48 = 0;
          if ( v51 )
          {
            *(_QWORD *)(a8 + 120) = NtfsCreateScb(a1, v11, v14, (const void **)(v51 + 8), 0, v51, 0LL);
            v64 = 1;
            TxfDereferenceTxfScb(v51, 0LL);
            v19 = 0LL;
            v51 = 0LL;
            v24 = *(_QWORD *)(a8 + 120);
            if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
            {
              *(_QWORD *)Val = 0LL;
              *(_QWORD *)v53 = 0LL;
              v25 = *(_QWORD *)(v24 + 512);
              if ( (*(_DWORD *)(v25 + 24) & 6) != 0 )
              {
                v26 = TxfCurrentCommittedVersion(v25, 0, 1);
                *(_QWORD *)v53 = v26;
                if ( v26 )
                {
                  v27 = *(_QWORD *)(v26 + 112);
                  *(_QWORD *)Val = v27;
                }
                else
                {
                  v27 = *(_QWORD *)Val;
                }
                if ( v27 )
                {
                  v57[0] = *(_QWORD *)(v27 + 24);
                  v57[1] = *(_QWORD *)(v27 + 32);
                  v57[2] = *(_QWORD *)(v27 + 40);
                  v57[3] = *(_QWORD *)(v27 + 456);
                  LOBYTE(v57[4]) = *(_BYTE *)(v27 + 446);
                  BYTE1(v57[4]) = (*(_BYTE *)(v27 + 184) & 8) != 0;
                  WORD1(v57[4]) = *(_WORD *)(v27 + 444);
                }
                else
                {
                  memset(v57, 0, 0x28uLL);
                }
                NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 120), v57);
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 496LL) |= 0x200000u;
                v19 = *(_QWORD *)v53;
                if ( *(_QWORD *)v53 )
                  TxfDereferenceTxfVscb(v53[0]);
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1);
              }
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v19, v58);
      if ( v51 )
        TxfDereferenceTxfScb(v51, 0LL);
      if ( v48 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL));
      if ( v64 )
      {
LABEL_12:
        if ( ((v12 - 1) & 0xFFFFFFFD) == 0 )
        {
          v15 = NtfsOpenExistingAttr((PVOID)a1, a2, (__int64)a5, v14, a7, 0, a8);
          v9 = v15;
          if ( v15 != 259 && v15 != 871 )
          {
            if ( *(_QWORD *)(a8 + 120) )
              *(_DWORD *)(a1 + 4) &= ~4u;
          }
          return v9;
        }
        if ( (v12 & 0xFFFFFFFA) != 0 || v12 == 1 )
        {
          v9 = -1073741771;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 667122LL);
          return v9;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 667113LL);
          return v9;
        }
        if ( v12 )
          v49 = 0;
        v18 = NtfsOverwriteAttr((PVOID)a1, a2, a3, v49, a4, (__int16 *)a5, v14, a7, a8);
        v9 = v18;
        if ( v18 == 259 || v18 == 871 || !*(_QWORD *)(a8 + 120) )
          return v9;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL) + 80LL) |= 0x1000u;
LABEL_39:
        *(_DWORD *)(a1 + 4) |= 4u;
        return v9;
      }
      if ( v12 == 1 || v12 == 4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 667133LL);
        return (unsigned int)-1073741772;
      }
      v50 = 0;
      v34 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
      v54 = v34;
      if ( (*(_DWORD *)(*(_QWORD *)(v34 + 8) + 20LL) & 2) == 0 )
      {
        v35 = ~(unsigned __int8)*(_DWORD *)(v34 + 16) & 2;
        v50 = v35;
        *(_DWORD *)(v34 + 16) |= 2u;
        v36 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v36 + 12) & 4) != 0 )
          *(_DWORD *)(v36 + 20) |= v35;
      }
      v37 = NtfsCheckExistingFile((PVOID)a1, a7, 2);
      v9 = v37;
      v65 = v37;
      if ( v37 >= 0 && v37 != 871 )
      {
        v38 = v54;
        if ( (*(_DWORD *)(v54 + 16) & 0x2000000) == 0 )
        {
          v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          *(_DWORD *)(v39 + 20) &= ~v50;
        }
        *(_DWORD *)(v38 + 16) &= ~v50;
        if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && v14 == 128 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) == 0 )
          {
            v9 = TxfOpenFileProcessing(
                   a1,
                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                   0,
                   *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                   a8,
                   0LL);
            v65 = v9;
            if ( (v9 & 0x80000000) == 0 )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, v11, 0LL, 0LL, 0LL);
              v9 = NtfsOpenNewAttr(a1, a4, (__int64)a5, 128, 0, a7, 0LL, a8);
              v65 = v9;
            }
            goto LABEL_110;
          }
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 667247LL);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 667211LL);
          v9 = -1073741790;
        }
        v65 = v9;
      }
LABEL_110:
      if ( !*(_QWORD *)(a8 + 120) )
        return v9;
      v40 = *(_QWORD *)(a8 + 128);
      if ( v40 )
      {
        _InterlockedOr((volatile signed __int32 *)(v40 + 4), 0x600000u);
        v9 = v65;
      }
      goto LABEL_39;
    }
    *(_DWORD *)(a1 + 4) &= ~0x20000000u;
    if ( (wchar_t *)a5->Buffer == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0
      || (memset(v58, 0, 0x58uLL),
          LODWORD(v46) = 0,
          v32 = NtfsLookupInFileRecord(
                  a1,
                  v11,
                  (_DWORD *)(v11 + 8),
                  0x90u,
                  a5,
                  0LL,
                  (*(_DWORD *)(a8 + 160) & 0x20) != 0,
                  0LL,
                  v46,
                  (__int64)v58),
          NtfsCleanupAttributeContext(v33, v58),
          v32) )
    {
      if ( ((v12 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( a3 == *(_QWORD *)(*(_QWORD *)(v11 + 88) + 232LL) )
          v63 = -1073741790;
        else
          v63 = -1073741771;
        v9 = v63;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v63, 666593LL);
      }
      else
      {
        v17 = *(_QWORD *)(v11 + 296);
        if ( v17 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 396) & 0x80000) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
          v31 = *(_QWORD *)(v17 + 24);
          if ( v31 && *(_QWORD *)(v31 + 232) != *(_QWORD *)(a8 + 184) )
            TxfReferenceTransactionForIsolation(a1);
          ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
        }
        v9 = NtfsOpenExistingAttr((PVOID)a1, a2, (__int64)a5, 160, a7, 1, a8);
        if ( (v9 & 0x80000000) == 0
          && *(_QWORD *)(a8 + 152)
          && (*(_DWORD *)(v11 + 160) & 0x4000) != 0
          && !*(_DWORD *)(*(_QWORD *)(a8 + 120) + 672LL) )
        {
          memset(v58, 0, 0x58uLL);
          LODWORD(v47) = 0;
          if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0x90u, a5, 0LL, 0, 0LL, v47, (__int64)v58) )
          {
            NtfsUpdateIndexScbFromAttribute(a1, *(_QWORD *)(a8 + 120), v58[0], 0);
          }
          else
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              2,
              666697,
              0,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL) + 8LL,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL),
              *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL),
              *(_WORD *)(*(_QWORD *)(a8 + 120) + 248LL) >> 1,
              *(void **)(*(_QWORD *)(a8 + 120) + 256LL));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A2C49LL);
            v9 = -1073741566;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 666699LL);
          }
          NtfsCleanupAttributeContext(v44, v58);
        }
      }
      return v9;
    }
    if ( v12 == 1 || v12 == 4 )
    {
      v42 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v43 = 666573LL;
        goto LABEL_129;
      }
    }
    else
    {
      v42 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v43 = 666577LL;
LABEL_129:
        NtfsStatusTraceAndDebugInternal(0LL, v42, v43);
      }
    }
    return v42;
  }
  return result;
}
