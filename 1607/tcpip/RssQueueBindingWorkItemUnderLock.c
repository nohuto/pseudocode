/*
 * XREFs of RssQueueBindingWorkItemUnderLock @ 0x1C01EEE78
 * Callers:
 *     RssControlAddInterface @ 0x1C01EFC00 (RssControlAddInterface.c)
 *     RssControlUpdateInterface @ 0x1C01F0390 (RssControlUpdateInterface.c)
 *     RssCheckBindingUnderLock @ 0x1C01F0498 (RssCheckBindingUnderLock.c)
 *     RssDeleteBinding @ 0x1C01F9248 (RssDeleteBinding.c)
 * Callees:
 *     <none>
 */

void __fastcall RssQueueBindingWorkItemUnderLock(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 128) & 1) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
    NetioInsertWorkQueue(&RssBindingWorkQueue, a1 + 120);
    *(_DWORD *)(a1 + 128) |= 1u;
  }
}
