/*
 * XREFs of IppInsertNeighbor @ 0x1C0018980
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qbqbqqqq @ 0x1C0173400 (McTemplateK0qbqbqqqq.c)
 */

void __fastcall IppInsertNeighbor(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v5; // kr00_8
  __int64 v6; // rdx
  unsigned __int64 v7; // rbp
  unsigned int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v14; // r14d
  __int64 v15; // rbx
  unsigned int NextExpirationTimerWheelTick; // edi
  __int64 *v17; // rax
  __int64 v18; // r14
  __int64 v19; // rbx
  signed __int32 v20; // eax
  __int64 v21; // rdi
  signed __int32 v22; // eax
  _QWORD *PoolWithTag; // rax
  _QWORD *v24; // rbp
  _DWORD *v25; // rbx
  __int16 v26; // di
  UCHAR v27; // al
  _DWORD *v28; // rdx
  int v29; // r8d
  __int64 v30; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-D0h] BYREF
  _BYTE v32[128]; // [rsp+80h] [rbp-B8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 4) = 1;
  v6 = (v5 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v7 = (v6 + ((v5 / 0x2710 - v6) >> 1)) >> 8;
  v8 = RtlCompute37Hash(
         (unsigned int)g_37HashSeed,
         a2,
         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL));
  v9 = RtlCompute37Hash(v8, v2 + 8, 4LL);
  v10 = *(_QWORD *)(v2 + 336);
  v11 = v9 | 0x80000000;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
  while ( *(_DWORD *)(v10 + 8) )
    ;
  v12 = *(_QWORD *)(v2 + 336);
  ++*(_DWORD *)(v2 + 304);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v11, 0LL);
  v13 = *(_QWORD *)(v2 + 336);
  v14 = 8;
  if ( *(_DWORD *)(v13 + 36) > (unsigned int)(4 * *(_DWORD *)(v13 + 40)) )
  {
    do
    {
      if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 16)) )
        break;
      --v14;
      if ( *(_DWORD *)(v13 + 36) <= (unsigned int)(4 * *(_DWORD *)(v13 + 40)) )
        break;
    }
    while ( v14 );
  }
  if ( *(_DWORD *)(v2 + 344) == (_DWORD)v7 )
  {
    ++*(_DWORD *)(v2 + 348);
  }
  else
  {
    *(_DWORD *)(v2 + 348) = 1;
    *(_DWORD *)(v2 + 344) = v7;
  }
  if ( *(_DWORD *)(v2 + 348) > 0x1F4u )
    *(_DWORD *)(v2 + 352) |= 1u;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 336) + 56LL) > *(_DWORD *)(*(_QWORD *)(v2 + 336) + 60LL)
    || (*(_DWORD *)(v2 + 352) & 1) != 0
    || *(_QWORD *)(v2 + 320) )
  {
    NextExpirationTimerWheelTick = v7 + 1;
    if ( (_DWORD)v7 == -1 )
      NextExpirationTimerWheelTick = 1;
  }
  else
  {
    v15 = *(_QWORD *)(v2 + 328);
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v15);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v15) )
      RtlSuspendTimerWheel(v15);
    if ( NextExpirationTimerWheelTick )
    {
      if ( (int)(NextExpirationTimerWheelTick - v7) <= 0 )
      {
        NextExpirationTimerWheelTick = v7 + 1;
        if ( (_DWORD)v7 == -1 )
          NextExpirationTimerWheelTick = 1;
      }
    }
  }
  IppTimerUpdateNextExpirationTick((unsigned int)v7, NextExpirationTimerWheelTick);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *(_BYTE *)(a1 + 69) |= 8u;
  v17 = *(__int64 **)(a1 + 8);
  v18 = *v17;
  v19 = *(_QWORD *)(*v17 + 40);
  if ( (*(_BYTE *)(*v17 + 64) & 0x40) != 0 )
  {
    while ( 1 )
    {
      v20 = *(_DWORD *)(v19 + 17448);
      if ( (v20 & 1) != 0 )
        break;
      if ( v20 == _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 17448), v20 + 2, v20) )
      {
        v21 = *(_QWORD *)(v19 + 17440) + 144LL;
        while ( (*(_DWORD *)v21 & 1) == 0 )
        {
          v22 = *(_DWORD *)v21;
          if ( v22 == _InterlockedCompareExchange((volatile signed __int32 *)v21, v22 + 2, v22) )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
            v24 = PoolWithTag;
            if ( PoolWithTag )
            {
              memset(PoolWithTag, 0, 0x38uLL);
              v24[2] = a1;
              v24[1] = IppNotifyNeighborChangeAtPassive;
              *((_DWORD *)v24 + 6) = 1;
              *((_DWORD *)v24 + 7) = 1;
              _InterlockedAdd((volatile signed __int32 *)(a1 + 4), 1u);
              NetioInsertWorkQueue(v18 + 80, v24);
              if ( (dword_1C01F6F38 & 0x800000) != 0 )
              {
                v25 = *(_DWORD **)(a1 + 8);
                v26 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v25 + 40LL) + 28LL);
                INETADDR_SETSOCKADDR(v26, (__int64)v32, (__int128 *)(a1 + 208), scopeid_unspecified.Value, 0);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x800000) != 0 )
                {
                  v27 = SOCKADDR_SIZE(v26);
                  McTemplateK0qbqbqqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (_DWORD)v28,
                    v29,
                    v27,
                    (__int64)v32,
                    v29,
                    v30,
                    v25[2],
                    *v28,
                    *(_DWORD *)(a1 + 64),
                    0);
                }
              }
            }
            else
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21, 0xFFFFFFFE) == 3 )
                KeSetEvent((PRKEVENT)(v21 + 8), 0, 0);
              IppDereferenceNsiClientContext(v19);
            }
            return;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 17448), 0xFFFFFFFE) == 3 )
          NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v19 + 17440) + 16LL));
        return;
      }
    }
  }
}
