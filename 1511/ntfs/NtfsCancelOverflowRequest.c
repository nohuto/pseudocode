/*
 * XREFs of NtfsCancelOverflowRequest @ 0x1C004CDC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  bool v5; // r12
  __int64 v6; // rdi
  KSPIN_LOCK *v7; // r13
  KIRQL v8; // al
  __int64 *v9; // rbx
  __int64 *v10; // rdx
  __int64 **v11; // rcx
  __int64 *v12; // r14
  __int64 v13; // rax
  __int64 v14; // r9
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v4 = *(_QWORD *)(a2 + 56);
  v5 = ((*(_BYTE *)(v4 + 24) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = a1 + 5656;
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    v6 = a1 + 5608;
  v7 = (KSPIN_LOCK *)(a1 + 5704);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5704));
  NewIrql = v8;
  v9 = (__int64 *)(v4 + 112);
  v10 = *(__int64 **)(v4 + 112);
  v11 = *(__int64 ***)(v4 + 120);
  if ( v10[1] != v4 + 112 || *v11 != v9 )
    __fastfail(3u);
  *v11 = v10;
  v10[1] = (__int64)v11;
  if ( v5 )
  {
    --*(_DWORD *)v6;
  }
  else
  {
    memset((void *)(v4 + 112), 0, 0x20uLL);
    v12 = (__int64 *)(a1 + 5640);
    v13 = *v12;
    *v9 = *v12;
    *(_QWORD *)(v4 + 120) = v12;
    if ( *(__int64 **)(v13 + 8) != v12 )
      __fastfail(3u);
    *(_QWORD *)(v13 + 8) = v9;
    *v12 = (__int64)v9;
    *(_BYTE *)(a2 + 68) = 0;
    v8 = NewIrql;
  }
  KeReleaseSpinLock(v7, v8);
  if ( v5 )
  {
    *(_QWORD *)(v4 + 136) = v4 + 128;
    *(_QWORD *)(v4 + 128) = v4 + 128;
    *(_QWORD *)(v4 + 120) = v4 + 112;
    *v9 = (__int64)v9;
    if ( *(_DWORD *)v6 < (unsigned int)dword_1C0074318 )
      KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
    KeEnterCriticalRegion();
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, -1073741536, 2425575);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(v4, a2, -1073741536, v14, 0);
    KeLeaveCriticalRegion();
  }
}
