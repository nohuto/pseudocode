/*
 * XREFs of IppInterfaceListProcessorAddRemoveHandler @ 0x1C0159628
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C015874C (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C0158D00 (IppAddRemoveInterfaceProcessorContext.c)
 */

__int64 __fastcall IppInterfaceListProcessorAddRemoveHandler(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // edi
  _QWORD **v7; // rsi
  _QWORD *i; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  RtlAcquireWriteLock(a1 + 17736, &LockHandle);
  v7 = (_QWORD **)(a1 + 17752);
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v6 = IppAddRemoveInterfaceProcessorContext((__int64)(i - 19), a2, a3);
    if ( v6 < 0 )
      break;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v6;
}
