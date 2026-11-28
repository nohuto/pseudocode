/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00DE990
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C0044D5C (TxfCurrentCommittedVersion.c)
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C0096898 (TxfUseCurrentFileInfo.c)
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00BFEF0 (NtfsUpdateScbFromMemory.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00DE274 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00DF400 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00DF710 (NtfsCheckExistingFile.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C01354B4 (TxfDereferenceTxfScb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013D384 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetTransFileInfo @ 0x1C0144318 (TxfGetTransFileInfo.c)
 *     TxfCreateTxfScb @ 0x1C0145C50 (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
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
  unsigned int v15; // r14d
  unsigned int v16; // eax
  __int64 result; // rax
  __int64 v18; // rsi
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 TxfScb; // rax
  int v22; // r9d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int16 v27; // dx
  __int16 v28; // ax
  __int16 v29; // cx
  __int64 v30; // rdx
  char v31; // r14
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // edx
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int32 v40; // ebx
  int v41; // r8d
  __int64 v42; // rcx
  char v43; // [rsp+60h] [rbp-158h]
  char v44; // [rsp+61h] [rbp-157h]
  __int64 v45; // [rsp+68h] [rbp-150h]
  int Val[2]; // [rsp+70h] [rbp-148h]
  __int64 v47; // [rsp+78h] [rbp-140h]
  int v48; // [rsp+80h] [rbp-138h] BYREF
  __int64 v49; // [rsp+88h] [rbp-130h]
  _BYTE v50[8]; // [rsp+90h] [rbp-128h] BYREF
  _QWORD v51[5]; // [rsp+98h] [rbp-120h] BYREF
  _QWORD v52[12]; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD v53[19]; // [rsp+120h] [rbp-98h] BYREF
  char v57; // [rsp+1F8h] [rbp+40h]
  NTSTATUS v58; // [rsp+1F8h] [rbp+40h]
  int v59; // [rsp+1F8h] [rbp+40h]

  v9 = 0;
  v11 = *(_QWORD *)(a8 + 112);
  v49 = v11;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v53, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord((__int64)Context, v11, (_DWORD *)(v11 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v53) )
    {
      v39 = v53[0] + *(unsigned __int16 *)(v53[0] + 20LL);
      if ( *(_WORD *)(v39 + 2) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 666196);
        v9 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v39, v53);
    if ( v9 )
      return v9;
  }
  v12 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 176) + 19LL);
  v13 = *(_QWORD *)(a8 + 184);
  if ( !*(_QWORD *)(v11 + 296) )
  {
    v57 = 1;
LABEL_4:
    v14 = *(_DWORD *)(v11 + 160);
    goto LABEL_5;
  }
  v57 = 1;
  if ( (unsigned int)TxfUseCurrentFileInfo((__int64)Context, v11, 1, v13) )
    goto LABEL_4;
  TxfGetTransFileInfo(v11, &v48, v50);
  LOWORD(v14) = v48;
LABEL_5:
  if ( (v14 & 0x400) == 0 )
  {
    v15 = a6;
    goto LABEL_7;
  }
  v27 = 0;
  v15 = a6;
  if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != *(_QWORD *)L"$I30" )
  {
    v28 = *(_WORD *)(a8 + 82);
    v29 = *(_WORD *)(a8 + 80);
    v27 = v28 + v29;
    if ( v28 )
    {
      v27 += 4;
    }
    else if ( v29 )
    {
      v27 += 2;
    }
  }
  result = NtfsGetReparsePointValue((__int64)Context, a8, a2, v11, v27, 1);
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
      v45 = 0LL;
      v44 = 0;
      memset(v52, 0, 0x58uLL);
      v43 = NtfsLookupInFileRecord(
              (__int64)Context,
              v11,
              (_DWORD *)(v11 + 8),
              v15,
              a5,
              0LL,
              (*(_DWORD *)(a8 + 160) & 0x20) != 0,
              0LL,
              0,
              (__int64)v52);
      if ( v43 && v15 == 128 )
        memmove(a5->Buffer, (const void *)(v52[0] + *(unsigned __int16 *)(v52[0] + 10LL)), a5->Length);
      if ( TxfIsolatedOpenOfLockedFile((__int64)Context, a8, v15, v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL), 1u);
        v44 = 1;
        if ( !v43 )
          goto LABEL_55;
        TxfScb = TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 296), v15, a5, 1, 0);
        v45 = TxfScb;
        if ( TxfScb )
        {
          if ( (*(_DWORD *)(TxfScb + 24) & 0x11) != 0 )
            v43 = 0;
          TxfDereferenceTxfScb(TxfScb, 0LL);
          v45 = 0LL;
        }
        if ( !v43 )
        {
LABEL_55:
          v45 = TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 296), v15, a5, 1, 1);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL));
          v44 = 0;
          v20 = v45;
          if ( v45 )
          {
            *(_QWORD *)(a8 + 120) = NtfsCreateScb((_DWORD)Context, v11, v15, (int)v45 + 8, 0, v45, 0LL);
            v43 = 1;
            TxfDereferenceTxfScb(v45, 0LL);
            v45 = 0LL;
            v23 = *(_QWORD *)(a8 + 120);
            if ( (*(_DWORD *)(v23 + 184) & 0x20) == 0 )
            {
              v24 = *(_QWORD *)(v23 + 512);
              if ( (*(_DWORD *)(v24 + 24) & 6) != 0 )
              {
                v25 = TxfCurrentCommittedVersion(v24, 0, 1);
                v47 = v25;
                if ( v25 )
                  v26 = *(_QWORD *)(v25 + 112);
                else
                  v26 = 0LL;
                if ( v26 )
                {
                  v51[0] = *(_QWORD *)(v26 + 24);
                  v51[1] = *(_QWORD *)(v26 + 32);
                  v51[2] = *(_QWORD *)(v26 + 40);
                  v51[3] = *(_QWORD *)(v26 + 456);
                  LOBYTE(v51[4]) = *(_BYTE *)(v26 + 446);
                  BYTE1(v51[4]) = (*(_BYTE *)(v26 + 184) & 8) != 0;
                  WORD1(v51[4]) = *(_WORD *)(v26 + 444);
                }
                else
                {
                  memset(v51, 0, sizeof(v51));
                }
                NtfsUpdateScbFromMemory(*(_QWORD *)(a8 + 120), (__int64)v51);
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 496LL) |= 0x200000u;
                v20 = v47;
                if ( v47 )
                  TxfDereferenceTxfVscb(v47);
              }
              else
              {
                NtfsUpdateScbFromAttribute((__int64)Context, v23, 0LL, v22);
              }
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v20, v52);
      if ( v45 )
        TxfDereferenceTxfScb(v45, 0LL);
      if ( v44 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL));
      if ( !v43 )
      {
        if ( v12 == 1 || v12 == 4 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 666882);
          return (unsigned int)-1073741772;
        }
        v59 = 0;
        v33 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        *(_QWORD *)Val = v33;
        if ( (*(_DWORD *)(*(_QWORD *)(v33 + 8) + 20LL) & 2) == 0 )
        {
          v34 = ~(unsigned __int8)*(_DWORD *)(v33 + 16) & 2;
          v59 = v34;
          *(_DWORD *)(v33 + 16) |= 2u;
          v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v35 + 12) & 4) != 0 )
            *(_DWORD *)(v35 + 20) |= v34;
        }
        v36 = NtfsCheckExistingFile(Context, a7, 2);
        v9 = v36;
        if ( v36 >= 0 && v36 != 871 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)Val + 16LL) & 0x2000000) == 0 )
          {
            v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v37 + 20) &= ~v59;
          }
          *(_DWORD *)(*(_QWORD *)Val + 16LL) &= ~v59;
          if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && v15 == 128 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)Context + 8) + 4LL) & 0x2000000) != 0 )
            {
              v9 = -1073741662;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 666996);
            }
            else
            {
              v9 = TxfOpenFileProcessing(
                     (_DWORD)Context,
                     *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                     0,
                     *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                     a8,
                     0LL);
              if ( (v9 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, v11, 0x200000u, 0, 0LL, 0LL, 0LL);
                v9 = NtfsOpenNewAttr((__int64)Context, (__int64)a2, a3, (_DWORD *)v11, a4, a5, 128, 0, a7, 1, a8);
              }
            }
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 666960);
            v9 = -1073741790;
          }
        }
        if ( *(_QWORD *)(a8 + 120) )
        {
          v38 = *(_QWORD *)(a8 + 128);
          if ( v38 )
            *(_DWORD *)(v38 + 4) |= 0x600000u;
          goto LABEL_39;
        }
      }
      else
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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741771, 666871);
          return v9;
        }
        if ( (*(_DWORD *)(*((_QWORD *)Context + 8) + 4LL) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 666862);
          return v9;
        }
        if ( v12 )
          v57 = 0;
        v19 = NtfsOverwriteAttr(Context, a2, a3, v57, a4, (__int16 *)a5, v15, a7, a8);
        v9 = v19;
        if ( v19 != 259 && v19 != 871 && *(_QWORD *)(a8 + 120) )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL) + 80LL) |= 0x1000u;
LABEL_39:
          *((_DWORD *)Context + 1) |= 4u;
        }
      }
      return v9;
    }
    *((_DWORD *)Context + 1) &= ~0x20000000u;
    if ( (wchar_t *)a5->Buffer == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0
      || (memset(v52, 0, 0x58uLL),
          v31 = NtfsLookupInFileRecord(
                  (__int64)Context,
                  v11,
                  (_DWORD *)(v11 + 8),
                  144,
                  a5,
                  0LL,
                  (*(_DWORD *)(a8 + 160) & 0x20) != 0,
                  0LL,
                  0,
                  (__int64)v52),
          NtfsCleanupAttributeContext(v32, v52),
          v31) )
    {
      if ( ((v12 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( a3 == *(_QWORD *)(*(_QWORD *)(v11 + 88) + 224LL) )
          v58 = -1073741790;
        else
          v58 = -1073741771;
        v9 = v58;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v58, 666344);
      }
      else
      {
        v18 = *(_QWORD *)(v11 + 296);
        if ( v18 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*((_DWORD *)Context + 99) & 0x80000) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
          v30 = *(_QWORD *)(v18 + 24);
          if ( v30 && *(_QWORD *)(v30 + 232) != *(_QWORD *)(a8 + 184) )
            TxfReferenceTransactionForIsolation(Context);
          ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
        }
        v9 = NtfsOpenExistingAttr(Context, a2, (__int64)a5, 160, a7, 1, a8);
        if ( (v9 & 0x80000000) == 0
          && *(_QWORD *)(a8 + 152)
          && (*(_DWORD *)(v11 + 160) & 0x4000) != 0
          && !*(_DWORD *)(*(_QWORD *)(a8 + 120) + 672LL) )
        {
          memset(v52, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord((__int64)Context, v11, (_DWORD *)(v11 + 8), 144, a5, 0LL, 0, 0LL, 0, (__int64)v52) )
          {
            NtfsUpdateIndexScbFromAttribute((int)Context);
          }
          else
          {
            NtfsAttachCorruption_IndexAttribute(
              (int)Context,
              2,
              666448,
              0,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL) + 8LL,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL),
              *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL),
              *(_WORD *)(*(_QWORD *)(a8 + 120) + 248LL) >> 1,
              *(void **)(*(_QWORD *)(a8 + 120) + 256LL));
            NtfsAttachRepairInfoPriv((__int64)Context, 0, 0LL, (_LIST_ENTRY *)0xBD000A2B50LL);
            v9 = -1073741566;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 666450);
          }
          NtfsCleanupAttributeContext(v42, v52);
        }
      }
      return v9;
    }
    if ( v12 == 1 || v12 == 4 )
    {
      v40 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v41 = 666324;
        goto LABEL_128;
      }
    }
    else
    {
      v40 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v41 = 666328;
LABEL_128:
        NtfsStatusTraceAndDebugInternal(0LL, v40, v41);
      }
    }
    return v40;
  }
  return result;
}
