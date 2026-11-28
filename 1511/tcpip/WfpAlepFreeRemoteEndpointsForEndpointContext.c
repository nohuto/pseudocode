/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00A68B0
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A6830 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C00A69B4 (WfpAlepDeleteEntryFromTable.c)
 */

bool __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD **v3; // rsi
  bool v4; // zf
  bool v5; // bl
  _QWORD **v7; // rdi
  _QWORD *v8; // rax
  volatile signed __int32 *v9; // rdi
  struct _LOCK_STATE_EX v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h]

  WfpAcquireFastWriteLock(&remoteEndpointTableLock, &v10);
  HIDWORD(v11) = 0;
  LODWORD(v11) = 0xF4240 / KeQueryTimeIncrement();
  v2 = v11 + MEMORY[0xFFFFF78000000320];
  v3 = (_QWORD **)(a1 + 512);
  while ( 1 )
  {
    v4 = *v3 == v3;
    if ( *v3 == v3 )
      break;
    v7 = (_QWORD **)*v3;
    v8 = (_QWORD *)**v3;
    if ( (_QWORD **)(*v3)[1] != v3 || (_QWORD **)v8[1] != v7 )
      __fastfail(3u);
    *v3 = v8;
    v9 = (volatile signed __int32 *)(v7 - 69);
    v8[1] = v3;
    _InterlockedOr(v9 + 8, 0x800u);
    _InterlockedAnd(v9 + 8, 0xFFFDFFFF);
    WfpDeleteEntryLru(v9 + 116);
    WfpAleDecrementWaitRef((__int64)(v9 + 26));
    WfpAlepDeleteEntryFromTable(v9);
    if ( MEMORY[0xFFFFF78000000320] > v2 )
    {
      v4 = *v3 == v3;
      break;
    }
  }
  v5 = v4;
  WfpReleaseFastWriteLock(&remoteEndpointTableLock, &v10);
  return v5;
}
