/*
 * XREFs of FlpQueueWolPatternEntryDelete @ 0x1C00845F8
 * Callers:
 *     FlpSetWolPattern @ 0x1C009BF4C (FlpSetWolPattern.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C009C280 (FlpSerializedWolPatternRequestUnderLock.c)
 */

void __fastcall FlpQueueWolPatternEntryDelete(char *Context, int a2)
{
  char *v4; // rdi
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // rcx
  char **v8; // rax
  char **v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)(Context + 40), &LockHandle);
  v4 = Context + 792;
  v5 = (char *)*((_QWORD *)Context + 99);
  while ( v5 != v4 )
  {
    v6 = v5;
    v5 = *(char **)v5;
    if ( *((_DWORD *)v6 + 42) == a2 )
    {
      v7 = *(_QWORD *)v6;
      v8 = (char **)*((_QWORD *)v6 + 1);
      if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || *v8 != v6 )
        __fastfail(3u);
      *v8 = (char *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( (unsigned int)FlpSerializedWolPatternRequestUnderLock(Context) != 259 )
      {
        v9 = (char **)*((_QWORD *)Context + 100);
        *(_QWORD *)v6 = v4;
        *((_QWORD *)v6 + 1) = v9;
        if ( *v9 != v4 )
          __fastfail(3u);
        *v9 = v6;
        *((_QWORD *)Context + 100) = v6;
      }
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
