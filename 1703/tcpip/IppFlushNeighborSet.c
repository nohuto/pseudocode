/*
 * XREFs of IppFlushNeighborSet @ 0x1C016782C
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0002C80 (IppIsCachedNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C00AB6E0 (IppDeleteNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00BAAA4 (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFlushNeighborSet(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  __int32 v4; // esi
  __int64 v5; // rbp
  __int32 v6; // edi
  unsigned int v7; // r15d
  __int64 result; // rax
  unsigned int v10; // r12d
  _RTL_DYNAMIC_HASH_TABLE *v11; // r14
  unsigned int v12; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  char IsCachedNeighbor; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v20; // [rsp+B0h] [rbp+8h]
  unsigned int v23; // [rsp+C8h] [rbp+20h]

  v3 = a1 + 304;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 336);
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 308);
  result = *(unsigned int *)(a1 + 352);
  v10 = *(_DWORD *)(v5 + 56);
  v11 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 16);
  if ( v7 > *(_DWORD *)(a1 + 304) )
    v7 = *(_DWORD *)v3;
  v12 = *(_DWORD *)(a1 + 312);
  if ( v10 > *(_DWORD *)(v5 + 36) )
    v10 = *(_DWORD *)(v5 + 36);
  v20 = v12;
  v23 = *(_DWORD *)(v5 + 60);
  if ( (result & 1) == 0 && v7 <= v12 && v10 <= *(_DWORD *)(v5 + 60) )
    return result;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  *(_DWORD *)(v3 + 48) &= ~1u;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), &Enumerator);
  v13 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), &Enumerator);
  if ( !v13 )
    goto LABEL_24;
  do
  {
    IsCachedNeighbor = IppIsCachedNeighbor((__int64)&v13[-2].Linkage.Blink);
    if ( *(_QWORD *)(v15 + 8) == a1 )
    {
      if ( !IsCachedNeighbor )
        goto LABEL_22;
      if ( *(_QWORD *)(v15 + 72) == v15 + 72 && (v10 > v23 || v7 > v20 && a2 - *(_DWORD *)(v15 + 28) > 0x3C) )
      {
        IppDeleteNeighbor(v15, 1, v16, v17);
        goto LABEL_22;
      }
      ++v4;
    }
    else if ( !IsCachedNeighbor )
    {
      goto LABEL_22;
    }
    ++v6;
LABEL_22:
    v13 = RtlEnumerateEntryHashTable(v11, &Enumerator);
  }
  while ( v13 );
  v3 = a1 + 304;
LABEL_24:
  RtlEndEnumerationHashTable(v11, &Enumerator);
  if ( a3 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20912LL);
    ++IppTimerProtocolTimersProcessed;
  }
  IppNeighborSetStartOrContinueTimer(v3, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedExchange((volatile __int32 *)(v3 + 4), v4);
  result = *(_QWORD *)(v3 + 32);
  _InterlockedExchange((volatile __int32 *)(result + 56), v6);
  return result;
}
