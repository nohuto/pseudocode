/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00C2250
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000F020 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsNameIsStillPresent @ 0x1C00D725C (NtfsNameIsStillPresent.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFixupQuota @ 0x1C01AC66C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const void **a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 Fcb; // rax
  __int64 v11; // rsi
  _DWORD *v12; // r15
  char v13; // di
  _DWORD *v14; // r12
  char v15; // di
  char v16; // di
  char v17; // di
  __int64 v18; // rdx
  signed __int32 v19; // eax
  __int64 v20; // rdx
  struct _FAST_MUTEX *v21; // r14
  char v23; // [rsp+34h] [rbp-64h]
  char v24; // [rsp+34h] [rbp-64h]
  TABLE_SEARCH_RESULT v25; // [rsp+38h] [rbp-60h] BYREF
  PKGUARDED_MUTEX Mutex; // [rsp+40h] [rbp-58h]
  __int64 v27; // [rsp+48h] [rbp-50h]
  __int64 Lcb; // [rsp+50h] [rbp-48h]
  __int64 v29; // [rsp+58h] [rbp-40h]

  v27 = 0LL;
  Lcb = 0LL;
  v29 = *(_QWORD *)(a1 + 64);
  v23 = 5;
  Mutex = (PKGUARDED_MUTEX)(v29 + 624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v29 + 624));
  Fcb = NtfsCreateFcb(a1, v29, 0, *a3, 2, (TABLE_SEARCH_RESULT)&v25);
  v11 = Fcb;
  v27 = Fcb;
  v12 = (_DWORD *)(Fcb + 28);
  ++*(_DWORD *)(Fcb + 28);
  v13 = 5;
  if ( (v25 & 1) != 0 )
  {
    *(_QWORD *)(a6 + 112) = Fcb;
    *a7 = 0LL;
  }
  else
  {
    v13 = 21;
    v23 = 21;
  }
  v14 = (_DWORD *)(Fcb + 4);
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 5
    || *(int *)(Fcb + 160) < 0
    && (v18 = *(_QWORD *)(Fcb + 280)) != 0
    && (v19 = _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 132), 4, 4), v11 = v27, v13 = v23, v19 == 2) )
  {
    KeReleaseGuardedMutex(Mutex);
    NtfsAcquireFcbWithPaging(a1, v11, 0LL, 0);
    KeAcquireGuardedMutex(Mutex);
    v13 = v13 & 0xFE | 1;
    if ( *(int *)(v11 + 160) < 0 )
    {
      v20 = *(_QWORD *)(v11 + 280);
      if ( v20 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 132), 4, 4) == 2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 666125LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666125LL);
        }
        v11 = v27;
      }
    }
  }
  else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v11, 0LL, 2) )
  {
    if ( a2 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 168) + 28LL);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      v11 = v27;
      v13 |= 0xAu;
    }
    if ( *(_QWORD *)(v11 + 104) )
      *(_DWORD *)(a1 + 4) |= 0x10000u;
    KeReleaseGuardedMutex(Mutex);
    v17 = v13 & 0xFE;
    if ( a2 )
    {
      NtfsReleaseScbWithPaging(a1, a2);
      *(_DWORD *)(a6 + 160) &= ~0x400u;
      NtfsAcquireFcbWithPaging(a1, v11, 0LL, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      KeAcquireGuardedMutex(Mutex);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      --*(_DWORD *)(*(_QWORD *)(a2 + 168) + 28LL);
      v13 = v17 & 0xF6 | 1;
      v11 = v27;
    }
    else
    {
      NtfsAcquireFcbWithPaging(a1, v11, 0LL, 0);
      KeAcquireGuardedMutex(Mutex);
      v13 = v17 | 1;
    }
  }
  --*v12;
  KeReleaseGuardedMutex(Mutex);
  v15 = v13 & 0xFA;
  if ( (v15 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 160) & 0x100000) != 0 )
      goto LABEL_9;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, v11, a5, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 666204LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666204LL);
    }
  }
  if ( (*(_DWORD *)(a6 + 160) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, v11, a4, a5, 0LL);
LABEL_9:
  v16 = v15 & 0xEF;
  v24 = v16;
  *a7 = Lcb;
  *(_QWORD *)(a6 + 112) = v11;
  if ( (*v14 & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, (*(_DWORD *)(a6 + 160) & 0x10) != 0, 0, v11, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4464LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v11);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1);
    }
  }
  v21 = Mutex;
  if ( (v16 & 4) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      KeAcquireGuardedMutex(Mutex);
      v16 |= 1u;
      v24 = v16;
    }
    --*v12;
  }
  if ( (v16 & 8) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      KeAcquireGuardedMutex(v21);
      v24 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    --*(_DWORD *)(*(_QWORD *)(a2 + 168) + 28LL);
    LODWORD(v11) = v27;
    v16 = v24;
  }
  if ( (v16 & 1) != 0 )
    KeReleaseGuardedMutex(v21);
  if ( (v16 & 0x10) != 0 )
    NtfsTeardownStructures(a1, v11, 0, 0, 0LL);
  return Lcb;
}
