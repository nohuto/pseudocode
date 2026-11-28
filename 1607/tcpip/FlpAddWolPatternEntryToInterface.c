/*
 * XREFs of FlpAddWolPatternEntryToInterface @ 0x1C00B1084
 * Callers:
 *     FlpSetWolPattern @ 0x1C00B08C8 (FlpSetWolPattern.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C00B1104 (FlpSerializedWolPatternRequestUnderLock.c)
 */

__int64 __fastcall FlpAddWolPatternEntryToInterface(char *Context, __int64 *a2)
{
  char *v4; // rdx
  char *v5; // r8
  char **v6; // rax
  int v7; // edi
  char *v9; // rax
  __int64 *v10; // rdx
  __int64 **v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)(Context + 40), &LockHandle);
  v4 = Context + 792;
  v5 = (char *)*((_QWORD *)Context + 99);
  if ( v5 == Context + 792 )
  {
LABEL_2:
    v6 = (char **)*((_QWORD *)Context + 100);
    if ( *v6 != v4 )
      __fastfail(3u);
    *a2 = (__int64)v4;
    a2[1] = (__int64)v6;
    *v6 = (char *)a2;
    *((_QWORD *)Context + 100) = a2;
    v7 = FlpSerializedWolPatternRequestUnderLock(Context);
    if ( v7 < 0 )
    {
      v10 = (__int64 *)*a2;
      v11 = (__int64 **)a2[1];
      if ( *(__int64 **)(*a2 + 8) != a2 || *v11 != a2 )
        __fastfail(3u);
      *v11 = v10;
      v10[1] = (__int64)v11;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v7;
  }
  else
  {
    while ( 1 )
    {
      v9 = v5;
      v5 = *(char **)v5;
      if ( *((_DWORD *)v9 + 42) == *((_DWORD *)a2 + 42) )
        break;
      if ( v5 == v4 )
        goto LABEL_2;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221226026LL;
  }
}
