/*
 * XREFs of RawSendOnJoinPathComplete @ 0x1C01373B4
 * Callers:
 *     RawNlClientJoinPathComplete @ 0x1C0137C50 (RawNlClientJoinPathComplete.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0096B28 (RawSendMessagesOnPathCreation.c)
 */

__int64 __fastcall RawSendOnJoinPathComplete(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  char v5; // r14
  void (__fastcall **v6)(__int64, _QWORD, __int64); // rsi
  unsigned int v7; // ebp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-38h] BYREF

  v5 = *(_BYTE *)(a4 + 64) & 1;
  v6 = 0LL;
  v7 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a4 + 16) = 0;
  if ( *(_QWORD *)(a4 + 72) )
  {
    v6 = *(void (__fastcall ***)(__int64, _QWORD, __int64))(a4 + 72);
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
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 256));
    RawSendMessagesOnPathCreation(
      a2,
      a1,
      0,
      *(_QWORD *)(a4 + 40),
      a3,
      *(_QWORD *)(a4 + 56),
      (_DWORD)v6 + 68,
      *((_DWORD *)v6 + 12),
      (__int64)v6[5],
      (__int64 *)v6[7],
      *v6,
      (__int64)v6[1]);
    ExFreePoolWithTag(v6, 0);
  }
  if ( v5 )
    FsbFree(a4);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a1);
  return v7;
}
