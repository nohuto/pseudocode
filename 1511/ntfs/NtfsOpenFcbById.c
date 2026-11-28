/*
 * XREFs of NtfsOpenFcbById @ 0x1C00A34E0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C0005630 (TxfLinksVisibleToTransaction.c)
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsHandlePagingFile @ 0x1C000C5B0 (NtfsHandlePagingFile.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00912CC (NtfsAcquireParentForSystemFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00BFEF0 (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C3830 (NtfsEncryptionCreateCallback.c)
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C4420 (NtfsCheckValidAttributeAccess.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCheckValidFileAccess @ 0x1C0104BA0 (NtfsCheckValidFileAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C013BBDC (NtfsBackoutFailedOpensPriv.c)
 */

__int64 NtfsOpenFcbById(_DWORD *Context, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r15
  _QWORD *v5; // rsi
  __int64 v6; // rdi
  char v7; // r12
  int v8; // ebx
  NTSTATUS v9; // ebx
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // r8d
  __int16 v15; // dx
  int v16; // r9d
  __int64 Fcb; // rax
  int v18; // eax
  __int64 v19; // r8
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // r15d
  const UNICODE_STRING *v26; // r12
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  int v34; // eax
  char v35; // [rsp+50h] [rbp-A8h]
  char v36; // [rsp+51h] [rbp-A7h]
  NTSTATUS v37; // [rsp+54h] [rbp-A4h]
  char updated; // [rsp+58h] [rbp-A0h]
  __int64 v39; // [rsp+60h] [rbp-98h]
  _BYTE v40[4]; // [rsp+68h] [rbp-90h] BYREF
  int v41; // [rsp+6Ch] [rbp-8Ch] BYREF
  int v42; // [rsp+74h] [rbp-84h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-80h] BYREF
  int v44; // [rsp+80h] [rbp-78h] BYREF
  int v45; // [rsp+84h] [rbp-74h]
  PVOID v46; // [rsp+88h] [rbp-70h] BYREF
  __int64 v47; // [rsp+90h] [rbp-68h]
  _BYTE v48[24]; // [rsp+98h] [rbp-60h] BYREF
  __int64 v51; // [rsp+118h] [rbp+20h] BYREF
  va_list va; // [rsp+118h] [rbp+20h]
  const UNICODE_STRING *v53; // [rsp+120h] [rbp+28h] BYREF
  va_list va1; // [rsp+120h] [rbp+28h]
  __int64 v55; // [rsp+128h] [rbp+30h] BYREF
  va_list va2; // [rsp+128h] [rbp+30h]
  __int64 v57; // [rsp+130h] [rbp+38h]
  va_list va3; // [rsp+138h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v51 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v53 = va_arg(va2, const UNICODE_STRING *);
  va_copy(va3, va2);
  v55 = va_arg(va3, _QWORD);
  v57 = va_arg(va3, _QWORD);
  v3 = v51;
  v5 = Context;
  Bcb = 0LL;
  v6 = 0LL;
  v39 = 0LL;
  v7 = 0;
  v41 = 0;
  v42 = 0;
  v8 = 0;
  v45 = 0;
  updated = 0;
  v36 = 0;
  v35 = 0;
  v44 = 0;
  if ( (_DWORD)v51 == 3 )
  {
    if ( !v53->Length && (*(_DWORD *)(v57 + 160) & 0x8000) == 0 )
    {
      Context[2] |= 0x300u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 661697);
      NtfsRaiseStatusInternal((__int64)v5, -1073741608, 0, 0, 661697LL);
    }
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 661690);
    return (unsigned int)v9;
  }
  if ( a3 && (Context = *(_DWORD **)(a3 + 24)) != 0LL )
  {
    FsRtlAcquireHeaderMutex(Context + 26);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 24) + 144LL));
    ++*(_DWORD *)(a3 + 192);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 24) + 144LL));
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL);
    v11 = v57;
    *(_QWORD *)(v57 + 136) = a3;
    v3 = v51;
    v6 = 0LL;
    v7 = v41;
    v8 = v45;
  }
  else
  {
    v11 = v57;
  }
  if ( *(_QWORD *)(v11 + 112) )
  {
    v6 = *(_QWORD *)(v11 + 112);
    v39 = v6;
    v7 = 1;
    v41 = 1;
    goto LABEL_31;
  }
  v12 = v5[8];
  v47 = (v3 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v12 + 476);
  NtfsAcquireSharedFcb((__int64)v5, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL), 0LL, 0);
  v36 = 1;
  v13 = v5[8];
  if ( v47 < *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL) )
  {
    NtfsReadMftRecord((int)v5, v13, (int)va, 0, 0, &Bcb, &v46);
    if ( *((_WORD *)v46 + 8) != HIWORD(v51)
      || (v15 = *((_WORD *)v46 + 11), (v15 & 1) == 0)
      || *((_QWORD *)v46 + 4)
      || *(_DWORD *)v46 != FileSignature )
    {
      v9 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_19;
      v14 = 661767;
      goto LABEL_18;
    }
    if ( (v15 & 2) != 0 )
    {
      v53 = &NtfsFileNameIndex;
      LODWORD(v55) = 160;
      v8 = 0x8000;
      v45 = 0x8000;
    }
    LODWORD(Context) = (_DWORD)Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
LABEL_31:
    v16 = v6 + 112;
    if ( (v7 & 1) == 0 )
      v16 = 0;
    v9 = NtfsCheckValidAttributeAccess(
           (_DWORD)Context,
           *(_QWORD *)(v11 + 176),
           v5[8],
           v16,
           (__int64)va1,
           (__int64)va2,
           v8,
           (__int64)&v42,
           (__int64)v40);
    v37 = v9;
    if ( v9 < 0 )
      goto LABEL_110;
    if ( !*(_QWORD *)(v11 + 112) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
      v35 = 1;
      Fcb = NtfsCreateFcb(
              (_DWORD)v5,
              v5[8],
              0,
              v51,
              (*(unsigned __int8 *)(*(_QWORD *)(v11 + 176) + 2LL) >> 1) & 1 | 6u,
              (__int64)&v41);
      v6 = Fcb;
      v39 = Fcb;
      v7 = v41;
      if ( (v41 & 2) != 0 )
      {
        v9 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_19;
        v14 = 661838;
        goto LABEL_18;
      }
      if ( (unsigned __int8)NtfsAcquireFcbWithPaging((__int64)v5, Fcb, 0LL, 10) )
      {
        NtfsReleaseFcb((__int64)v5, *(_QWORD *)(*(_QWORD *)(v5[8] + 48LL) + 168LL));
        v36 = 0;
      }
      else
      {
        ++*(_DWORD *)(v6 + 28);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
        NtfsReleaseFcb((__int64)v5, *(_QWORD *)(*(_QWORD *)(v5[8] + 48LL) + 168LL));
        v36 = 0;
        NtfsAcquireFcbWithPaging((__int64)v5, v6, 0LL, 8);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
        --*(_DWORD *)(v6 + 28);
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
      v35 = 0;
      if ( (*(_DWORD *)(v6 + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(v6 + 8) - 12) > 3 )
        NtfsAcquireParentForSystemFile((__int64)v5, (_DWORD *)v6);
      *(_QWORD *)(v11 + 112) = v6;
    }
    v18 = *(_DWORD *)(v6 + 4);
    if ( (v18 & 1) != 0 )
    {
      v9 = -1073741533;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_19;
      v14 = 661916;
      goto LABEL_18;
    }
    if ( (v18 & 0x20100) != 0 && *(_DWORD *)(v6 + 8) != 3 )
    {
      LOBYTE(v19) = NtfsEffectiveMode(a2);
      if ( !(unsigned __int8)NtfsCheckValidFileAccess(v6, *(_QWORD *)(v11 + 176), v19, &v42) )
      {
        v9 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_19;
        v14 = 661934;
        goto LABEL_18;
      }
    }
    if ( (v7 & 1) != 0 )
    {
      v9 = NtfsHandlePagingFile((__int64)v5, a2, v6);
      v37 = v9;
      if ( v9 < 0 )
        goto LABEL_110;
    }
    if ( (*(_DWORD *)(v6 + 4) & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk((_DWORD)v5, 0LL, (__int64)v48);
      NtfsConditionallyFixupQuota((int)v5, v6);
    }
    if ( *((_DWORD *)v5 + 5) )
    {
      NtfsCheckpointCurrentTransaction(v5);
      if ( *((_WORD *)v5 + 13) )
        NtfsReleaseSharedResources(v5);
    }
    v20 = *(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL);
    if ( (v20 & 1) != 0 && (*(_DWORD *)(v6 + 160) & 0x30000000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v5, -1073741565, 662009);
      NtfsRaiseStatusInternal((__int64)v5, -1073741565, 0, 0, 662009LL);
    }
    if ( (v20 & 0x40) != 0 && (*(_DWORD *)(v6 + 160) & 0x30000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v5, -1073741638, 662015);
      NtfsRaiseStatusInternal((__int64)v5, -1073741638, 0, 0, 662015LL);
    }
    if ( (*((_DWORD *)v5 + 99) & 0x80008) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction((__int64)v5, v6, *(_QWORD *)(v11 + 184), &v44, 0) )
    {
      if ( *(_DWORD *)(v6 + 8) < 0x10u || (v44 & 7) != 0 )
      {
        v9 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_19;
        v14 = 662051;
      }
      else
      {
        v9 = -1073741738;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_19;
        v14 = 662061;
      }
      goto LABEL_18;
    }
    v21 = *(_QWORD *)(v6 + 296);
    if ( v21 && (*((_DWORD *)v5 + 99) & 0x80008) == 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
      if ( !(unsigned int)TxfLinksVisibleToTransaction((__int64)v5, v6, *(_QWORD *)(v11 + 184), 0LL, 0) )
      {
        v22 = *(_QWORD *)(v6 + 296);
        v23 = *(_QWORD *)(v22 + 24);
        if ( !v23 || (v24 = v5[45]) == 0 || v23 == v24 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
          v9 = -1073741738;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_19;
          v14 = 662117;
          goto LABEL_18;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 296) + 136LL));
    }
    v25 = v55;
    v26 = v53;
    v27 = NtfsOpenAttributeInExistingFile(v5, (__int64)v53, v55, v42, v11);
    v9 = v27;
    v37 = v27;
    if ( v27 > -1 && (unsigned int)(v27 - 259) > 1 && v27 != 871 )
    {
      v28 = *(_QWORD *)(v11 + 120);
      v29 = *(_QWORD *)(v6 + 136);
      v30 = *(_QWORD *)(v6 + 176);
      if ( v29 + NtfsLastAccess < v30 || v30 < v29 )
      {
        *(_DWORD *)(v6 + 4) |= 0x10u;
        *(_DWORD *)(v6 + 168) |= 0x20u;
      }
      if ( !v40[0] )
      {
        if ( (*(_DWORD *)(v28 + 184) & 0x20) == 0 )
        {
          if ( !updated || v25 != 128 || v26->Length || (*((_DWORD *)v5 + 1) & 4) != 0 )
            NtfsUpdateScbFromAttribute(v5, v28, 0LL);
          else
            NtfsUpdateScbFromMemory(v28, v48);
        }
        v31 = *(_QWORD *)(v11 + 176);
        if ( (*(_DWORD *)(v31 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v31 + 48) + 80LL) |= 0x40u;
      }
      if ( *(_QWORD *)(v11 + 152) )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v11 + 120) + 444LL) & 0x4000) != 0
          && TxfIsCurrentHandleInTransaction((__int64)v5, *(_QWORD *)(v11 + 128)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v5, -1072103362, 662238);
          NtfsRaiseStatusInternal((__int64)v5, -1072103362, 0, 0, 662238LL);
        }
      }
      else
      {
        NtfsEncryptionCreateCallback((_DWORD)v5, a2, *(_QWORD *)(v11 + 120), *(_QWORD *)(v11 + 128), 0LL, v11, 0);
      }
    }
    goto LABEL_110;
  }
  v9 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v14 = 661745;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v14);
  }
LABEL_19:
  v37 = v9;
  v6 = v39;
LABEL_110:
  if ( v35 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
  if ( v36 )
    NtfsReleaseFcb((__int64)v5, *(_QWORD *)(*(_QWORD *)(v5[8] + 48LL) + 168LL));
  if ( v9 != 871 && v9 != 259 )
  {
    v32 = *(_QWORD *)(v11 + 136);
    if ( v32 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v32 + 24) + 104LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v11 + 136) + 24LL) + 144LL));
      --*(_DWORD *)(*(_QWORD *)(v11 + 136) + 192LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v11 + 136) + 24LL) + 144LL));
      FsRtlReleaseHeaderMutex(*(_QWORD *)(*(_QWORD *)(v11 + 136) + 24LL) + 104LL);
      *(_QWORD *)(v11 + 136) = 0LL;
      v9 = v37;
      v6 = v39;
    }
  }
  if ( v9 < 0 )
  {
    if ( v6 )
    {
      v33 = *(_DWORD *)(v11 + 200);
      if ( v33 )
      {
        *(_DWORD *)(v6 + 160) ^= v33;
        v34 = *(_DWORD *)(v6 + 4);
        if ( (v34 & 8) != 0 )
          *(_DWORD *)(v6 + 4) = v34 | 0x10;
      }
    }
    *(_DWORD *)(v11 + 200) = 0;
    if ( *(_QWORD *)(v11 + 120) && *(_QWORD *)(v11 + 128) )
      NtfsBackoutFailedOpensPriv(v5, *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL), v6);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v9;
}
