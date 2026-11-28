/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C0195414
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // r13
  int v10; // eax
  unsigned __int32 v11; // esi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  volatile void *v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  signed __int32 v18; // eax
  unsigned int v19; // esi
  char v21; // [rsp+90h] [rbp-98h]
  int v22; // [rsp+94h] [rbp-94h]
  __int64 v23; // [rsp+A0h] [rbp-88h]
  __int64 v24; // [rsp+A8h] [rbp-80h]
  PVOID Address; // [rsp+B0h] [rbp-78h]
  __int64 v26; // [rsp+B8h] [rbp-70h]
  __int64 v27; // [rsp+C0h] [rbp-68h]
  __int64 v28; // [rsp+D8h] [rbp-50h]
  unsigned int Length; // [rsp+140h] [rbp+18h]

  v4 = 0;
  v24 = *(_QWORD *)(a2 + 184);
  v21 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(v24 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  v27 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v8 = *(_QWORD *)(v5 + 32);
    v9 = *(_QWORD *)(v6 + 168);
    v23 = v9;
    if ( !v8 )
      goto LABEL_52;
    v10 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
    v9 = v23;
    v7 = v26;
  }
  if ( (unsigned int)(v10 - 2) > 1 || (*(_DWORD *)(v6 + 184) & 0x80000) != 0 )
  {
LABEL_52:
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201877LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1201878LL;
      goto LABEL_56;
    }
    return v11;
  }
  if ( *(_BYTE *)(v7 + 794) >= 2u )
  {
    if ( !v8 || (*(_DWORD *)(v8 + 4) & 0x2000) == 0 )
    {
      v13 = *(_QWORD *)(v9 + 296);
      if ( v13 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
        v14 = *(_QWORD *)(v9 + 296);
        if ( (*(_DWORD *)(v14 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v8) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
          v11 = -1072103362;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 1201918LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103362, 1u, 0);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 1201919LL;
            goto LABEL_56;
          }
          return v11;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
      }
      Address = NtfsMapUserBuffer(a2, 16);
      Length = *(_DWORD *)(v24 + 8);
      v15 = *(volatile void **)(v24 + 32);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v15, *(unsigned int *)(v24 + 16), 1u);
        ProbeForWrite(Address, Length, 1u);
      }
      if ( *(_QWORD *)(v9 + 104) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)v15, v9, 1u);
        v21 = 1;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
      v17 = *(_DWORD *)(v6 + 496);
      if ( (v17 & 0x10000) != 0 )
        v18 = -1073741202;
      else
        v18 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v22 = v18;
      if ( v18 >= 0 )
      {
        v28 = *(_QWORD *)(v6 + 488);
        if ( qword_1C0078EE8 )
        {
          v22 = _guard_dispatch_icall_fptr();
          if ( v22 >= 0 && !v28 && *(_QWORD *)(v6 + 488) )
            *(_DWORD *)(v6 + 184) &= ~0x1000000u;
          _InterlockedIncrement64((volatile signed __int64 *)(v7 + 8704));
          *(_QWORD *)(a2 + 56) = Length;
          v19 = v22;
        }
        else
        {
          v19 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1202067LL);
          v22 = -1073741808;
          *(_QWORD *)(a2 + 56) = 0LL;
        }
        NtfsCleanupTransaction(a1, v19, 1);
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v18, 1201981LL);
      }
      if ( v21 )
        NtfsReleasePagingResourcePriv(v16, v23);
      NtfsReleaseFcb(a1, *(_QWORD *)(v27 + 168));
      if ( NtfsStatusDebugFlags && v22 )
        NtfsStatusTraceAndDebugInternal(a1, v22, 1202100LL);
      v11 = v22;
      LOBYTE(v4) = v22 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v22, 1u, v4);
      return v11;
    }
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201899LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1201900LL;
      goto LABEL_56;
    }
  }
  else
  {
    v11 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 1201887LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1201888LL;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    }
  }
  return v11;
}
