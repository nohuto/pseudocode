/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00FFAC8
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000AA30 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsNameIsStillPresent @ 0x1C014B804 (NtfsNameIsStillPresent.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 *a7)
{
  struct _ERESOURCE *v9; // r14
  struct _ERESOURCE *v10; // r14
  __int64 v11; // r12
  char v12; // bl
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v18; // [rsp+34h] [rbp-64h]
  char v19; // [rsp+34h] [rbp-64h]
  char v20; // [rsp+34h] [rbp-64h]
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  int v22[2]; // [rsp+40h] [rbp-58h]
  __int64 Lcb; // [rsp+48h] [rbp-50h]
  struct _ERESOURCE *v24; // [rsp+50h] [rbp-48h]
  __int64 v25; // [rsp+58h] [rbp-40h]

  *(_QWORD *)v22 = 0LL;
  Lcb = 0LL;
  v24 = *(struct _ERESOURCE **)(a1 + 64);
  v9 = v24;
  v18 = 4;
  *(_QWORD *)v22 = NtfsCreateFcb(a1, (__int64)v24, 0LL, *a3, 34, &v21);
  if ( (v21 & 1) != 0 )
  {
    *(_QWORD *)(a6 + 112) = *(_QWORD *)v22;
    *a7 = 0LL;
  }
  else
  {
    v18 = 20;
  }
  v25 = *(_QWORD *)v22;
  if ( ((*(_DWORD *)(*(_QWORD *)v22 + 4LL) & 0x100) == 0 || !a2 || *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) != 5)
    && (*(int *)(*(_QWORD *)v22 + 160LL) >= 0
     || (v15 = *(_QWORD *)(*(_QWORD *)v22 + 288LL)) == 0
     || _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 132), 4, 4) != 2) )
  {
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(__int64 *)v22, 0LL, 2) )
    {
      if ( a2 )
      {
        ExAcquireResourceSharedLite(v9 + 6, 1u);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
        ExReleaseResourceLite(v9 + 6);
        v18 |= 0xAu;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      }
      if ( *(_QWORD *)(*(_QWORD *)v22 + 104LL) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( a2 )
      {
        NtfsReleaseScbWithPaging(a1, a2);
        *(_DWORD *)(a6 + 172) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, *(__int64 *)v22, 0LL, 0);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        v10 = v9 + 6;
        ExAcquireResourceSharedLite(v10, 1u);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
        v19 = v18 & 0xF6 | 1;
        goto LABEL_7;
      }
      NtfsAcquireFcbWithPaging(a1, *(__int64 *)v22, 0LL, 0);
    }
    v10 = v9 + 6;
    ExAcquireResourceSharedLite(v10, 1u);
    v19 = v18 | 1;
    goto LABEL_7;
  }
  v14 = *(_QWORD *)v22;
  NtfsAcquireFcbWithPaging(a1, *(__int64 *)v22, 0LL, 0);
  v10 = v9 + 6;
  ExAcquireResourceSharedLite(v10, 1u);
  v19 = v18 | 1;
  if ( *(int *)(v14 + 160) < 0 )
  {
    v16 = *(_QWORD *)(v14 + 288);
    if ( v16 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 132), 4, 4) == 2 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666814LL);
        NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666814LL);
      }
    }
  }
LABEL_7:
  v11 = *(_QWORD *)v22;
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v22 + 28LL));
  ExReleaseResourceLite(v10);
  if ( (v19 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 172) & 0x100000) != 0 )
      goto LABEL_10;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, v22[0], a4, *(_DWORD *)(a2 + 168) + 8, a5, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 666890LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666890LL);
    }
  }
  if ( (*(_DWORD *)(a6 + 172) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, v22[0], a4, a5, 0LL);
LABEL_10:
  v12 = v19 & 0xEA;
  v20 = v19 & 0xEA;
  *a7 = Lcb;
  v13 = *(_QWORD *)v22;
  *(_QWORD *)(a6 + 112) = *(_QWORD *)v22;
  if ( (*(_DWORD *)(v25 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, (*(_DWORD *)(a6 + 172) & 0x10) != 0, 0, v13, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v13);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v12 & 4) != 0 )
  {
    if ( (v12 & 1) == 0 )
    {
      ExAcquireResourceSharedLite(v10, 1u);
      v20 = v12 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    v12 = v20;
  }
  if ( (v12 & 8) != 0 )
  {
    if ( (v12 & 1) == 0 )
    {
      ExAcquireResourceSharedLite(v10, 1u);
      v20 = v12 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    v12 = v20;
  }
  if ( (v12 & 1) != 0 )
    ExReleaseResourceLite(v10);
  if ( (v12 & 0x10) != 0 )
    NtfsTeardownStructures(a1, *(__int64 *)v22, 0LL, 0, 0LL);
  return Lcb;
}
