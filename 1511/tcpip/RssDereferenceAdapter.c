/*
 * XREFs of RssDereferenceAdapter @ 0x1C009E9F4
 * Callers:
 *     RssRefreshLinkState @ 0x1C01DDB6C (RssRefreshLinkState.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C01E88F0 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssWorkQueueRoutine @ 0x1C02070D0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssTraceAdapterActivityStop @ 0x1C018543C (RssTraceAdapterActivityStop.c)
 */

__int64 __fastcall RssDereferenceAdapter(volatile signed __int32 *P)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(P + 34);
  if ( !v2 )
  {
    RssTraceAdapterActivityStop(*((unsigned int *)P + 31));
    ExFreePoolWithTag((PVOID)P, 0x41737352u);
  }
  return v2;
}
