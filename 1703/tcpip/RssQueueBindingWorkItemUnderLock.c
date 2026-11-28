/*
 * XREFs of RssQueueBindingWorkItemUnderLock @ 0x1C02053EC
 * Callers:
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 *     RssQueueUpdateBindingUnderLock @ 0x1C0204240 (RssQueueUpdateBindingUnderLock.c)
 *     RssDeleteBinding @ 0x1C020567C (RssDeleteBinding.c)
 *     RssCheckBindingUnderLock @ 0x1C0205884 (RssCheckBindingUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueBindingWorkItemUnderLock(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 128);
  if ( (result & 1) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
    result = NetioInsertWorkQueue(&RssBindingWorkQueue, a1 + 120);
    *(_DWORD *)(a1 + 128) |= 1u;
  }
  return result;
}
