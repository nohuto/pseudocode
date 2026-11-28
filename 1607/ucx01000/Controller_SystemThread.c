/*
 * XREFs of Controller_SystemThread @ 0x1C000FB80
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemCallback @ 0x1C000FA68 (Controller_ForwardProgressWorkItemCallback.c)
 */

void __fastcall Controller_SystemThread(_BYTE *StartContext)
{
  struct _KEVENT *v2; // rbp
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx

  v2 = (struct _KEVENT *)(StartContext + 960);
  v3 = (KSPIN_LOCK *)(StartContext + 928);
  while ( 1 )
  {
    if ( !KeReadStateEvent(v2) )
      StartContext[1042] = 1;
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    StartContext[1042] = 0;
    v4 = KeAcquireSpinLockRaiseToDpc(v3);
    v5 = v4;
    if ( StartContext[1043] )
      break;
    v6 = StartContext + 936;
    v7 = (__int64 *)*((_QWORD *)StartContext + 117);
    v8 = *v7;
    if ( (_BYTE *)v7[1] != StartContext + 936 || *(__int64 **)(v8 + 8) != v7 )
      __fastfail(3u);
    *v6 = v8;
    *(_QWORD *)(v8 + 8) = v6;
    if ( (_QWORD *)*v6 == v6 )
      KeClearEvent(v2);
    KeReleaseSpinLock(v3, v5);
    Controller_ForwardProgressWorkItemCallback(v9, (__int64)(v7 - 1));
  }
  KeReleaseSpinLock(v3, v4);
  PsTerminateSystemThread(0);
}
