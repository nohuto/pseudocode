/*
 * XREFs of RssDeleteBinding @ 0x1C0216168
 * Callers:
 *     RssControlDeleteInterface @ 0x1C0216010 (RssControlDeleteInterface.c)
 *     RssControlDetachAddressFamily @ 0x1C0221BF0 (RssControlDetachAddressFamily.c)
 * Callees:
 *     RssDereferenceBinding @ 0x1C0002E28 (RssDereferenceBinding.c)
 *     RssUnlockBindingPortList @ 0x1C000D7A8 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C000D7C4 (RssLockBindingPortList.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C021624C (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0217714 (RssQueueBindingWorkItemUnderLock.c)
 *     RssQueueResetInitialState @ 0x1C0243010 (RssQueueResetInitialState.c)
 */

__int64 __fastcall RssDeleteBinding(_QWORD *P)
{
  __int64 v2; // rsi
  PVOID *v3; // rbp
  PVOID *v4; // rdi

  RssLockBindingPortList((__int64)P);
  v2 = *((unsigned int *)P + 12);
  v3 = (PVOID *)P[7];
  *((_DWORD *)P + 12) = 0;
  P[7] = 0LL;
  RssUnlockBindingPortList((__int64)P);
  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  if ( (_DWORD)v2 )
  {
    v4 = v3 + 1;
    do
    {
      RssRemoveAdapterFromBindingAndDereference(*v4);
      v4 += 2;
      --v2;
    }
    while ( v2 );
  }
  ExFreePoolWithTag(v3, 0x42737352u);
  *((_DWORD *)P + 32) = P[16] & 0xFFFFFF97 | 0x28;
  RssQueueBindingWorkItemUnderLock(P);
  KeReleaseMutex(&RssBindingListMutex, 0);
  return RssDereferenceBinding(P);
}
