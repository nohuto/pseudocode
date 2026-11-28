/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x1C00543A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     Ipv4pSendNeighborAdvertisement @ 0x1C017D630 (Ipv4pSendNeighborAdvertisement.c)
 */

__int64 __fastcall Ipv4FlcReceiveNeighborSolicitation(__int64 a1, __int64 a2, const IN_ADDR *a3, _DWORD *a4)
{
  const IN_ADDR *v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  __int64 v8; // rbx

  v5 = a3;
  v6 = a2;
  if ( a3->S_un.S_addr == *a4 )
  {
    v6 = 0LL;
    v5 = &in4addr_any;
  }
  result = IppHandleNeighborSolicitation(a1, a2, a3, a4);
  v8 = result;
  if ( result )
  {
    Ipv4pSendNeighborAdvertisement(a1, v6, v5, result);
    return IppDereferenceLocalAddress(v8);
  }
  return result;
}
