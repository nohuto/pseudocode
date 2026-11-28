/*
 * XREFs of RssControlUpdateInterface @ 0x1C01F0390
 * Callers:
 *     <none>
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1C01EEE78 (RssQueueBindingWorkItemUnderLock.c)
 */

LONG __fastcall RssControlUpdateInterface(int a1, int a2)
{
  PVOID *v4; // rax
  __int64 v5; // rcx

  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v4 = (PVOID *)RssBindingList;
  while ( v4 != &RssBindingList )
  {
    v5 = (__int64)v4;
    v4 = (PVOID *)*v4;
    if ( *(_DWORD *)(v5 + 52) == a1 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
          return KeReleaseMutex(&RssBindingListMutex, 0);
        *(_DWORD *)(v5 + 128) |= 4u;
      }
      else
      {
        *(_DWORD *)(v5 + 128) |= 2u;
      }
      RssQueueBindingWorkItemUnderLock(v5);
      return KeReleaseMutex(&RssBindingListMutex, 0);
    }
  }
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
