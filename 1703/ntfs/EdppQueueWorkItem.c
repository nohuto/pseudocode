/*
 * XREFs of EdppQueueWorkItem @ 0x1C0212354
 * Callers:
 *     EfsCloseEncryptOnCloseFile @ 0x1C020F540 (EfsCloseEncryptOnCloseFile.c)
 *     EfsFirstWriteEncryptOnCloseFile @ 0x1C020FB60 (EfsFirstWriteEncryptOnCloseFile.c)
 * Callees:
 *     EdppCreateContextBlock @ 0x1C0211D38 (EdppCreateContextBlock.c)
 */

__int64 __fastcall EdppQueueWorkItem(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  struct _WORK_QUEUE_ITEM *PoolWithTag; // rdi
  char *ContextBlock; // rcx
  WORKER_THREAD_ROUTINE *v7; // rax

  v2 = 0;
  if ( a2 )
  {
    PoolWithTag = (struct _WORK_QUEUE_ITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x6D736645u);
    if ( !PoolWithTag )
      return (unsigned int)-1073741801;
    if ( a1 )
    {
      if ( a1 != 1 )
      {
        v2 = -1073741811;
        goto LABEL_12;
      }
      v7 = (WORKER_THREAD_ROUTINE *)EdppNotifyEnterpriseFileCleanup;
      PoolWithTag[1].List.Flink = 0LL;
    }
    else
    {
      ContextBlock = EdppCreateContextBlock(
                       PagedPool,
                       (const void **)a2,
                       (_OWORD *)(a2 + 16),
                       (const void **)(a2 + 32),
                       (const void **)(a2 + 48),
                       (const void **)(a2 + 64));
      if ( !ContextBlock )
      {
        v2 = -1073741801;
LABEL_12:
        ExFreePoolWithTag(PoolWithTag, 0x6D736645u);
        return v2;
      }
      v7 = (WORKER_THREAD_ROUTINE *)EdppNotifyEnterpriseFileWrite;
      PoolWithTag[1].List.Flink = (_LIST_ENTRY *)ContextBlock;
    }
    PoolWithTag->WorkerRoutine = v7;
    PoolWithTag->Parameter = PoolWithTag;
    PoolWithTag->List.Flink = 0LL;
    ExQueueWorkItem(PoolWithTag, DelayedWorkQueue);
  }
  return v2;
}
