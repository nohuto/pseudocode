/*
 * XREFs of IppFlushNeighborSet @ 0x1C01726DC
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00AAEAC (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFlushNeighborSet(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  __int32 v4; // ebp
  __int64 v5; // rsi
  __int32 v6; // edi
  unsigned int v7; // eax
  unsigned int v9; // r15d
  unsigned int v10; // ecx
  unsigned int v11; // r12d
  _RTL_DYNAMIC_HASH_TABLE *v12; // r14
  __int64 result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  __int64 p_Blink; // rcx
  char v16; // al
  bool v17; // cl
  __int32 v18; // eax
  char v19; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+8h]
  unsigned int v25; // [rsp+C8h] [rbp+20h]

  v3 = a1 + 304;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 336);
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 304);
  v9 = *(_DWORD *)(a1 + 308);
  v10 = *(_DWORD *)(a1 + 312);
  v11 = *(_DWORD *)(v5 + 56);
  v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 16);
  if ( v9 > v7 )
    v9 = v7;
  v22 = v10;
  if ( v11 > *(_DWORD *)(v5 + 36) )
    v11 = *(_DWORD *)(v5 + 36);
  v25 = *(_DWORD *)(v5 + 60);
  result = *(unsigned int *)(v3 + 48);
  if ( (result & 1) != 0 || v9 > v10 || v11 > *(_DWORD *)(v5 + 60) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    *(_DWORD *)(v3 + 48) &= ~1u;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), &Enumerator);
    v14 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), &Enumerator);
    if ( v14 )
    {
      do
      {
        p_Blink = (__int64)&v14[-2].Linkage.Blink;
        if ( v14[-2].Signature == a1 )
        {
          if ( *(_DWORD *)(p_Blink + 4) == 1 )
          {
            v19 = *(_BYTE *)(p_Blink + 69);
            if ( (v19 & 1) == 0 && (v19 & 8) != 0 )
            {
              if ( *(_QWORD *)(p_Blink + 72) == p_Blink + 72
                && (v11 > v25 || v9 > v22 && a2 - *(_DWORD *)(p_Blink + 28) > 0x3C) )
              {
                IppDeleteNeighbor(p_Blink, 1);
              }
              else
              {
                ++v4;
                ++v6;
              }
            }
          }
        }
        else
        {
          v17 = 0;
          if ( *(_DWORD *)(p_Blink + 4) == 1 )
          {
            v16 = *(_BYTE *)(p_Blink + 69);
            if ( (v16 & 1) == 0 && (v16 & 8) != 0 )
              v17 = 1;
          }
          v18 = v6 + 1;
          if ( !v17 )
            v18 = v6;
          v6 = v18;
        }
        v14 = RtlEnumerateEntryHashTable(v12, &Enumerator);
      }
      while ( v14 );
      v3 = a1 + 304;
    }
    RtlEndEnumerationHashTable(v12, &Enumerator);
    if ( a3 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20896LL);
      ++IppTimerProtocolTimersProcessed;
    }
    IppNeighborSetStartOrContinueTimer(v3, a2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    _InterlockedExchange((volatile __int32 *)(v3 + 4), v4);
    result = *(_QWORD *)(v3 + 32);
    _InterlockedExchange((volatile __int32 *)(result + 56), v6);
  }
  return result;
}
