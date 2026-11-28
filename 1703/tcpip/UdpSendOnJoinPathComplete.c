/*
 * XREFs of UdpSendOnJoinPathComplete @ 0x1C0136184
 * Callers:
 *     UdpNlClientJoinPathComplete @ 0x1C01365F0 (UdpNlClientJoinPathComplete.c)
 * Callees:
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSendOnJoinPathComplete(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  char v5; // r15
  __int64 v6; // rsi
  unsigned int v7; // r14d
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-38h] BYREF

  v5 = *(_BYTE *)(a4 + 64) & 1;
  v6 = 0LL;
  v7 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v11 = *(_QWORD *)(a4 + 72);
  *(_DWORD *)(a4 + 16) = a2;
  if ( v11 )
  {
    v6 = v11;
  }
  else if ( (*(_BYTE *)(a4 + 64) & 1) != 0 )
  {
    v7 = -1073741285;
  }
  else
  {
    *(_QWORD *)a4 = a3;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 312));
    UdpSendMessagesOnPathCreation(
      (unsigned int)a2,
      0,
      (volatile signed __int64 *)a1,
      *(_QWORD *)(a4 + 40),
      a3,
      *(_QWORD *)(a4 + 56),
      0LL,
      *(_WORD *)(a4 + 48),
      *(__int64 **)(v6 + 56),
      *(_QWORD *)v6,
      *(_QWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 40),
      v6 + 68,
      *(_DWORD *)(v6 + 48),
      *(volatile signed __int64 **)(v6 + 24));
    if ( a2 < 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v6)(*(_QWORD *)(v6 + 8), (unsigned int)a2, 0LL);
    ExFreePoolWithTag((PVOID)v6, 0);
  }
  if ( v5 )
    FsbFree(a4);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
    }
    else
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 160));
    }
  }
  return v7;
}
