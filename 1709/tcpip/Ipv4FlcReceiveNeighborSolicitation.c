/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x1C006D0E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     Ipv4pSendNeighborAdvertisement @ 0x1C00A12E0 (Ipv4pSendNeighborAdvertisement.c)
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(__int64 a1, __int64 a2, const IN_ADDR *a3, int *a4)
{
  IN_ADDR S_addr; // r14d
  int v6; // r15d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdi
  const IN_ADDR *v12; // r8

  S_addr = (IN_ADDR)a3->S_un.S_addr;
  v6 = *a4;
  v9 = IppHandleNeighborSolicitation(a1, a2, a3, a4);
  v10 = 0LL;
  v11 = v9;
  if ( v9 )
  {
    v12 = &in4addr_any;
    if ( S_addr != v6 )
    {
      v12 = a3;
      v10 = a2;
    }
    Ipv4pSendNeighborAdvertisement(a1, v10, v12, v9);
    IppDereferenceLocalAddress(v11);
  }
}
