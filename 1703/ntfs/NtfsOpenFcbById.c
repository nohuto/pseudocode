/*
 * XREFs of NtfsOpenFcbById @ 0x1C00F0058
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     TxfLinksVisibleToTransaction @ 0x1C00138A0 (TxfLinksVisibleToTransaction.c)
 *     NtfsHandlePagingFile @ 0x1C0013A38 (NtfsHandlePagingFile.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckValidFileAccess @ 0x1C00EEF48 (NtfsCheckValidFileAccess.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00F09C4 (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2780 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00F37D0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C010DBE8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 */

__int64 NtfsOpenFcbById(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r15
  __int64 v7; // rdi
  char v8; // r12
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int16 v14; // dx
  signed __int32 v15; // ebx
  __int64 v16; // rbx
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // r15d
  const UNICODE_STRING *v21; // r12
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  int v36; // eax
  int v37; // eax
  bool v38; // [rsp+A8h] [rbp-A8h]
  char v39; // [rsp+A9h] [rbp-A7h]
  signed __int32 v40; // [rsp+ACh] [rbp-A4h]
  char updated; // [rsp+B0h] [rbp-A0h]
  _BYTE v42[7]; // [rsp+B1h] [rbp-9Fh] BYREF
  __int64 v43; // [rsp+B8h] [rbp-98h]
  __int64 v44; // [rsp+C0h] [rbp-90h] BYREF
  int v45; // [rsp+C8h] [rbp-88h] BYREF
  int v46; // [rsp+CCh] [rbp-84h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-80h] BYREF
  int v48; // [rsp+D8h] [rbp-78h]
  PVOID v49; // [rsp+E0h] [rbp-70h] BYREF
  __int64 v50; // [rsp+E8h] [rbp-68h]
  _BYTE v51[8]; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v54; // [rsp+170h] [rbp+20h] BYREF
  const UNICODE_STRING *v55; // [rsp+178h] [rbp+28h] BYREF
  va_list va; // [rsp+178h] [rbp+28h]
  __int64 v57; // [rsp+180h] [rbp+30h] BYREF
  va_list va1; // [rsp+180h] [rbp+30h]
  __int64 v59; // [rsp+188h] [rbp+38h]
  va_list va2; // [rsp+190h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v55 = va_arg(va1, const UNICODE_STRING *);
  va_copy(va2, va1);
  v57 = va_arg(va2, _QWORD);
  v59 = va_arg(va2, _QWORD);
  v54 = a4;
  v4 = a4;
  Bcb = 0LL;
  v7 = 0LL;
  v43 = 0LL;
  v8 = 0;
  LODWORD(v44) = 0;
  v45 = 0;
  v9 = 0;
  v48 = 0;
  updated = 0;
  v39 = 0;
  v38 = 0;
  v46 = 0;
  if ( (_DWORD)a4 != 3 )
  {
    if ( a3 && (v27 = *(_QWORD *)(a3 + 24)) != 0 )
    {
      FsRtlAcquireHeaderMutex(v27 + 104, v27 + 144, a3);
      ++*(_DWORD *)(a3 + 192);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      v10 = v59;
      *(_QWORD *)(v59 + 136) = a3;
      v4 = v54;
    }
    else
    {
      v10 = v59;
    }
    if ( *(_QWORD *)(v10 + 112) )
    {
      v7 = *(_QWORD *)(v10 + 112);
      v43 = v7;
      v8 = 1;
      LODWORD(v44) = 1;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 64);
      v50 = (v4 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v11 + 484);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL), 0LL, 0);
      v39 = 1;
      v13 = *(_QWORD *)(a1 + 64);
      if ( v50 >= *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL) )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_69:
          v40 = v15;
          v7 = v43;
          goto LABEL_103;
        }
        v28 = 662118LL;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v28);
        goto LABEL_69;
      }
      NtfsReadMftRecord(a1, v13, &v54, 0LL, 0, &Bcb, &v49);
      if ( *((_WORD *)v49 + 8) != HIWORD(v54)
        || (v14 = *((_WORD *)v49 + 11), (v14 & 1) == 0)
        || *((_QWORD *)v49 + 4)
        || *(_DWORD *)v49 != FileSignature )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v28 = 662140LL;
        goto LABEL_68;
      }
      if ( (v14 & 2) != 0 )
      {
        v55 = &NtfsFileNameIndex;
        LODWORD(v57) = 160;
        v9 = 0x8000;
        v48 = 0x8000;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    v15 = NtfsCheckValidAttributeAccess(
            (int)v7 + 112,
            *(_QWORD *)(v10 + 192),
            *(_QWORD *)(a1 + 64),
            (v8 & 1) != 0 ? v7 + 112 : 0,
            (__int64)va,
            (__int64)va1,
            v9,
            (__int64)&v45,
            (__int64)v42);
    v40 = v15;
    if ( v15 < 0 )
    {
LABEL_103:
      if ( v38 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 88) + 624LL));
        v15 = v40;
        v7 = v43;
      }
      if ( v39 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL), v12);
      if ( v15 != 871 && v15 != 259 )
      {
        v34 = *(_QWORD *)(v10 + 136);
        if ( v34 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v34 + 24) + 104LL, *(_QWORD *)(v34 + 24) + 144LL, v12);
          --*(_DWORD *)(*(_QWORD *)(v10 + 136) + 192LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 144LL);
          *(_QWORD *)(v10 + 136) = 0LL;
        }
      }
      if ( v15 < 0 )
      {
        if ( v7 )
        {
          v36 = *(_DWORD *)(v10 + 212);
          if ( v36 )
          {
            *(_DWORD *)(v7 + 160) ^= v36;
            v37 = *(_DWORD *)(v7 + 4);
            if ( (v37 & 8) != 0 )
              *(_DWORD *)(v7 + 4) = v37 | 0x10;
          }
        }
        *(_DWORD *)(v10 + 212) = 0;
        if ( *(_QWORD *)(v10 + 120) && *(_QWORD *)(v10 + 128) )
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 192) + 48LL), v7);
      }
      if ( Bcb )
        CcUnpinData(Bcb);
      return (unsigned int)v15;
    }
    if ( !*(_QWORD *)(v10 + 112) )
    {
      v16 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a1 + 64),
              0LL,
              v54,
              (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 2LL) & 2 | 0x4Cu) >> 1,
              &v44);
      v43 = v16;
      v38 = (v44 & 4) != 0;
      if ( (v44 & 2) != 0 )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v28 = 662215LL;
        goto LABEL_68;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL), v12);
      v39 = 0;
      NtfsAcquireFcbWithPaging(a1, v16, 0LL, 12);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      v38 = 0;
      v7 = v43;
      if ( (*(_DWORD *)(v43 + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(v43 + 8) - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1, v43);
      *(_QWORD *)(v10 + 112) = v7;
      v8 = v44;
    }
    v17 = *(_DWORD *)(v7 + 4);
    if ( (v17 & 1) != 0 )
    {
      v15 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_69;
      v28 = 662267LL;
      goto LABEL_68;
    }
    if ( (v17 & 0x20100) != 0 && *(_DWORD *)(v7 + 8) != 3 )
    {
      v26 = NtfsEffectiveMode(a2);
      if ( !NtfsCheckValidFileAccess(v7, *(_QWORD *)(v10 + 192), v26, &v45) )
      {
        v15 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v28 = 662285LL;
        goto LABEL_68;
      }
    }
    if ( (v8 & 1) != 0 )
    {
      v15 = NtfsHandlePagingFile(a1, a2, v7);
      v40 = v15;
      if ( v15 < 0 )
        goto LABEL_103;
    }
    if ( (*(_DWORD *)(v7 + 4) & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v7, 0LL, (__int64)v51);
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 88) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v7);
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1, v29, v30);
    }
    v18 = *(_DWORD *)(*(_QWORD *)(v10 + 192) + 16LL);
    if ( (v18 & 1) != 0 && (*(_DWORD *)(v7 + 160) & 0x30000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000103, 662360LL);
      NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 662360LL);
    }
    if ( (v18 & 0x40) != 0 && (*(_DWORD *)(v7 + 160) & 0x30000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 662366LL);
      NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 662366LL);
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v7, *(_QWORD *)(v10 + 200), &v46, 0) )
    {
      if ( *(_DWORD *)(v7 + 8) < 0x10u || (v46 & 7) != 0 )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v28 = 662402LL;
        goto LABEL_68;
      }
      if ( *(_WORD *)v10 )
      {
        v15 = -1073741738;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v28 = 662418LL;
        goto LABEL_68;
      }
    }
    v19 = *(_QWORD *)(v7 + 304);
    if ( v19 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
      if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v7, *(_QWORD *)(v10 + 200), 0LL, 0) )
      {
        v31 = *(_QWORD *)(v7 + 304);
        v32 = *(_QWORD *)(v31 + 24);
        if ( !v32 || (v33 = *(_QWORD *)(a1 + 360)) == 0 || v32 == v33 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
          v15 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_69;
          v28 = 662475LL;
          goto LABEL_68;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 136LL));
    }
    v20 = v57;
    v21 = v55;
    v22 = NtfsOpenAttributeInExistingFile((PVOID)a1, (__int64)v55, v57, v45, v10);
    v15 = v22;
    v40 = v22;
    if ( v22 > -1 && (unsigned int)(v22 - 259) > 1 && v22 != 871 )
    {
      v23 = *(_QWORD *)(v10 + 120);
      v24 = *(_QWORD *)(v7 + 136);
      v12 = *(_QWORD *)(v7 + 176);
      if ( v24 + NtfsLastAccess < v12 || v12 < v24 )
      {
        *(_DWORD *)(v7 + 4) |= 0x10u;
        *(_DWORD *)(v7 + 168) |= 0x20u;
      }
      if ( !v42[0] )
      {
        if ( (*(_DWORD *)(v23 + 184) & 0x20) == 0 )
        {
          if ( !updated || v20 != 128 || v21->Length || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v23, 0LL, v23);
          else
            NtfsUpdateScbFromMemory(v23, v51);
        }
        v25 = *(_QWORD *)(v10 + 192);
        if ( (*(_DWORD *)(v25 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v25 + 48) + 80LL) |= 0x40u;
      }
      if ( *(_QWORD *)(v10 + 152) )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v10 + 120) + 444LL) & 0x4000) != 0
          && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 128)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 662596LL);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 662596LL);
        }
      }
      else
      {
        NtfsEncryptionCreateCallback(a1, a2, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), 0LL, v10, 0);
      }
    }
    goto LABEL_103;
  }
  if ( !v55->Length && (*(_DWORD *)(v59 + 172) & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 662070LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662070LL);
  }
  v15 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 662063LL);
  return (unsigned int)v15;
}
