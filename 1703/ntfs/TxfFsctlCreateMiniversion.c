/*
 * XREFs of TxfFsctlCreateMiniversion @ 0x1C004A6C4
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfReferenceTransaction @ 0x1C0158AA0 (TxfReferenceTransaction.c)
 *     TxfCreateTxfVscb @ 0x1C0159DF4 (TxfCreateTxfVscb.c)
 */

__int64 __fastcall TxfFsctlCreateMiniversion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v7; // r13
  _QWORD *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r15
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int i; // edx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r14
  BOOLEAN j; // dl
  __int64 v26; // rcx
  __int64 v27; // r14
  _QWORD *v28; // rbx
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  unsigned int k; // ecx
  char v34; // [rsp+50h] [rbp-78h]
  char v35; // [rsp+51h] [rbp-77h]
  char v36; // [rsp+52h] [rbp-76h]
  char v37; // [rsp+53h] [rbp-75h]
  unsigned __int32 v38; // [rsp+54h] [rbp-74h]
  __int64 v39; // [rsp+60h] [rbp-68h] BYREF
  _QWORD *v40; // [rsp+68h] [rbp-60h]
  _QWORD *v41; // [rsp+70h] [rbp-58h]
  __int64 v43; // [rsp+80h] [rbp-48h]
  __int64 v44; // [rsp+88h] [rbp-40h]
  __int64 v45; // [rsp+90h] [rbp-38h]
  __int64 v46; // [rsp+98h] [rbp-30h]
  __int64 TxfVscb; // [rsp+E8h] [rbp+20h]

  v7 = 0LL;
  v37 = 0;
  v34 = 0;
  v35 = 0;
  v40 = 0LL;
  v36 = 0;
  if ( !a4 || a3 < 0xC )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 2692648LL;
      goto LABEL_77;
    }
    return v12;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) == 0 )
  {
    v9 = *(_QWORD **)(a2 + 24);
    v41 = v9;
    v10 = *(_QWORD *)(a2 + 32);
    v11 = v9[21];
    v44 = v11;
    if ( !*(_QWORD *)(v10 + 80) )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2692674LL;
LABEL_77:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
        return v12;
      }
      return v12;
    }
    if ( !*(_QWORD *)(v11 + 304) )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2692679LL;
        goto LABEL_77;
      }
      return v12;
    }
    v12 = TxfReferenceTransaction(0LL, 1, 0, 0, 0, (__int64)&v39);
    if ( (v12 & 0x80000000) == 0 )
    {
      v37 = 1;
      v15 = v39;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v39 + 24) + 80LL), 1u);
      v43 = *(_QWORD *)(v15 + 40);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
      v17 = v9[21];
      if ( *(_QWORD *)(v17 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v16, v17, 1u);
        for ( i = 0; i < 2; ++i )
        {
          v19 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v19 || v19 == v9[21] )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v9[21];
            break;
          }
        }
        v36 = 1;
      }
      v12 = NtfsFlushUserStream(a1, (_DWORD)v9, 0, 0, 0);
      v38 = v12;
      v14 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( (_DWORD)v14 == -1073741432 || (_DWORD)v14 == -1073741608 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v14, 2692750LL);
        ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
      }
      if ( (v12 & 0x80000000) != 0 )
      {
        if ( v12 != -1073741740 )
          goto LABEL_60;
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v20 = 2692765LL;
        goto LABEL_28;
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)v9, 0);
      v35 = 1;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL), 1u);
      v14 = 1LL;
      v34 = 1;
      v21 = *(_QWORD *)(*(_QWORD *)(v11 + 304) + 24LL);
      if ( !v21
        || (v22 = *(_QWORD *)(v10 + 80), *(_QWORD *)(v22 + 56) != *(_QWORD *)(v21 + 232))
        || *(_DWORD *)(v22 + 36) )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v20 = 2692793LL;
        goto LABEL_28;
      }
      v23 = *(_QWORD *)(v9[64] + 56LL);
      if ( !v23 || (*(_DWORD *)(v23 + 8) & 1) != 0 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v20 = 2692804LL;
        goto LABEL_28;
      }
      if ( *(_WORD *)(v23 + 304) < 0x3E8u )
      {
        v24 = TxfCurrentWritableVersion(v9[64], 1, 0);
        v45 = v24;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v24 + 256));
        for ( j = 1; RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v24 + 152), j); j = 0 )
          ;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v24 + 256));
        if ( !*(_QWORD *)(v24 + 120) && *(_QWORD *)(v24 + 48) == v24 + 48 && (*(_DWORD *)(v24 + 8) & 0x10000) != 0 )
        {
          v26 = *(_QWORD *)(v24 + 264);
          if ( *(_QWORD *)(v26 + 16) == v9[5] && *(_QWORD *)(v26 + 8) == v9[4] && *(_WORD *)(v24 + 304) )
          {
            v12 = 0;
            v38 = 0;
            v7 = v24;
          }
        }
        if ( !v7 )
        {
          v27 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(v11 + 304), 1, 0, 0);
          v46 = v27;
          v28 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
          v40 = v28;
          memset(v28, 0, 0x50uLL);
          *((_OWORD *)v28 + 1) = *(_OWORD *)(v11 + 112);
          *((_OWORD *)v28 + 2) = *(_OWORD *)(v11 + 128);
          *((_OWORD *)v28 + 3) = *(_OWORD *)(v11 + 144);
          v28[8] = *(_QWORD *)(v11 + 160);
          *((_DWORD *)v28 + 18) = *(_DWORD *)(v11 + 256);
          *((_WORD *)v28 + 39) |= 8u;
          v30 = *(_QWORD *)(v11 + 304) + 88LL;
          v31 = *(_QWORD *)v30;
          if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 )
            __fastfail(3u);
          *v28 = v31;
          v28[1] = v30;
          *(_QWORD *)(v31 + 8) = v28;
          *(_QWORD *)v30 = v28;
          *(_DWORD *)(*(_QWORD *)(v11 + 304) + 4LL) |= 8u;
          LOBYTE(v29) = 1;
          TxfVscb = TxfCreateTxfVscb(a1, v9, 1LL, v29);
          *(_QWORD *)(v27 + 24) = TxfVscb;
          *(_DWORD *)(v27 + 16) |= 0x400u;
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x8002u);
          _InterlockedAdd((volatile signed __int32 *)(TxfVscb + 4), 1u);
          *(_WORD *)(TxfVscb + 304) = *(_WORD *)(*(_QWORD *)(TxfVscb + 32) + 304LL) + 1;
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), *(_DWORD *)(*(_QWORD *)(TxfVscb + 32) + 8LL) & 0x100);
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x400u);
          v7 = TxfVscb;
          *(_QWORD *)(TxfVscb + 280) = v43;
          v12 = v38;
        }
        v14 = 12LL;
        *(_DWORD *)a4 = 786433;
        *(_WORD *)(a4 + 8) = *(_WORD *)(v7 + 304);
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 40LL);
        *a5 = 12;
        goto LABEL_60;
      }
      v12 = -1072103386;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2692813LL;
LABEL_28:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v20);
      }
    }
LABEL_60:
    if ( v34 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
    if ( v35 )
      NtfsReleaseFcb(a1, v9[21], 0LL);
    if ( v36 )
    {
      v32 = v9[21];
      if ( *(_WORD *)v32 != 1794 )
        v32 = *(_QWORD *)(v32 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v32 + 104));
      if ( a1 )
      {
        for ( k = 0; k < 2; ++k )
        {
          v14 = k;
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == v9[21] )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v37 )
    {
      LOBYTE(v14) = 1;
      TxfDereferenceTransaction(&v39, v14);
    }
    return v12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2692657LL);
  return 3221225634LL;
}
