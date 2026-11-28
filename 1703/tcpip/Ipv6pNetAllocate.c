/*
 * XREFs of Ipv6pNetAllocate @ 0x1C004E498
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C004E530 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C007A6C0 (Ipv6pSendNeighborSolicitation.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall Ipv6pNetAllocate(__int64 *a1, int a2, unsigned int a3)
{
  __int64 v6; // rax
  ULONG v7; // edi
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  char v12; // [rsp+28h] [rbp-10h]

  v12 = 0;
  v6 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         v12);
  *a1 = v6;
  if ( v6 )
  {
    v7 = a2 - a3;
    v8 = NetioRetreatNetBufferList(v6, v7, a3);
    v10 = *a1;
    if ( v8 >= 0 )
      return NdisGetDataBuffer(*(PNET_BUFFER *)(v10 + 8), v7, 0LL, 1u, 0);
    NetioDereferenceNetBufferList(v10, 0LL, v9);
    *a1 = 0LL;
  }
  return 0LL;
}
