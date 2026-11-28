/*
 * XREFs of NtfsCancelOverflowRequest @ 0x1C00540A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  bool v5; // r12
  __int64 v6; // rsi
  KIRQL v7; // al
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v4 = *(_QWORD *)(a2 + 56);
  v5 = ((*(_BYTE *)(v4 + 24) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = (*(_BYTE *)(v4 + 4) & 1) != 0 ? 5312LL : 5264LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5696));
  NewIrql = v7;
  v8 = (_QWORD *)(v4 + 112);
  v9 = *(_QWORD *)(v4 + 112);
  v10 = *(_QWORD **)(v4 + 120);
  if ( *(_QWORD *)(v9 + 8) != v4 + 112 || (_QWORD *)*v10 != v8 )
    __fastfail(3u);
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( v5 )
  {
    --*(_DWORD *)(v6 + a1 + 336);
  }
  else
  {
    memset((void *)(v4 + 112), 0, 0x20uLL);
    v11 = (_QWORD *)(a1 + 5632);
    v12 = *(_QWORD *)(a1 + 5632);
    if ( *(_QWORD *)(v12 + 8) != a1 + 5632 )
      __fastfail(3u);
    *v8 = v12;
    *(_QWORD *)(v4 + 120) = v11;
    *(_QWORD *)(v12 + 8) = v8;
    *v11 = v8;
    *(_BYTE *)(a2 + 68) = 0;
    v7 = NewIrql;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5696), v7);
  if ( v5 )
  {
    *(_QWORD *)(v4 + 136) = v4 + 128;
    *(_QWORD *)(v4 + 128) = v4 + 128;
    *(_QWORD *)(v4 + 120) = v4 + 112;
    *v8 = v8;
    if ( *(_DWORD *)(v6 + a1 + 336) < (unsigned int)dword_1C00845E8 )
      KeSetEvent((PRKEVENT)(v6 + a1 + 344), 0, 0);
    KeEnterCriticalRegion();
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, 3221225760LL, 2425575LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(v4, (_IRP *)a2, -1073741536, v13, 0);
    KeLeaveCriticalRegion();
  }
}
