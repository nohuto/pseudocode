/*
 * XREFs of RssControlUpdateInterface @ 0x1C02041D0
 * Callers:
 *     <none>
 * Callees:
 *     RssQueueUpdateBindingUnderLock @ 0x1C0204240 (RssQueueUpdateBindingUnderLock.c)
 */

LONG __fastcall RssControlUpdateInterface(int a1, unsigned int a2)
{
  PVOID *v4; // rax
  PVOID *v5; // rcx

  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v4 = (PVOID *)RssBindingList;
  while ( v4 != &RssBindingList )
  {
    v5 = v4;
    v4 = (PVOID *)*v4;
    if ( *((_DWORD *)v5 + 13) == a1 )
    {
      RssQueueUpdateBindingUnderLock(v5, a2);
      return KeReleaseMutex(&RssBindingListMutex, 0);
    }
  }
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
