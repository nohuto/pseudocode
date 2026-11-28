/*
 * XREFs of RawSendOnJoinPathComplete @ 0x1C0138A2C
 * Callers:
 *     RawNlClientJoinPathComplete @ 0x1C0139190 (RawNlClientJoinPathComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 */

__int64 __fastcall RawSendOnJoinPathComplete(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  char v5; // r14
  void (__fastcall **v9)(__int64, _QWORD, __int64); // rsi
  unsigned int v10; // ebp
  void (__fastcall **v11)(__int64, _QWORD, __int64); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-38h] BYREF

  v5 = *(_BYTE *)(a4 + 64) & 1;
  v9 = 0LL;
  v10 = 0;
  RtlAcquireWriteLock(a1, &LockHandle);
  v11 = *(void (__fastcall ***)(__int64, _QWORD, __int64))(a4 + 72);
  *(_DWORD *)(a4 + 16) = 0;
  if ( v11 )
  {
    v9 = v11;
  }
  else if ( (*(_BYTE *)(a4 + 64) & 1) != 0 )
  {
    v10 = -1073741285;
  }
  else
  {
    *(_QWORD *)a4 = a3;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 256));
    RawSendMessagesOnPathCreation(
      a2,
      a1,
      0LL,
      *(_QWORD *)(a4 + 40),
      a3,
      *(_QWORD *)(a4 + 56),
      (__int64)v9 + 68,
      *((_DWORD *)v9 + 12),
      (__int64)v9[5],
      (__int64)v9[7],
      *v9,
      (__int64)v9[1]);
    ExFreePoolWithTag(v9, 0);
  }
  if ( v5 )
    FsbFree(a4);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a1);
  return v10;
}
