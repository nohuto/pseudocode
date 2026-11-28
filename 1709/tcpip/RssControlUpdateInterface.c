/*
 * XREFs of RssControlUpdateInterface @ 0x1C02168E0
 * Callers:
 *     <none>
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0217714 (RssQueueBindingWorkItemUnderLock.c)
 */

LONG __fastcall RssControlUpdateInterface(int a1, int a2)
{
  PVOID *v4; // rax
  PVOID *v5; // rbx

  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v4 = (PVOID *)RssBindingList;
  while ( v4 != &RssBindingList )
  {
    v5 = v4;
    v4 = (PVOID *)*v4;
    if ( *((_DWORD *)v5 + 13) == a1 )
    {
      if ( a2 )
      {
        if ( a2 == 1 )
        {
          *((_DWORD *)v5 + 32) |= 4u;
          if ( ((_DWORD)v5[16] & 1) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v5 + 33);
            NetioInsertWorkQueue(&RssBindingWorkQueue, v5 + 15);
            *((_DWORD *)v5 + 32) |= 1u;
          }
        }
      }
      else
      {
        *((_DWORD *)v5 + 32) |= 2u;
        RssQueueBindingWorkItemUnderLock(v5);
      }
      return KeReleaseMutex(&RssBindingListMutex, 0);
    }
  }
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
