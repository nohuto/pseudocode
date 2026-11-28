/*
 * XREFs of FlpQueueWolPatternEntryDelete @ 0x1C00A522C
 * Callers:
 *     FlpSetWolPattern @ 0x1C009B498 (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C009B73C (FlpSerializedWolPatternRequestUnderLock.c)
 */

void __fastcall FlpQueueWolPatternEntryDelete(KSPIN_LOCK *Context, int a2)
{
  char *v4; // rdi
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // rax
  char **v8; // rcx
  char **v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v4 = (char *)(Context + 99);
  v5 = (char *)Context[99];
  while ( v5 != v4 )
  {
    v6 = v5;
    v5 = *(char **)v5;
    if ( *((_DWORD *)v6 + 42) == a2 )
    {
      v7 = *(_QWORD *)v6;
      if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (v8 = (char **)*((_QWORD *)v6 + 1), *v8 != v6) )
        __fastfail(3u);
      *v8 = (char *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( (unsigned int)FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context) != 259 )
      {
        v9 = (char **)Context[100];
        if ( *v9 != v4 )
          __fastfail(3u);
        *(_QWORD *)v6 = v4;
        *((_QWORD *)v6 + 1) = v9;
        *v9 = v6;
        Context[100] = (KSPIN_LOCK)v6;
      }
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
