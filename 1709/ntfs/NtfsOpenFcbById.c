/*
 * XREFs of NtfsOpenFcbById @ 0x1C00FEA38
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0009CCC (NtfsQueryMftRecord.c)
 *     NtfsHandlePagingFile @ 0x1C000ABB4 (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     TxfLinksVisibleToTransaction @ 0x1C000E728 (TxfLinksVisibleToTransaction.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C000EAD8 (NtfsGetNextParentLcbUnsafe.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00A52A0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C6F40 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C7A00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00FFF58 (NtfsUpdateScbFromMemory.c)
 *     NtfsCheckValidFileAccess @ 0x1C014BA34 (NtfsCheckValidFileAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0167FC0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 */

__int64 NtfsOpenFcbById(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r15
  __int64 v7; // rdi
  char v8; // r12
  __int16 v9; // bx
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD *v13; // r15
  int v14; // ebx
  __int64 v15; // rbx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // r15d
  UNICODE_STRING *v21; // r12
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rbx
  char v31; // r12
  _QWORD *NextParentLcbUnsafe; // rax
  char v33; // r9
  _QWORD *v34; // r10
  _QWORD *v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  int v41; // eax
  __int64 v42; // r9
  int v43; // eax
  bool v44; // [rsp+A8h] [rbp-A8h]
  char v45; // [rsp+A9h] [rbp-A7h]
  int v46; // [rsp+ACh] [rbp-A4h]
  char updated; // [rsp+B1h] [rbp-9Fh]
  char v48[6]; // [rsp+B2h] [rbp-9Eh] BYREF
  __int64 v49; // [rsp+B8h] [rbp-98h]
  __int64 v50; // [rsp+C0h] [rbp-90h] BYREF
  __int16 v51; // [rsp+C8h] [rbp-88h]
  int v52; // [rsp+CCh] [rbp-84h] BYREF
  int v53; // [rsp+D0h] [rbp-80h]
  int v54; // [rsp+D4h] [rbp-7Ch] BYREF
  int v55; // [rsp+D8h] [rbp-78h]
  __int64 v56; // [rsp+E0h] [rbp-70h]
  __int64 v57; // [rsp+E8h] [rbp-68h]
  __int64 v58; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+170h] [rbp+20h] BYREF
  UNICODE_STRING *v62; // [rsp+178h] [rbp+28h] BYREF
  va_list va; // [rsp+178h] [rbp+28h]
  __int64 v64; // [rsp+180h] [rbp+30h] BYREF
  va_list va1; // [rsp+180h] [rbp+30h]
  __int64 v66; // [rsp+188h] [rbp+38h]
  va_list va2; // [rsp+190h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v62 = va_arg(va1, UNICODE_STRING *);
  va_copy(va2, va1);
  v64 = va_arg(va2, _QWORD);
  v66 = va_arg(va2, _QWORD);
  v61 = a4;
  v4 = a4;
  v7 = 0LL;
  v49 = 0LL;
  v8 = 0;
  LODWORD(v50) = 0;
  v52 = 0;
  v9 = 0;
  v55 = 0;
  updated = 0;
  v45 = 0;
  v44 = 0;
  v54 = 0;
  if ( (_DWORD)a4 != 3 )
  {
    if ( a3 && (v28 = *(_QWORD *)(a3 + 24)) != 0 )
    {
      FsRtlAcquireHeaderMutex(v28 + 104, v28 + 144);
      ++*(_DWORD *)(a3 + 200);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      v10 = v66;
      *(_QWORD *)(v66 + 136) = a3;
      v4 = v61;
    }
    else
    {
      v10 = v66;
    }
    if ( *(_QWORD *)(v10 + 112) )
    {
      v7 = *(_QWORD *)(v10 + 112);
      v49 = v7;
      v8 = 1;
      LODWORD(v50) = 1;
      v13 = 0LL;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 64);
      v57 = (v4 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v11 + 484);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL), 0LL, 0);
      v45 = 1;
      v12 = *(_QWORD *)(a1 + 64);
      if ( v57 >= *(_QWORD *)(*(_QWORD *)(v12 + 48) + 32LL) )
      {
        v14 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_65:
          v46 = v14;
          v7 = v49;
          goto LABEL_122;
        }
        v29 = 662224LL;
LABEL_64:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v29);
        goto LABEL_65;
      }
      v13 = 0LL;
      NtfsQueryMftRecord(a1, v12, (int)&v61);
      if ( v51 != HIWORD(v61) || (v53 & 0xB) != 3 )
      {
        v14 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_65;
        v29 = 662246LL;
        goto LABEL_64;
      }
      if ( (v53 & 0x10) != 0 )
      {
        v62 = (UNICODE_STRING *)&NtfsFileNameIndex;
        LODWORD(v64) = 160;
        v9 = 0x8000;
        v55 = 0x8000;
      }
    }
    v14 = NtfsCheckValidAttributeAccess(
            v7 + 112,
            *(_QWORD *)(v10 + 192),
            *(_QWORD *)(a1 + 64),
            (v7 + 112) & -(__int64)((v8 & 1) != 0),
            (PCUNICODE_STRING *)va,
            (unsigned int *)va1,
            v9,
            &v52,
            v48);
    v46 = v14;
    if ( v14 < 0 )
    {
LABEL_122:
      if ( v44 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 88) + 624LL));
        v14 = v46;
        v7 = v49;
      }
      if ( v45 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL));
      if ( v14 != 871 && v14 != 259 )
      {
        v39 = *(_QWORD *)(v10 + 136);
        if ( v39 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v39 + 24) + 104LL, *(_QWORD *)(v39 + 24) + 144LL);
          --*(_DWORD *)(*(_QWORD *)(v10 + 136) + 200LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 144LL);
          *(_QWORD *)(v10 + 136) = 0LL;
        }
      }
      if ( v14 < 0 )
      {
        if ( v7 )
        {
          v41 = *(_DWORD *)(v10 + 212);
          if ( v41 )
          {
            *(_DWORD *)(v7 + 160) ^= v41;
            v43 = *(_DWORD *)(v7 + 4);
            if ( (v43 & 8) != 0 )
              *(_DWORD *)(v7 + 4) = v43 | 0x10;
          }
        }
        *(_DWORD *)(v10 + 212) = 0;
        v42 = *(_QWORD *)(v10 + 120);
        if ( v42 && *(_QWORD *)(v10 + 128) )
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 192) + 48LL), v7, v42, v10 + 128);
      }
      return (unsigned int)v14;
    }
    if ( !*(_QWORD *)(v10 + 112) )
    {
      v15 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a1 + 64),
              0LL,
              v61,
              (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 2LL) & 2 | 0x4Cu) >> 1,
              &v50);
      v49 = v15;
      v44 = (v50 & 4) != 0;
      if ( (v50 & 2) != 0 )
      {
        v14 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_65;
        v29 = 662319LL;
        goto LABEL_64;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL));
      v45 = 0;
      NtfsAcquireFcbWithPaging(a1, v15, 0LL, 12);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      v44 = 0;
      v7 = v49;
      if ( (*(_DWORD *)(v49 + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(v49 + 8) - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1, v49);
      *(_QWORD *)(v10 + 112) = v7;
      v8 = v50;
    }
    v16 = *(_DWORD *)(v7 + 4);
    if ( (v16 & 1) != 0 )
    {
      v14 = -1073741533;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_65;
      v29 = 662371LL;
      goto LABEL_64;
    }
    if ( (v16 & 0x20100) != 0 && *(_DWORD *)(v7 + 8) != 3 )
    {
      LOBYTE(v27) = NtfsEffectiveMode((__int64)a2);
      if ( !(unsigned __int8)NtfsCheckValidFileAccess(v7, *(_QWORD *)(v10 + 192), v27, &v52) )
      {
        v14 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_65;
        v29 = 662389LL;
        goto LABEL_64;
      }
    }
    if ( (v8 & 1) != 0 )
    {
      v14 = NtfsHandlePagingFile(a1, (__int64)a2, v7);
      v46 = v14;
      if ( v14 < 0 )
        goto LABEL_122;
    }
    if ( (*(_DWORD *)(v7 + 4) & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v7, 0LL, (__int64)&v58);
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 88) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v7);
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1);
    }
    v17 = *(_DWORD *)(*(_QWORD *)(v10 + 192) + 16LL);
    if ( (v17 & 1) != 0 && (*(_DWORD *)(v7 + 160) & 0x30000000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225731LL, 662464LL);
      NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 662464LL);
    }
    if ( (v17 & 0x40) != 0 && (*(_DWORD *)(v7 + 160) & 0x30000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225658LL, 662470LL);
      NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 662470LL);
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v7, *(_QWORD *)(v10 + 200), &v54, 0) )
    {
      if ( *(_DWORD *)(v7 + 8) < 0x10u || (v54 & 7) != 0 )
      {
        v14 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_65;
        v29 = 662506LL;
        goto LABEL_64;
      }
      if ( *(_WORD *)v10 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 26LL) & 4) == 0 )
        {
          v14 = -1073741738;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_65;
          v29 = 662532LL;
          goto LABEL_64;
        }
        v30 = 0LL;
        v56 = 0LL;
        v31 = 0;
        while ( 1 )
        {
          NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v18, v7, v13);
          v13 = NextParentLcbUnsafe;
          if ( !NextParentLcbUnsafe )
            break;
          if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
          {
LABEL_93:
            v31 = 1;
            break;
          }
          if ( !v33 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
            v33 = 1;
            v34 = 0LL;
          }
          while ( 1 )
          {
            if ( v30 )
            {
              v35 = *(_QWORD **)(v30 + 56);
              v30 = (__int64)(v35 == v13 + 19 ? v34 : v35 - 7);
            }
            else
            {
              v18 = v13[19];
              v30 = (__int64)v34;
              if ( (_QWORD *)v18 != v13 + 19 )
                v30 = v18 - 56;
            }
            v56 = v30;
            if ( !v30 )
              break;
            if ( (*(_DWORD *)(v30 + 8) & 0x10000) != 0 )
              goto LABEL_93;
          }
        }
        if ( v33 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
        if ( !v31 )
        {
          v14 = -1073741738;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_65;
          v29 = 662601LL;
          goto LABEL_64;
        }
      }
    }
    v19 = *(_QWORD *)(v7 + 304);
    if ( v19 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
      if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v7, *(_QWORD *)(v10 + 200), 0LL, 0) )
      {
        v36 = *(_QWORD *)(v7 + 304);
        v37 = *(_QWORD *)(v36 + 24);
        if ( !v37 || (v38 = *(_QWORD *)(a1 + 360)) == 0 || v37 == v38 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v36 + 136));
          v14 = -1073741738;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_65;
          v29 = 662659LL;
          goto LABEL_64;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 136LL));
    }
    v20 = v64;
    v21 = v62;
    v22 = NtfsOpenAttributeInExistingFile(a1, a2, a3, 0, v62, v64, v52, v10);
    v14 = v22;
    v46 = v22;
    if ( v22 > -1 && (unsigned int)(v22 - 259) > 1 && v22 != 871 )
    {
      v23 = *(_QWORD *)(v10 + 120);
      v24 = *(_QWORD *)(v7 + 136);
      v25 = *(_QWORD *)(v7 + 176);
      if ( v24 + NtfsLastAccess < v25 || v25 < v24 )
      {
        *(_DWORD *)(v7 + 4) |= 0x10u;
        *(_DWORD *)(v7 + 168) |= 0x20u;
      }
      if ( !v48[0] )
      {
        if ( (*(_DWORD *)(v23 + 184) & 0x20) == 0 )
        {
          if ( !updated || v20 != 128 || v21->Length || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v23, 0LL, v23);
          else
            NtfsUpdateScbFromMemory(v23, &v58);
        }
        v26 = *(_QWORD *)(v10 + 192);
        if ( (*(_DWORD *)(v26 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v26 + 48) + 80LL) |= 0x40u;
      }
      if ( *(_QWORD *)(v10 + 152) )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v10 + 120) + 444LL) & 0x4000) != 0
          && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 128)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 662780LL);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 662780LL);
        }
      }
      else
      {
        NtfsEncryptionCreateCallback(a1, (__int64)a2, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), 0LL, v10, 0);
      }
    }
    goto LABEL_122;
  }
  if ( !v62->Length && (*(_DWORD *)(v66 + 172) & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 662176LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662176LL);
  }
  v14 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662169LL);
  return (unsigned int)v14;
}
