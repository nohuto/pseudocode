/*
 * XREFs of IppFlushNeighborSet @ 0x1C0162874
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A294C (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppIsCachedNeighbor @ 0x1C001C204 (IppIsCachedNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C001D2C0 (IppNeighborSetStartOrContinueTimer.c)
 *     IppDeleteNeighbor @ 0x1C002610C (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppFlushNeighborSet(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  __int32 v4; // esi
  unsigned int v5; // r14d
  __int32 v6; // edi
  bool v7; // cc
  _DWORD *v9; // rcx
  __int64 result; // rax
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  _RTL_DYNAMIC_HASH_TABLE *v13; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  char IsCachedNeighbor; // al
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+8h]

  v3 = a1 + 304;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 308);
  v6 = 0;
  v7 = v5 <= *(_DWORD *)(a1 + 304);
  v9 = *(_DWORD **)(a1 + 336);
  if ( !v7 )
    v5 = *(_DWORD *)v3;
  result = *(unsigned int *)(v3 + 48);
  v11 = *(_DWORD *)(v3 + 8);
  v12 = v9[14];
  v13 = (_RTL_DYNAMIC_HASH_TABLE *)(v9 + 4);
  if ( v12 > v9[9] )
    v12 = v9[9];
  v21 = v9[15];
  if ( (result & 1) == 0 && v5 <= v11 && v12 <= v9[15] )
    return result;
  RtlAcquireWriteLockAtDpcLevel((__int64)v9, &LockHandle);
  *(_DWORD *)(v3 + 48) &= ~1u;
  RtlInitEnumerationHashTable(v13, &Enumerator);
  v14 = RtlEnumerateEntryHashTable(v13, &Enumerator);
  if ( !v14 )
    goto LABEL_22;
  do
  {
    IsCachedNeighbor = IppIsCachedNeighbor((__int64)&v14[-2].Linkage.Blink);
    if ( *(_QWORD *)(v16 + 8) == a1 )
    {
      if ( !IsCachedNeighbor )
        goto LABEL_20;
      if ( *(_QWORD *)(v16 + 72) == v16 + 72 && (v12 > v21 || v5 > v11 && a2 - *(_DWORD *)(v16 + 28) > 0x3C) )
      {
        IppDeleteNeighbor(v16, 1, v17, v18);
        goto LABEL_20;
      }
      ++v4;
    }
    else if ( !IsCachedNeighbor )
    {
      goto LABEL_20;
    }
    ++v6;
LABEL_20:
    v14 = RtlEnumerateEntryHashTable(v13, &Enumerator);
  }
  while ( v14 );
  v3 = a1 + 304;
LABEL_22:
  RtlEndEnumerationHashTable(v13, &Enumerator);
  if ( a3 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20888LL);
    ++IppTimerProtocolTimersProcessed;
  }
  IppNeighborSetStartOrContinueTimer(v3, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedExchange((volatile __int32 *)(v3 + 4), v4);
  result = *(_QWORD *)(v3 + 32);
  _InterlockedExchange((volatile __int32 *)(result + 56), v6);
  return result;
}
