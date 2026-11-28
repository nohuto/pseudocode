/*
 * XREFs of TxfFsctlCreateMiniversion @ 0x1C0046E24
 * Callers:
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfReferenceTransaction @ 0x1C01417A0 (TxfReferenceTransaction.c)
 *     TxfCreateTxfVscb @ 0x1C0144374 (TxfCreateTxfVscb.c)
 */

__int64 __fastcall TxfFsctlCreateMiniversion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v7; // r13
  _QWORD *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r15
  unsigned __int32 v12; // ebx
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // edx
  __int64 v20; // rcx
  int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // r14
  BOOLEAN i; // dl
  __int64 v25; // rcx
  __int64 v26; // r14
  _QWORD *v27; // rbx
  __int64 v28; // r9
  __int64 *v29; // rax
  __int64 v30; // rcx
  unsigned int j; // ecx
  int v32; // [rsp+20h] [rbp-A8h]
  char v33; // [rsp+50h] [rbp-78h]
  char v34; // [rsp+51h] [rbp-77h]
  char v35; // [rsp+52h] [rbp-76h]
  char v36; // [rsp+53h] [rbp-75h]
  unsigned __int32 v37; // [rsp+54h] [rbp-74h]
  __int64 v38; // [rsp+58h] [rbp-70h] BYREF
  unsigned int v39; // [rsp+60h] [rbp-68h]
  _QWORD *v40; // [rsp+68h] [rbp-60h]
  _QWORD *v41; // [rsp+70h] [rbp-58h]
  __int64 v43; // [rsp+80h] [rbp-48h]
  __int64 v44; // [rsp+88h] [rbp-40h]
  __int64 v45; // [rsp+90h] [rbp-38h]
  __int64 v46; // [rsp+98h] [rbp-30h]
  __int64 TxfVscb; // [rsp+E8h] [rbp+20h]

  v7 = 0LL;
  v35 = 0;
  v34 = 0;
  v36 = 0;
  v40 = 0LL;
  v33 = 0;
  if ( !a4 || a3 < 0xC )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 2692640;
      goto LABEL_75;
    }
    return v12;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) == 0 )
  {
    v9 = *(_QWORD **)(a2 + 24);
    v41 = v9;
    v10 = *(_QWORD *)(a2 + 32);
    v11 = v9[21];
    v43 = v11;
    if ( !*(_QWORD *)(v10 + 80) )
    {
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 2692666;
LABEL_75:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v13);
        return v12;
      }
      return v12;
    }
    if ( !*(_QWORD *)(v11 + 296) )
    {
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 2692671;
        goto LABEL_75;
      }
      return v12;
    }
    v12 = TxfReferenceTransaction(0LL, 1, 0, 0, 0, (__int64)&v38);
    if ( (v12 & 0x80000000) == 0 )
    {
      v35 = 1;
      v16 = v38;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v38 + 24) + 80LL), 1u);
      v44 = *(_QWORD *)(v16 + 40);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
      v18 = v9[21];
      if ( *(_QWORD *)(v18 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v17, v18, 1u);
        v19 = 0;
        v39 = 0;
        while ( v19 < 2 )
        {
          v20 = *(_QWORD *)(a1 + 8LL * v19 + 40);
          if ( !v20 || v20 == v9[21] )
          {
            *(_QWORD *)(a1 + 8LL * v19 + 40) = v9[21];
            break;
          }
          v39 = ++v19;
        }
        v33 = 1;
      }
      LOBYTE(v32) = 0;
      v12 = NtfsFlushUserStream(a1, v9, 0LL, 0LL, v32);
      v37 = v12;
      v14 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( (_DWORD)v14 == -1073741432 || (_DWORD)v14 == -1073741608 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v14, 2692742);
        ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
      }
      if ( (v12 & 0x80000000) != 0 )
      {
        if ( v12 != -1073741740 )
          goto LABEL_60;
        v12 = -1073741670;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_60;
        v21 = 2692757;
        goto LABEL_28;
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)v9, 0);
      v36 = 1;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL), 1u);
      v14 = 1LL;
      v34 = 1;
      v22 = *(_QWORD *)(*(_QWORD *)(v11 + 296) + 24LL);
      if ( !v22
        || (v15 = *(_QWORD *)(v10 + 80), *(_QWORD *)(v15 + 56) != *(_QWORD *)(v22 + 232))
        || *(_DWORD *)(v15 + 36) )
      {
        v12 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_60;
        v21 = 2692785;
        goto LABEL_28;
      }
      v15 = *(_QWORD *)(v9[64] + 56LL);
      if ( !v15 || (*(_DWORD *)(v15 + 8) & 1) != 0 )
      {
        v12 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_60;
        v21 = 2692796;
        goto LABEL_28;
      }
      if ( *(_WORD *)(v15 + 304) < 0x3E8u )
      {
        v23 = TxfCurrentWritableVersion(v9[64], 1, 0);
        v45 = v23;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v23 + 256));
        for ( i = 1; RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v23 + 152), i); i = 0 )
          ;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v23 + 256));
        if ( !*(_QWORD *)(v23 + 120) && *(_QWORD *)(v23 + 48) == v23 + 48 && (*(_DWORD *)(v23 + 8) & 0x10000) != 0 )
        {
          v25 = *(_QWORD *)(v23 + 264);
          if ( *(_QWORD *)(v25 + 16) == v9[5] && *(_QWORD *)(v25 + 8) == v9[4] && *(_WORD *)(v23 + 304) )
          {
            v12 = 0;
            v37 = 0;
            v7 = v23;
          }
        }
        if ( !v7 )
        {
          v26 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(v11 + 296), 1, 0, 0);
          v46 = v26;
          v27 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
          v40 = v27;
          memset(v27, 0, 0x50uLL);
          *((_OWORD *)v27 + 1) = *(_OWORD *)(v11 + 112);
          *((_OWORD *)v27 + 2) = *(_OWORD *)(v11 + 128);
          *((_OWORD *)v27 + 3) = *(_OWORD *)(v11 + 144);
          v27[8] = *(_QWORD *)(v11 + 160);
          *((_DWORD *)v27 + 18) = *(_DWORD *)(v11 + 248);
          *((_WORD *)v27 + 39) |= 8u;
          v29 = (__int64 *)(*(_QWORD *)(v11 + 296) + 88LL);
          v30 = *v29;
          *v27 = *v29;
          v27[1] = v29;
          if ( *(__int64 **)(v30 + 8) != v29 )
            __fastfail(3u);
          *(_QWORD *)(v30 + 8) = v27;
          *v29 = (__int64)v27;
          *(_DWORD *)(*(_QWORD *)(v11 + 296) + 4LL) |= 8u;
          LOBYTE(v28) = 1;
          TxfVscb = TxfCreateTxfVscb(a1, v9, 1LL, v28);
          *(_QWORD *)(v26 + 24) = TxfVscb;
          *(_DWORD *)(v26 + 16) |= 0x400u;
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x8002u);
          _InterlockedAdd((volatile signed __int32 *)(TxfVscb + 4), 1u);
          *(_WORD *)(TxfVscb + 304) = *(_WORD *)(*(_QWORD *)(TxfVscb + 32) + 304LL) + 1;
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), *(_DWORD *)(*(_QWORD *)(TxfVscb + 32) + 8LL) & 0x100);
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x400u);
          v7 = TxfVscb;
          *(_QWORD *)(TxfVscb + 280) = v44;
          v12 = v37;
        }
        v14 = 12LL;
        *(_DWORD *)a4 = 786433;
        *(_WORD *)(a4 + 8) = *(_WORD *)(v7 + 304);
        v15 = *(unsigned int *)(*(_QWORD *)(v7 + 16) + 40LL);
        *(_DWORD *)(a4 + 4) = v15;
        *a5 = 12;
        goto LABEL_60;
      }
      v12 = -1072103386;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v21 = 2692805;
LABEL_28:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v21);
      }
    }
LABEL_60:
    if ( v34 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL));
    if ( v36 )
      NtfsReleaseFcb(a1, v9[21]);
    if ( v33 )
    {
      NtfsReleasePagingResourcePriv(v15, v9[21]);
      if ( a1 )
      {
        for ( j = 0; j < 2; ++j )
        {
          v14 = j;
          if ( *(_QWORD *)(a1 + 8LL * j + 40) == v9[21] )
            *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
        }
      }
    }
    if ( v35 )
    {
      LOBYTE(v14) = 1;
      TxfDereferenceTransaction(&v38, v14);
    }
    return v12;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2692649);
  return 3221225634LL;
}
