/*
 * XREFs of NtfsCancelOverflowRequest @ 0x1C00505A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  bool v5; // r12
  __int64 v6; // rdi
  KSPIN_LOCK *v7; // r13
  KIRQL v8; // al
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 *v12; // r15
  __int64 v13; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v4 = *(_QWORD *)(a2 + 56);
  v5 = ((*(_BYTE *)(v4 + 24) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = a1 + 5664;
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    v6 = a1 + 5616;
  v7 = (KSPIN_LOCK *)(a1 + 5712);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5712));
  NewIrql = v8;
  v9 = (_QWORD *)(v4 + 112);
  v10 = *(_QWORD *)(v4 + 112);
  v11 = *(_QWORD **)(v4 + 120);
  if ( *(_QWORD *)(v10 + 8) != v4 + 112 || (_QWORD *)*v11 != v9 )
    __fastfail(3u);
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  if ( v5 )
  {
    --*(_DWORD *)v6;
  }
  else
  {
    memset((void *)(v4 + 112), 0, 0x20uLL);
    v12 = (__int64 *)(a1 + 5648);
    v13 = *v12;
    if ( *(__int64 **)(*v12 + 8) != v12 )
      __fastfail(3u);
    *v9 = v13;
    *(_QWORD *)(v4 + 120) = v12;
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
    *v9 = v9;
    if ( *(_DWORD *)v6 < (unsigned int)dword_1C0079258 )
      KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2527755579_63173819_FeatureDescriptorDetails) )
      *(_QWORD *)(a2 + 56) = 0LL;
    KeEnterCriticalRegion();
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, 0xC0000120, 2425585LL);
    NtfsExtendedCompleteRequestInternal(v4, (_IRP *)a2, -1073741536, 1u, 0);
    KeLeaveCriticalRegion();
  }
}
