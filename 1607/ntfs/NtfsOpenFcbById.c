/*
 * XREFs of NtfsOpenFcbById @ 0x1C00D8228
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     TxfLinksVisibleToTransaction @ 0x1C000EF64 (TxfLinksVisibleToTransaction.c)
 *     NtfsHandlePagingFile @ 0x1C000F6B0 (NtfsHandlePagingFile.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0097A14 (NtfsAcquireParentForSystemFile.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D07D0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00D6F40 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCheckValidFileAccess @ 0x1C00D74F4 (NtfsCheckValidFileAccess.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00DA1F0 (NtfsEncryptionCreateCallback.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00DA9B8 (NtfsUpdateScbFromMemory.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 NtfsOpenFcbById(_DWORD *a1, _IRP *a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdi
  char v8; // r13
  __int16 v9; // r12
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int16 v14; // dx
  __int64 v15; // r9
  signed __int32 v16; // ebx
  _DWORD *Fcb; // rax
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // r12d
  UNICODE_STRING *v22; // r13
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  char v28; // al
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  int v37; // eax
  __int64 v38; // r9
  int v39; // eax
  char v40; // [rsp+A8h] [rbp-98h]
  char v41; // [rsp+A9h] [rbp-97h]
  char updated; // [rsp+B0h] [rbp-90h]
  char v43[7]; // [rsp+B1h] [rbp-8Fh] BYREF
  _DWORD *v44; // [rsp+B8h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+C0h] [rbp-80h] BYREF
  int v46; // [rsp+C4h] [rbp-7Ch] BYREF
  int v47; // [rsp+C8h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-70h] BYREF
  PVOID v49; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v50; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v53; // [rsp+160h] [rbp+20h] BYREF
  UNICODE_STRING *v54; // [rsp+168h] [rbp+28h] BYREF
  va_list va; // [rsp+168h] [rbp+28h]
  __int64 v56; // [rsp+170h] [rbp+30h] BYREF
  va_list va1; // [rsp+170h] [rbp+30h]
  __int64 v58; // [rsp+178h] [rbp+38h]
  va_list va2; // [rsp+180h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v54 = va_arg(va1, UNICODE_STRING *);
  va_copy(va2, va1);
  v56 = va_arg(va2, _QWORD);
  v58 = va_arg(va2, _QWORD);
  v53 = a4;
  v4 = a4;
  v6 = (__int64)a1;
  Bcb = 0LL;
  v7 = 0LL;
  v44 = 0LL;
  v8 = 0;
  SearchResult = TableEmptyTree;
  v46 = 0;
  v9 = 0;
  updated = 0;
  v41 = 0;
  v40 = 0;
  v47 = 0;
  if ( (_DWORD)a4 != 3 )
  {
    if ( a3 && (a1 = *(_DWORD **)(a3 + 24)) != 0LL )
    {
      FsRtlAcquireHeaderMutex(a1 + 26, a1 + 36);
      ++*(_DWORD *)(a3 + 192);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      v10 = v58;
      *(_QWORD *)(v58 + 136) = a3;
      v4 = v53;
    }
    else
    {
      v10 = v58;
    }
    if ( *(_QWORD *)(v10 + 112) )
    {
      v7 = *(_QWORD *)(v10 + 112);
      v44 = (_DWORD *)v7;
      v8 = 1;
      SearchResult = TableFoundNode;
    }
    else
    {
      v11 = *(_QWORD *)(v6 + 64);
      v12 = (v4 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v11 + 484);
      NtfsAcquireSharedFcb(v6, *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL), 0LL, 0);
      v41 = 1;
      v13 = *(_QWORD *)(v6 + 64);
      if ( v12 >= *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL) )
      {
        v16 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_69:
          v7 = (__int64)v44;
LABEL_106:
          if ( v40 )
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v6 + 64) + 624LL));
          if ( v41 )
            NtfsReleaseFcb(v6, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 64) + 48LL) + 168LL));
          if ( v16 != 871 && v16 != 259 )
          {
            v35 = *(_QWORD *)(v10 + 136);
            if ( v35 )
            {
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v35 + 24) + 104LL, *(_QWORD *)(v35 + 24) + 144LL);
              --*(_DWORD *)(*(_QWORD *)(v10 + 136) + 192LL);
              FsRtlReleaseHeaderMutex(
                *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 104LL,
                *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 144LL);
              *(_QWORD *)(v10 + 136) = 0LL;
            }
          }
          if ( v16 < 0 )
          {
            if ( v7 )
            {
              v37 = *(_DWORD *)(v10 + 196);
              if ( v37 )
              {
                *(_DWORD *)(v7 + 160) ^= v37;
                v39 = *(_DWORD *)(v7 + 4);
                if ( (v39 & 8) != 0 )
                  *(_DWORD *)(v7 + 4) = v39 | 0x10;
              }
            }
            *(_DWORD *)(v10 + 196) = 0;
            v38 = *(_QWORD *)(v10 + 120);
            if ( v38 && *(_QWORD *)(v10 + 128) )
              NtfsBackoutFailedOpensPriv(
                v6,
                *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL),
                v7,
                v38,
                (__int64 *)(v10 + 128));
          }
          if ( Bcb )
            CcUnpinData(Bcb);
          return (unsigned int)v16;
        }
        v29 = 661915LL;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, v16, v29);
        goto LABEL_69;
      }
      NtfsReadMftRecord(v6, v13, (int *)&v53, 0LL, 0, &Bcb, &v49);
      if ( *((_WORD *)v49 + 8) != HIWORD(v53)
        || (v14 = *((_WORD *)v49 + 11), (v14 & 1) == 0)
        || *((_QWORD *)v49 + 4)
        || *(_DWORD *)v49 != FileSignature )
      {
        v16 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v29 = 661937LL;
        goto LABEL_68;
      }
      if ( (v14 & 2) != 0 )
      {
        v54 = (UNICODE_STRING *)&NtfsFileNameIndex;
        LODWORD(v56) = 160;
        v9 = 0x8000;
      }
      a1 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    v15 = v7 + 112;
    if ( (v8 & 1) == 0 )
      v15 = 0LL;
    v16 = NtfsCheckValidAttributeAccess(
            (__int64)a1,
            *(_QWORD *)(v10 + 176),
            *(_QWORD *)(v6 + 64),
            v15,
            (PCUNICODE_STRING *)va,
            (unsigned int *)va1,
            v9,
            &v46,
            v43);
    if ( v16 < 0 )
      goto LABEL_106;
    if ( !*(_QWORD *)(v10 + 112) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v6 + 64) + 624LL));
      v40 = 1;
      Fcb = NtfsCreateFcb(
              v6,
              *(_QWORD *)(v6 + 64),
              0LL,
              v53,
              ((*(_BYTE *)(*(_QWORD *)(v10 + 176) + 2LL) & 2) != 0) | 6u,
              (char *)&SearchResult);
      v7 = (__int64)Fcb;
      v44 = Fcb;
      v8 = SearchResult;
      if ( (SearchResult & 2) != 0 )
      {
        v16 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v29 = 662008LL;
        goto LABEL_68;
      }
      if ( (unsigned __int8)NtfsAcquireFcbWithPaging(v6, (__int64)Fcb, 0LL, 10) )
      {
        NtfsReleaseFcb(v6, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 64) + 48LL) + 168LL));
        v41 = 0;
      }
      else
      {
        ++*(_DWORD *)(v7 + 28);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v6 + 64) + 624LL));
        NtfsReleaseFcb(v6, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 64) + 48LL) + 168LL));
        v41 = 0;
        NtfsAcquireFcbWithPaging(v6, v7, 0LL, 8);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v6 + 64) + 624LL));
        --*(_DWORD *)(v7 + 28);
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v6 + 64) + 624LL));
      v40 = 0;
      if ( (*(_DWORD *)(v7 + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(v7 + 8) - 12) > 3 )
        NtfsAcquireParentForSystemFile(v6, (_DWORD *)v7);
      *(_QWORD *)(v10 + 112) = v7;
    }
    v18 = *(_DWORD *)(v7 + 4);
    if ( (v18 & 1) != 0 )
    {
      v16 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_69;
      v29 = 662086LL;
      goto LABEL_68;
    }
    if ( (v18 & 0x20100) != 0 && *(_DWORD *)(v7 + 8) != 3 )
    {
      v28 = NtfsEffectiveMode(a2);
      if ( !NtfsCheckValidFileAccess(v7, *(_QWORD *)(v10 + 176), v28, &v46) )
      {
        v16 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v29 = 662104LL;
        goto LABEL_68;
      }
    }
    if ( (v8 & 1) != 0 )
    {
      v16 = NtfsHandlePagingFile(v6, (__int64)a2, v7);
      if ( v16 < 0 )
        goto LABEL_106;
    }
    if ( (*(_DWORD *)(v7 + 4) & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk(v6, 1, 0, v7, 0LL, (__int64)&v50);
      NtfsConditionallyFixupQuota(v6, v7);
    }
    if ( *(_DWORD *)(v6 + 20) )
    {
      NtfsCheckpointCurrentTransaction(v6);
      if ( *(_WORD *)(v6 + 26) )
        NtfsReleaseSharedResources(v6, v30, v31);
    }
    v19 = *(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL);
    if ( (v19 & 1) != 0 && (*(_DWORD *)(v7 + 160) & 0x30000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, 0xC0000103, 662179LL);
      NtfsRaiseStatusInternal(v6, -1073741565, 0, 0, 662179LL);
    }
    if ( (v19 & 0x40) != 0 && (*(_DWORD *)(v7 + 160) & 0x30000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, 0xC00000BA, 662185LL);
      NtfsRaiseStatusInternal(v6, -1073741638, 0, 0, 662185LL);
    }
    if ( (*(_DWORD *)(v6 + 396) & 0x80008) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(v6, v7, *(_QWORD *)(v10 + 184), &v47, 0) )
    {
      if ( *(_DWORD *)(v7 + 8) < 0x10u || (v47 & 7) != 0 )
      {
        v16 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v29 = 662221LL;
      }
      else
      {
        v16 = -1073741738;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v29 = 662231LL;
      }
      goto LABEL_68;
    }
    v20 = *(_QWORD *)(v7 + 296);
    if ( v20 && (*(_DWORD *)(v6 + 396) & 0x80008) == 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
      if ( !(unsigned int)TxfLinksVisibleToTransaction(v6, v7, *(_QWORD *)(v10 + 184), 0LL, 0) )
      {
        v32 = *(_QWORD *)(v7 + 296);
        v33 = *(_QWORD *)(v32 + 24);
        if ( !v33 || (v34 = *(_QWORD *)(v6 + 360)) == 0 || v33 == v34 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
          v16 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_69;
          v29 = 662287LL;
          goto LABEL_68;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 296) + 136LL));
    }
    v21 = v56;
    v22 = v54;
    v23 = NtfsOpenAttributeInExistingFile(v6, a2, a3, 0, v54, v56, v46, v10);
    v16 = v23;
    if ( v23 > -1 && (unsigned int)(v23 - 259) > 1 && v23 != 871 )
    {
      v24 = *(_QWORD *)(v10 + 120);
      v25 = *(_QWORD *)(v7 + 136);
      v26 = *(_QWORD *)(v7 + 176);
      if ( v25 + NtfsLastAccess < v26 || v26 < v25 )
      {
        *(_DWORD *)(v7 + 4) |= 0x10u;
        *(_DWORD *)(v7 + 168) |= 0x20u;
      }
      if ( !v43[0] )
      {
        if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
        {
          if ( !updated || v21 != 128 || v22->Length || (*(_DWORD *)(v6 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(v6);
          else
            NtfsUpdateScbFromMemory(v6, v24, &v50);
        }
        v27 = *(_QWORD *)(v10 + 176);
        if ( (*(_DWORD *)(v27 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v27 + 48) + 80LL) |= 0x40u;
      }
      if ( *(_QWORD *)(v10 + 152) )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v10 + 120) + 444LL) & 0x4000) != 0
          && TxfIsCurrentHandleInTransaction(v6, *(_QWORD *)(v10 + 128)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v6, 0xC019003E, 662408LL);
          NtfsRaiseStatusInternal(v6, -1072103362, 0, 0, 662408LL);
        }
      }
      else
      {
        NtfsEncryptionCreateCallback(v6, (_DWORD)a2, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), 0LL, v10, 0);
      }
    }
    goto LABEL_106;
  }
  if ( !v54->Length && (*(_DWORD *)(v58 + 160) & 0x8000) == 0 )
  {
    a1[2] |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 661867LL);
    NtfsRaiseStatusInternal(v6, -1073741608, 0, 0, 661867LL);
  }
  v16 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 661860LL);
  return (unsigned int)v16;
}
