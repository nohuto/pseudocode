/*
 * XREFs of Fl48SendNeighborAdvertisement @ 0x1C0195540
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pSendArpPacket @ 0x1C004D1D0 (Fl48pSendArpPacket.c)
 */

__int64 __fastcall Fl48SendNeighborAdvertisement(__int64 a1)
{
  return Fl48pSendArpPacket(
           *(_QWORD *)a1,
           *(_DWORD **)(a1 + 8),
           *(_DWORD **)(a1 + 16),
           *(const DL_EUI48 **)(a1 + 24),
           2);
}
