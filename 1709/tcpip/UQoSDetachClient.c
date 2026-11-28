/*
 * XREFs of UQoSDetachClient @ 0x1C015FF60
 * Callers:
 *     <none>
 * Callees:
 *     UQoSpDereferenceClientNpiContext @ 0x1C016072C (UQoSpDereferenceClientNpiContext.c)
 */

__int64 __fastcall UQoSDetachClient(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rax
  _QWORD *v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_QWORD *)a1[9];
  if ( v1 && *v1 )
    _InterlockedDecrement(&UQoSClientsToNotifyForPolicyChange);
  KeAcquireInStackQueuedSpinLock(&qword_1C01F8758, &LockHandle);
  while ( dword_1C01F8760 )
    ;
  v3 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v4 = (_QWORD *)a1[1], (_QWORD *)*v4 != a1) )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UQoSpDereferenceClientNpiContext(a1);
  return 259LL;
}
