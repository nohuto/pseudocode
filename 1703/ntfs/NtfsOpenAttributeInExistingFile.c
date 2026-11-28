/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C0048288 (TxfCurrentCommittedVersion.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00F09C4 (NtfsUpdateScbFromMemory.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00F2300 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00F4690 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00F4990 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C0113000 (TxfUseCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C014DD90 (TxfDereferenceTxfScb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0154FB0 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetTransFileInfo @ 0x1C0159D90 (TxfGetTransFileInfo.c)
 *     TxfCreateTxfScb @ 0x1C015A798 (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        PVOID Context,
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
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // r15d
  unsigned int v16; // eax
  __int64 result; // rax
  __int64 v18; // rsi
  unsigned int v19; // eax
  __int16 v20; // dx
  __int16 v21; // ax
  __int16 v22; // cx
  __int64 v23; // rcx
  __int64 TxfScb; // rax
  int v25; // r9d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  char v31; // r15
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned __int32 v34; // ebx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // edx
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rax
  void *v44; // [rsp+40h] [rbp-198h]
  void *v45; // [rsp+40h] [rbp-198h]
  char v46; // [rsp+60h] [rbp-178h]
  char v47; // [rsp+61h] [rbp-177h]
  __int64 v48; // [rsp+68h] [rbp-170h]
  int v49; // [rsp+70h] [rbp-168h]
  int v50; // [rsp+78h] [rbp-160h] BYREF
  __int64 v51; // [rsp+80h] [rbp-158h]
  __int64 v52; // [rsp+88h] [rbp-150h]
  int Val[2]; // [rsp+90h] [rbp-148h]
  char v54[8]; // [rsp+98h] [rbp-140h] BYREF
  _QWORD v55[6]; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v56[14]; // [rsp+D0h] [rbp-108h] BYREF
  _QWORD v57[19]; // [rsp+140h] [rbp-98h] BYREF
  char v61; // [rsp+218h] [rbp+40h]
  unsigned __int32 v62; // [rsp+218h] [rbp+40h]
  unsigned int v63; // [rsp+218h] [rbp+40h]

  v9 = 0;
  v11 = *(_QWORD *)(a8 + 112);
  v52 = v11;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 192) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v57, 0, 0x58uLL);
    LODWORD(v44) = 0;
    if ( NtfsLookupInFileRecord(
           (__int64)Context,
           v11,
           (_DWORD *)(v11 + 8),
           208,
           0LL,
           0LL,
           0,
           0LL,
           (size_t)v44,
           (__int64)v57) )
    {
      v33 = v57[0] + *(unsigned __int16 *)(v57[0] + 20LL);
      v56[12] = v33;
      if ( *(_WORD *)(v33 + 2) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 666690LL);
        v9 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v33, v57);
    if ( v9 )
      return v9;
  }
  v12 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 192) + 19LL);
  v13 = *(_QWORD *)(a8 + 200);
  if ( !*(_QWORD *)(v11 + 304) )
  {
    v61 = 1;
LABEL_4:
    v14 = *(_DWORD *)(v11 + 160);
    v50 = v14;
    goto LABEL_5;
  }
  v61 = 1;
  if ( (unsigned int)TxfUseCurrentFileInfo(Context, v11, 1LL, v13) )
    goto LABEL_4;
  TxfGetTransFileInfo(v11, &v50, v54);
  LOWORD(v14) = v50;
LABEL_5:
  if ( (v14 & 0x400) == 0 )
  {
    v15 = a6;
    goto LABEL_7;
  }
  v20 = 0;
  v15 = a6;
  if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != *(_QWORD *)L"$I30" )
  {
    v21 = *(_WORD *)(a8 + 82);
    v22 = *(_WORD *)(a8 + 80);
    v20 = v21 + v22;
    if ( v21 )
    {
      v20 += 4;
    }
    else if ( v22 )
    {
      v20 += 2;
    }
  }
  result = NtfsGetReparsePointValue((_DWORD)Context, a8, (_DWORD)a2, v11, v20, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_7:
    if ( v15 != 160 )
    {
      if ( !a5->Length
        && v15 == 128
        && (*(_DWORD *)(v11 + 4) & 0x100) == 0
        && !TxfIsolatedOpenOfLockedFile((__int64)Context, a8, 128, v11) )
      {
        goto LABEL_12;
      }
      v48 = 0LL;
      v47 = 0;
      memset(v56, 0, 0x58uLL);
      LODWORD(v44) = 0;
      v46 = NtfsLookupInFileRecord(
              (__int64)Context,
              v11,
              (_DWORD *)(v11 + 8),
              v15,
              a5,
              0LL,
              (*(_DWORD *)(a8 + 172) & 0x20) != 0,
              0LL,
              (size_t)v44,
              (__int64)v56);
      if ( v46 && v15 == 128 )
        memmove(a5->Buffer, (const void *)(v56[0] + *(unsigned __int16 *)(v56[0] + 10)), a5->Length);
      if ( TxfIsolatedOpenOfLockedFile((__int64)Context, a8, v15, v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL), 1u);
        v47 = 1;
        if ( !v46 )
          goto LABEL_61;
        TxfScb = TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 304), v15, a5, 1, 0);
        v48 = TxfScb;
        if ( TxfScb )
        {
          if ( (*(_DWORD *)(TxfScb + 24) & 0x11) != 0 )
            v46 = 0;
          TxfDereferenceTxfScb(TxfScb, 0LL);
          v48 = 0LL;
        }
        if ( !v46 )
        {
LABEL_61:
          v48 = TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 304), v15, a5, 1, 1);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
          v47 = 0;
          v23 = v48;
          if ( v48 )
          {
            *(_QWORD *)(a8 + 120) = NtfsCreateScb((__int64)Context, v11, v15, (const void **)(v48 + 8), 0, v48, 0LL);
            v46 = 1;
            TxfDereferenceTxfScb(v48, 0LL);
            v48 = 0LL;
            v26 = *(_QWORD *)(a8 + 120);
            if ( (*(_DWORD *)(v26 + 184) & 0x20) == 0 )
            {
              *(_QWORD *)Val = 0LL;
              v51 = 0LL;
              v27 = *(_QWORD *)(v26 + 512);
              if ( (*(_DWORD *)(v27 + 24) & 6) != 0 )
              {
                v28 = TxfCurrentCommittedVersion(v27, 0, 1);
                v51 = v28;
                if ( v28 )
                {
                  v29 = *(_QWORD *)(v28 + 112);
                  *(_QWORD *)Val = v29;
                }
                else
                {
                  v29 = *(_QWORD *)Val;
                }
                if ( v29 )
                {
                  v55[0] = *(_QWORD *)(v29 + 24);
                  v55[1] = *(_QWORD *)(v29 + 32);
                  v55[2] = *(_QWORD *)(v29 + 40);
                  v55[3] = *(_QWORD *)(v29 + 456);
                  LOBYTE(v55[4]) = *(_BYTE *)(v29 + 446);
                  BYTE1(v55[4]) = (*(_DWORD *)(v29 + 184) & 8) != 0;
                  WORD1(v55[4]) = *(_WORD *)(v29 + 444);
                }
                else
                {
                  memset(v55, 0, 0x28uLL);
                }
                NtfsUpdateScbFromMemory(*(_QWORD *)(a8 + 120), (__int64)v55);
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 496LL) |= 0x200000u;
                v23 = v51;
                if ( v51 )
                  TxfDereferenceTxfVscb(v51);
              }
              else
              {
                NtfsUpdateScbFromAttribute((__int64)Context, v26, 0LL, v25);
              }
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v23, v56);
      if ( v48 )
        TxfDereferenceTxfScb(v48, 0LL);
      if ( v47 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
      if ( v46 )
      {
LABEL_12:
        if ( ((v12 - 1) & 0xFFFFFFFD) == 0 )
        {
          v16 = NtfsOpenExistingAttr(Context, a2, (__int64)a5, v15, a7, 0, a8);
          v9 = v16;
          if ( v16 != 259 && v16 != 871 )
          {
            if ( *(_QWORD *)(a8 + 120) )
              *((_DWORD *)Context + 1) &= ~4u;
          }
          return v9;
        }
        if ( (v12 & 0xFFFFFFFA) != 0 || v12 == 1 )
        {
          v9 = -1073741771;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 667367LL);
          return v9;
        }
        if ( (*(_DWORD *)(*((_QWORD *)Context + 8) + 4LL) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 667358LL);
          return v9;
        }
        if ( v12 )
          v61 = 0;
        v19 = NtfsOverwriteAttr(Context, (unsigned __int64 *)a2, a3, v61, a4, (__int16 *)a5, v15, a7, a8);
        v9 = v19;
        if ( v19 == 259 || v19 == 871 || !*(_QWORD *)(a8 + 120) )
          return v9;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 192) + 48LL) + 80LL) |= 0x1000u;
LABEL_35:
        *((_DWORD *)Context + 1) |= 4u;
        return v9;
      }
      if ( v12 == 1 || v12 == 4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 667378LL);
        return (unsigned int)-1073741772;
      }
      v49 = 0;
      v37 = *(_QWORD *)(*(_QWORD *)(a8 + 192) + 8LL);
      v52 = v37;
      if ( (*(_DWORD *)(*(_QWORD *)(v37 + 8) + 20LL) & 2) == 0 )
      {
        v38 = ~(unsigned __int8)*(_DWORD *)(v37 + 16) & 2;
        v49 = v38;
        *(_DWORD *)(v37 + 16) |= 2u;
        v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 192) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v39 + 12) & 4) != 0 )
          *(_DWORD *)(v39 + 20) |= v38;
      }
      v40 = NtfsCheckExistingFile(Context, a7, 2);
      v9 = v40;
      v63 = v40;
      if ( v40 >= 0 && v40 != 871 )
      {
        v41 = v52;
        if ( (*(_DWORD *)(v52 + 16) & 0x2000000) == 0 )
        {
          v42 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 192) + 8LL) + 8LL);
          *(_DWORD *)(v42 + 20) &= ~v49;
        }
        *(_DWORD *)(v41 + 16) &= ~v49;
        if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && v15 == 128 )
        {
          if ( (*(_DWORD *)(*((_QWORD *)Context + 8) + 4LL) & 0x2000000) == 0 )
          {
            v9 = TxfOpenFileProcessing(
                   (_DWORD)Context,
                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 192) + 8LL) + 8LL) + 20LL) | 2u,
                   0,
                   *(_QWORD *)(*(_QWORD *)(a8 + 192) + 48LL),
                   a8,
                   0LL);
            v63 = v9;
            if ( (v9 & 0x80000000) == 0 )
            {
              NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, v11, 0LL, 0LL, 0LL);
              v9 = NtfsOpenNewAttr((__int64)Context, (__int64)a2, a3, (_DWORD *)v11, a4, a5, 128, 0, a7, 0LL, a8);
              v63 = v9;
            }
            goto LABEL_141;
          }
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 667492LL);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 667456LL);
          v9 = -1073741790;
        }
        v63 = v9;
      }
LABEL_141:
      if ( !*(_QWORD *)(a8 + 120) )
        return v9;
      v43 = *(_QWORD *)(a8 + 128);
      if ( v43 )
      {
        _InterlockedOr((volatile signed __int32 *)(v43 + 4), 0x600000u);
        v9 = v63;
      }
      goto LABEL_35;
    }
    *((_DWORD *)Context + 1) &= ~0x20000000u;
    if ( (wchar_t *)a5->Buffer == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0
      || (memset(v56, 0, 0x58uLL),
          LODWORD(v44) = 0,
          v31 = NtfsLookupInFileRecord(
                  (__int64)Context,
                  v11,
                  (_DWORD *)(v11 + 8),
                  144,
                  a5,
                  0LL,
                  (*(_DWORD *)(a8 + 172) & 0x20) != 0,
                  0LL,
                  (size_t)v44,
                  (__int64)v56),
          NtfsCleanupAttributeContext(v32, v56),
          v31) )
    {
      if ( ((v12 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( a3 == *(_QWORD *)(*(_QWORD *)(v11 + 88) + 232LL) )
          v62 = -1073741790;
        else
          v62 = -1073741771;
        v9 = v62;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v62, 666838LL);
      }
      else
      {
        v18 = *(_QWORD *)(v11 + 304);
        if ( v18 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*((_DWORD *)Context + 99) & 0x80000) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
          v30 = *(_QWORD *)(v18 + 24);
          if ( v30 && *(_QWORD *)(v30 + 232) != *(_QWORD *)(a8 + 200) )
            TxfReferenceTransactionForIsolation(Context);
          ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
        }
        v9 = NtfsOpenExistingAttr(Context, a2, (__int64)a5, 160, a7, 1, a8);
        if ( (v9 & 0x80000000) == 0
          && *(_QWORD *)(a8 + 152)
          && (*(_DWORD *)(v11 + 160) & 0x4000) != 0
          && !*(_DWORD *)(*(_QWORD *)(a8 + 120) + 672LL) )
        {
          memset(v56, 0, 0x58uLL);
          LODWORD(v45) = 0;
          if ( NtfsLookupInFileRecord(
                 (__int64)Context,
                 v11,
                 (_DWORD *)(v11 + 8),
                 144,
                 a5,
                 0LL,
                 0,
                 0LL,
                 (size_t)v45,
                 (__int64)v56) )
          {
            NtfsUpdateIndexScbFromAttribute((__int64)Context, *(_QWORD *)(a8 + 120), v56[0], 0);
          }
          else
          {
            NtfsAttachCorruption_IndexAttribute(
              (int)Context,
              2,
              666942,
              0,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL) + 8LL,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL),
              *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL),
              *(_WORD *)(*(_QWORD *)(a8 + 120) + 248LL) >> 1,
              *(void **)(*(_QWORD *)(a8 + 120) + 256LL));
            NtfsAttachRepairInfoPriv((__int64)Context, 0, 0LL, (_LIST_ENTRY *)0xBD000A2D3ELL);
            v9 = -1073741566;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 666944LL);
          }
          NtfsCleanupAttributeContext(v36, v56);
        }
      }
      return v9;
    }
    if ( v12 == 1 || v12 == 4 )
    {
      v34 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v35 = 666818LL;
        goto LABEL_111;
      }
    }
    else
    {
      v34 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v35 = 666822LL;
LABEL_111:
        NtfsStatusTraceAndDebugInternal(0LL, v34, v35);
      }
    }
    return v34;
  }
  return result;
}
