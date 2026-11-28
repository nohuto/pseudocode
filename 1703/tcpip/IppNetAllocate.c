/*
 * XREFs of IppNetAllocate @ 0x1C00A4878
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A4748 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C0182F84 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C018303C (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0184FC0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0185578 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassemblyTimeout @ 0x1C018B6A0 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018D7C0 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNetAllocate(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  char v13; // [rsp+28h] [rbp-10h]

  *a2 = 0LL;
  v13 = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         v13);
  *a1 = v8;
  if ( v8 )
  {
    v9 = NetioRetreatNetBufferList(v8, a4, a3);
    v11 = *a1;
    if ( v9 >= 0 )
    {
      *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(v11 + 8), a4, 0LL, 1u, 0);
      return 0LL;
    }
    NetioDereferenceNetBufferList(v11, 0LL, v10);
    *a1 = 0LL;
  }
  return 3221225626LL;
}
