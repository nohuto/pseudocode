/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00C9850
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C004B9D4 (TxfCurrentCommittedVersion.c)
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00C6E70 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsOpenExistingAttr @ 0x1C00CA2B0 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00CA5D0 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00FFF58 (NtfsUpdateScbFromMemory.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C013CD30 (TxfUseCurrentFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0160D1C (TxfReferenceTransactionForIsolation.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C0165D74 (TxfDereferenceTxfScb.c)
 *     TxfGetTransFileInfo @ 0x1C0167E4C (TxfGetTransFileInfo.c)
 *     TxfCreateTxfScb @ 0x1C0168EB8 (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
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
  unsigned int v18; // ebx
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int16 v21; // dx
  __int16 v22; // ax
  __int16 v23; // cx
  const void **v24; // rcx
  const void **TxfScb; // rax
  int v26; // r9d
  __int64 v27; // rdx
  __int64 v28; // rcx
  const void **v29; // rax
  _QWORD *v30; // rdx
  char v31; // r14
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // edx
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // ebx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  char v45; // [rsp+60h] [rbp-178h]
  char v46; // [rsp+61h] [rbp-177h]
  const void **v47; // [rsp+68h] [rbp-170h]
  int v48; // [rsp+70h] [rbp-168h]
  int v49; // [rsp+78h] [rbp-160h] BYREF
  const void **v50; // [rsp+80h] [rbp-158h]
  __int64 v51; // [rsp+88h] [rbp-150h]
  int Val[2]; // [rsp+90h] [rbp-148h]
  char v53[8]; // [rsp+98h] [rbp-140h] BYREF
  _QWORD v54[6]; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v55[14]; // [rsp+D0h] [rbp-108h] BYREF
  _QWORD v56[19]; // [rsp+140h] [rbp-98h] BYREF
  unsigned int v60; // [rsp+218h] [rbp+40h]

  v9 = 0;
  v11 = *(_QWORD *)(a8 + 112);
  v51 = v11;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 192) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v56, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v56) )
    {
      v40 = v56[0] + *(unsigned __int16 *)(v56[0] + 20LL);
      v55[12] = v40;
      if ( *(_WORD *)(v40 + 2) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667131LL);
        v9 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v40, v56);
    if ( v9 )
      return v9;
  }
  v12 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 192) + 19LL);
  if ( !*(_QWORD *)(v11 + 304) || (unsigned int)TxfUseCurrentFileInfo(a1, v11, 1LL, *(_QWORD *)(a8 + 200)) )
  {
    v13 = *(_DWORD *)(v11 + 160);
    v49 = v13;
  }
  else
  {
    TxfGetTransFileInfo(v11, &v49, v53);
    LOWORD(v13) = v49;
  }
  if ( (v13 & 0x400) == 0 )
  {
    v14 = a6;
    goto LABEL_6;
  }
  v21 = 0;
  v14 = a6;
  if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != *(_QWORD *)L"$I30" )
  {
    v22 = *(_WORD *)(a8 + 82);
    v23 = *(_WORD *)(a8 + 80);
    v21 = v22 + v23;
    if ( v22 )
    {
      v21 += 4;
    }
    else if ( v23 )
    {
      v21 += 2;
    }
  }
  result = NtfsGetReparsePointValue(a1, a8, (_DWORD)a2, v11, v21, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_6:
    if ( v14 != 160 )
    {
      if ( !a5->Length
        && v14 == 128
        && (*(_DWORD *)(v11 + 4) & 0x100) == 0
        && !TxfIsolatedOpenOfLockedFile(a1, a8, 128, v11) )
      {
        goto LABEL_11;
      }
      v47 = 0LL;
      v46 = 0;
      memset(v55, 0, 0x58uLL);
      v45 = NtfsLookupInFileRecord(
              a1,
              v11,
              (_DWORD *)(v11 + 8),
              v14,
              a5,
              0LL,
              (*(_DWORD *)(a8 + 172) & 0x20) != 0,
              0LL,
              0,
              (__int64)v55);
      if ( v45 && v14 == 128 )
        memmove(a5->Buffer, (const void *)(v55[0] + *(unsigned __int16 *)(v55[0] + 10)), a5->Length);
      if ( TxfIsolatedOpenOfLockedFile(a1, a8, v14, v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL), 1u);
        v46 = 1;
        if ( !v45 )
          goto LABEL_63;
        TxfScb = (const void **)TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 304), v14, a5, 1, 0);
        v47 = TxfScb;
        if ( TxfScb )
        {
          if ( ((_DWORD)TxfScb[3] & 0x11) != 0 )
            v45 = 0;
          TxfDereferenceTxfScb(TxfScb);
          v47 = 0LL;
        }
        if ( !v45 )
        {
LABEL_63:
          v47 = (const void **)TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 304), v14, a5, 1, 1);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
          v46 = 0;
          v24 = v47;
          if ( v47 )
          {
            *(_QWORD *)(a8 + 120) = NtfsCreateScb(a1, v11, v14, v47 + 1, 0, (__int64)v47, 0LL);
            v45 = 1;
            TxfDereferenceTxfScb(v47);
            v47 = 0LL;
            v27 = *(_QWORD *)(a8 + 120);
            if ( (*(_DWORD *)(v27 + 184) & 0x20) == 0 )
            {
              *(_QWORD *)Val = 0LL;
              v50 = 0LL;
              v28 = *(_QWORD *)(v27 + 512);
              if ( (*(_DWORD *)(v28 + 24) & 6) != 0 )
              {
                v29 = (const void **)TxfCurrentCommittedVersion(v28, 0, 1);
                v50 = v29;
                if ( v29 )
                {
                  v30 = v29[14];
                  *(_QWORD *)Val = v30;
                }
                else
                {
                  v30 = *(_QWORD **)Val;
                }
                if ( v30 )
                {
                  v54[0] = v30[3];
                  v54[1] = v30[4];
                  v54[2] = v30[5];
                  v54[3] = v30[57];
                  LOBYTE(v54[4]) = *((_BYTE *)v30 + 446);
                  BYTE1(v54[4]) = (v30[23] & 8) != 0;
                  WORD1(v54[4]) = *((_WORD *)v30 + 222);
                }
                else
                {
                  memset(v54, 0, 0x28uLL);
                }
                NtfsUpdateScbFromMemory(*(_QWORD *)(a8 + 120), v54);
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 496LL) |= 0x200000u;
                v24 = v50;
                if ( v50 )
                  TxfDereferenceTxfVscb(v50);
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1, v27, 0LL, v26);
              }
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v24, v55);
      if ( v47 )
        TxfDereferenceTxfScb(v47);
      if ( v46 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
      if ( v45 )
      {
LABEL_11:
        if ( ((v12 - 1) & 0xFFFFFFFD) == 0 )
        {
          v15 = NtfsOpenExistingAttr((PVOID)a1, a2, a3, (__int64)a5, v14, a7, 0, a8);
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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 667808LL);
          return v9;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 667799LL);
          return v9;
        }
        v20 = NtfsOverwriteAttr((PVOID)a1, a2, a3, v12 == 0, a4, (__int16 *)a5, v14, a7, a8);
        v9 = v20;
        if ( v20 != 259 && v20 != 871 && *(_QWORD *)(a8 + 120) )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 192) + 48LL) + 80LL) |= 0x1000u;
LABEL_45:
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        return v9;
      }
      if ( v12 != 1 && v12 != 4 )
      {
        v48 = 0;
        v33 = *(_QWORD *)(*(_QWORD *)(a8 + 192) + 8LL);
        v51 = v33;
        if ( (*(_DWORD *)(*(_QWORD *)(v33 + 8) + 20LL) & 2) == 0 )
        {
          v34 = ~(unsigned __int8)*(_DWORD *)(v33 + 16) & 2;
          v48 = v34;
          *(_DWORD *)(v33 + 16) |= 2u;
          v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 192) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v35 + 12) & 4) != 0 )
            *(_DWORD *)(v35 + 20) |= v34;
        }
        v36 = NtfsCheckExistingFile((PVOID)a1, a7, 2);
        v9 = v36;
        v60 = v36;
        if ( v36 < 0 || v36 == 871 )
          goto LABEL_103;
        v37 = v51;
        if ( (*(_DWORD *)(v51 + 16) & 0x2000000) == 0 )
        {
          v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 192) + 8LL) + 8LL);
          *(_DWORD *)(v38 + 20) &= ~v48;
        }
        *(_DWORD *)(v37 + 16) &= ~v48;
        if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && v14 == 128 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) == 0 )
          {
            v9 = TxfOpenFileProcessing(
                   a1,
                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 192) + 8LL) + 8LL) + 20LL) | 2u,
                   0,
                   *(_QWORD *)(*(_QWORD *)(a8 + 192) + 48LL),
                   a8,
                   0LL);
            v60 = v9;
            if ( (v9 & 0x80000000) == 0 )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, v11, 0x200000, 0, 0LL, 0LL, 0LL);
              v9 = NtfsOpenNewAttr(a1, (_DWORD)a2, a3, v11, a4, (__int64)a5, 128, 0, a7, 0LL, a8);
              v60 = v9;
            }
            goto LABEL_103;
          }
          v9 = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 667933LL);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667897LL);
          v9 = -1073741790;
        }
        v60 = v9;
LABEL_103:
        if ( !*(_QWORD *)(a8 + 120) )
          return v9;
        v39 = *(_QWORD *)(a8 + 128);
        if ( v39 )
        {
          _InterlockedOr((volatile signed __int32 *)(v39 + 4), 0x600000u);
          v9 = v60;
        }
        goto LABEL_45;
      }
      v18 = -1073741772;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v18;
      v44 = 667819LL;
LABEL_139:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v44);
      return v18;
    }
    *(_DWORD *)(a1 + 4) &= ~0x20000000u;
    if ( (wchar_t *)a5->Buffer == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0
      || (memset(v55, 0, 0x58uLL),
          v31 = NtfsLookupInFileRecord(
                  a1,
                  v11,
                  (_DWORD *)(v11 + 8),
                  144,
                  a5,
                  0LL,
                  (*(_DWORD *)(a8 + 172) & 0x20) != 0,
                  0LL,
                  0,
                  (__int64)v55),
          NtfsCleanupAttributeContext(v32, v55),
          v31) )
    {
      if ( ((v12 - 1) & 0xFFFFFFFD) == 0 )
      {
        v17 = *(_QWORD *)(v11 + 304);
        if ( v17 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 396) & 0x80000) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
          v19 = *(_QWORD *)(v17 + 24);
          if ( v19 && *(_QWORD *)(v19 + 232) != *(_QWORD *)(a8 + 200) )
            TxfReferenceTransactionForIsolation(a1);
          ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
        }
        v9 = NtfsOpenExistingAttr((PVOID)a1, a2, a3, (__int64)a5, 160, a7, 1, a8);
        if ( (v9 & 0x80000000) == 0
          && *(_QWORD *)(a8 + 152)
          && (*(_DWORD *)(v11 + 160) & 0x4000) != 0
          && !*(_DWORD *)(*(_QWORD *)(a8 + 120) + 680LL) )
        {
          memset(v55, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 144, a5, 0LL, 0, 0LL, 0, (__int64)v55) )
          {
            NtfsUpdateIndexScbFromAttribute(a1, *(_QWORD *)(a8 + 120), v55[0], 0);
          }
          else
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              2,
              667383,
              0,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL) + 8LL,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL),
              *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL),
              *(_WORD *)(*(_QWORD *)(a8 + 120) + 248LL) >> 1,
              *(void **)(*(_QWORD *)(a8 + 120) + 256LL));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A2EF7LL);
            v9 = -1073741566;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 667385LL);
          }
          NtfsCleanupAttributeContext(v43, v55);
        }
        return v9;
      }
      v18 = -1073741790;
      if ( a3 != *(_QWORD *)(*(_QWORD *)(v11 + 88) + 232LL) )
        v18 = -1073741771;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v18;
      v44 = 667279LL;
      goto LABEL_139;
    }
    if ( v12 == 1 || v12 == 4 )
    {
      v41 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v42 = 667259LL;
        goto LABEL_121;
      }
    }
    else
    {
      v41 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v42 = 667263LL;
LABEL_121:
        NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
      }
    }
    return v41;
  }
  return result;
}
