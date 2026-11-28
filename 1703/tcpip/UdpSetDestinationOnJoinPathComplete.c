/*
 * XREFs of UdpSetDestinationOnJoinPathComplete @ 0x1C0135A4C
 * Callers:
 *     UdpNlClientJoinPathComplete @ 0x1C01365F0 (UdpNlClientJoinPathComplete.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C007ADAC (UdpContinueSetDestinationEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall UdpSetDestinationOnJoinPathComplete(PKSPIN_LOCK SpinLock, int a2, _DWORD *a3, __int64 a4)
{
  __int64 v7; // rbp
  KSPIN_LOCK v8; // rbx
  __int64 v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v12[7]; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 >= 0 )
  {
    UdpContinueSetDestinationEndpoint(
      (unsigned __int16 *)SpinLock,
      a3,
      *(_QWORD *)(a4 + 40),
      *(_QWORD *)(a4 + 56),
      *(_WORD *)(a4 + 48),
      (*(_BYTE *)(a4 + 64) & 2) != 0);
  }
  else
  {
    v7 = *(_QWORD *)(a4 + 56);
    if ( v7 )
    {
      v8 = SpinLock[13];
      memset(&v12[1], 0, 0x28uLL);
      v12[0] = *(_QWORD *)(v8 + 40);
      v9 = *(_QWORD *)(v8 + 48);
      v12[3] = v7;
      (*(void (__fastcall **)(_QWORD *))(v9 + 184))(v12);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  *((_DWORD *)SpinLock + 5) &= ~0x2000u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a4 + 24))(*(_QWORD *)(a4 + 32), (unsigned int)a2, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 20);
    }
    else
    {
      SpinLock[20] = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(SpinLock + 20);
    }
  }
  FsbFree(a4);
  return 0LL;
}
