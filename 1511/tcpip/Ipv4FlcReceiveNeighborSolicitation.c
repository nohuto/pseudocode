/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x1C0028F00
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     Ipv4pSendNeighborAdvertisement @ 0x1C00824C0 (Ipv4pSendNeighborAdvertisement.c)
 */

__int64 __fastcall Ipv4FlcReceiveNeighborSolicitation(__int64 a1, __int64 a2, const IN_ADDR *a3, _DWORD *a4)
{
  const IN_ADDR *v5; // rdi
  __int64 result; // rax

  v5 = a3;
  if ( a3->S_un.S_addr == *a4 )
  {
    a2 = 0LL;
    v5 = &in4addr_any;
  }
  result = IppHandleNeighborSolicitation();
  if ( result )
  {
    Ipv4pSendNeighborAdvertisement(a1, a2, v5, result);
    return IppDereferenceLocalAddress();
  }
  return result;
}
