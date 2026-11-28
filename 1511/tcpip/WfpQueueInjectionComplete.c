/*
 * XREFs of WfpQueueInjectionComplete @ 0x1C0136E30
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     WfpFirePacketQueueDiagEvent @ 0x1C013688C (WfpFirePacketQueueDiagEvent.c)
 */

void __fastcall WfpQueueInjectionComplete(void *context, NET_BUFFER_LIST *netBufferList, BOOLEAN dispatchLevel)
{
  NDIS_STATUS Status; // r9d
  __int64 v5; // rcx
  PVOID v6; // [rsp+30h] [rbp+8h] BYREF

  Status = netBufferList->Status;
  v6 = context;
  v5 = 0LL;
  if ( Status < 0 )
  {
    LOBYTE(v5) = *((_DWORD *)context + 2) == 1;
    WfpFirePacketQueueDiagEvent(v5, *((_WORD *)context + 12), (__int64)netBufferList, Status);
  }
  FwpsFreeCloneNetBufferList0(*((NET_BUFFER_LIST **)context + 2), 0);
  WfpNamedPoolFree(0x71707746u, &v6);
}
