/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00C14E0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0008DC0 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsNameIsStillPresent @ 0x1C00EE9C8 (NtfsNameIsStillPresent.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 *a7)
{
  struct _ERESOURCE *v9; // r14
  __int64 Fcb; // rax
  __int64 v11; // rsi
  char v12; // di
  _DWORD *v13; // r12
  __int64 v14; // r8
  struct _ERESOURCE *v15; // r13
  __int64 v16; // r14
  char v17; // di
  __int64 v18; // rdx
  signed __int32 v19; // eax
  __int64 v20; // rdx
  char v22; // [rsp+34h] [rbp-64h]
  char v23; // [rsp+34h] [rbp-64h]
  char v24; // [rsp+34h] [rbp-64h]
  _BYTE v25[8]; // [rsp+38h] [rbp-60h] BYREF
  int v26[2]; // [rsp+40h] [rbp-58h]
  __int64 Lcb; // [rsp+48h] [rbp-50h]
  struct _ERESOURCE *v28; // [rsp+50h] [rbp-48h]

  *(_QWORD *)v26 = 0LL;
  Lcb = 0LL;
  v28 = *(struct _ERESOURCE **)(a1 + 64);
  v9 = v28;
  v22 = 4;
  Fcb = NtfsCreateFcb(a1, (_DWORD)v28, 0, *a3, 34, (__int64)v25);
  v11 = Fcb;
  *(_QWORD *)v26 = Fcb;
  v12 = 4;
  if ( (v25[0] & 1) != 0 )
  {
    *(_QWORD *)(a6 + 112) = Fcb;
    *a7 = 0LL;
  }
  else
  {
    v12 = 20;
    v22 = 20;
  }
  v13 = (_DWORD *)(Fcb + 4);
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 5
    || *(int *)(Fcb + 160) < 0
    && (v18 = *(_QWORD *)(Fcb + 288)) != 0
    && (v19 = _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 132), 4, 4),
        v11 = *(_QWORD *)v26,
        v12 = v22,
        v19 == 2) )
  {
    NtfsAcquireFcbWithPaging(a1, v11, 0LL, 0);
    v15 = v9 + 6;
    ExAcquireResourceSharedLite(v9 + 6, 1u);
    v23 = v12 | 1;
    if ( *(int *)(v11 + 160) < 0 )
    {
      v20 = *(_QWORD *)(v11 + 288);
      if ( v20 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 132), 4, 4) == 2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 666373LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666373LL);
        }
        v11 = *(_QWORD *)v26;
      }
    }
  }
  else
  {
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v11, 0LL, 2) )
    {
      if ( a2 )
      {
        ExAcquireResourceSharedLite(v9 + 6, 1u);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
        ExReleaseResourceLite(v9 + 6);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
        v11 = *(_QWORD *)v26;
        v12 |= 0xAu;
      }
      if ( *(_QWORD *)(v11 + 104) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( a2 )
      {
        NtfsReleaseScbWithPaging(a1, a2, v14);
        *(_DWORD *)(a6 + 172) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, v11, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v15 = v9 + 6;
        ExAcquireResourceSharedLite(v9 + 6, 1u);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
        v23 = v12 & 0xF6 | 1;
        v11 = *(_QWORD *)v26;
        goto LABEL_7;
      }
      NtfsAcquireFcbWithPaging(a1, v11, 0LL, 0);
    }
    v15 = v9 + 6;
    ExAcquireResourceSharedLite(v9 + 6, 1u);
    v23 = v12 | 1;
  }
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
  ExReleaseResourceLite(v15);
  if ( (v23 & 2) == 0 || (*(_DWORD *)(a6 + 172) & 0x100000) != 0 )
  {
    v16 = *(_QWORD *)v26;
  }
  else
  {
    v16 = *(_QWORD *)v26;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, v26[0], a5, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 666449LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666449LL);
    }
  }
  if ( (*(_DWORD *)(a6 + 172) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, v16, a4, a5, 0LL);
  v17 = v23 & 0xEA;
  v24 = v23 & 0xEA;
  *a7 = Lcb;
  *(_QWORD *)(a6 + 112) = v16;
  if ( (*v13 & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, (*(_DWORD *)(a6 + 172) & 0x10) != 0, 0, v16, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v16);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v17 & 4) != 0 )
  {
    if ( (v17 & 1) == 0 )
    {
      ExAcquireResourceSharedLite(v15, 1u);
      v24 = v17 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    LODWORD(v16) = v26[0];
    v17 = v24;
  }
  if ( (v17 & 8) != 0 )
  {
    if ( (v17 & 1) == 0 )
    {
      ExAcquireResourceSharedLite(v15, 1u);
      v24 = v17 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    LODWORD(v16) = v26[0];
    v17 = v24;
  }
  if ( (v17 & 1) != 0 )
    ExReleaseResourceLite(v15);
  if ( (v17 & 0x10) != 0 )
    NtfsTeardownStructures(a1, v16, 0, 0, 0LL);
  return Lcb;
}
