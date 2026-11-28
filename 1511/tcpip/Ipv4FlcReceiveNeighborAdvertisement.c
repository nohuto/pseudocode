/*
 * XREFs of Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0027BF0
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 */

__int64 __fastcall Ipv4FlcReceiveNeighborAdvertisement(__int64 a1, __int64 a2, _DWORD *a3, char a4)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h]

  *(_WORD *)((char *)&v5 + 1) = 0;
  HIBYTE(v5) = 0;
  result = *a3 & 0xF0;
  if ( (*(_BYTE *)a3 & 0xF0) != 0xE0 )
  {
    LOBYTE(v5) = ((a4 & 1) << 6) | 0x20;
    return IppHandleNeighborAdvertisement(a1, a2, a3, v5);
  }
  return result;
}
