/*
 * XREFs of UQoSDetachClient @ 0x1C0155DE0
 * Callers:
 *     <none>
 * Callees:
 *     UQoSpDereferenceClientNpiContext @ 0x1C01565A4 (UQoSpDereferenceClientNpiContext.c)
 */

__int64 __fastcall UQoSDetachClient(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_QWORD *)a1[9];
  if ( v1 && *v1 )
    _InterlockedDecrement(&UQoSClientsToNotifyForPolicyChange);
  KeAcquireInStackQueuedSpinLock(&qword_1C01E6598, &LockHandle);
  while ( dword_1C01E65A0 )
    ;
  v3 = *a1;
  v4 = (_QWORD *)a1[1];
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (_QWORD *)*v4 != a1 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UQoSpDereferenceClientNpiContext(a1);
  return 259LL;
}
