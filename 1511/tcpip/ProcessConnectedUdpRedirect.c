/*
 * XREFs of ProcessConnectedUdpRedirect @ 0x1C0131B80
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     INETADDR_ISEQUAL @ 0x1C0117DBC (INETADDR_ISEQUAL.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014DC18 (WfpHashtableIteratorGetNext.c)
 */

void __fastcall ProcessConnectedUdpRedirect(
        __int64 *a1,
        __int16 a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD *a7)
{
  _RTL_DYNAMIC_HASH_TABLE *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+40h] [rbp-C8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+48h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v14[128]; // [rsp+88h] [rbp-80h] BYREF

  INETADDR_SETSOCKADDR(a2, (__int64)v14, a3, *(_DWORD *)(a5 + 8), a4);
  *a6 = 0;
  RtlAcquireWriteLock(*a1, &LockHandle);
  v8 = *(_RTL_DYNAMIC_HASH_TABLE **)(*a1 + 648);
  RtlInitEnumerationHashTable(v8, &Enumerator);
  HashTable = v8;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v10) )
  {
    if ( INETADDR_ISEQUAL((__int64)v14, v10 + 184) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 344));
      *a7 = v10;
      break;
    }
  }
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
