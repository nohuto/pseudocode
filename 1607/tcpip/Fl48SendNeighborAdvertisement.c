/*
 * XREFs of Fl48SendNeighborAdvertisement @ 0x1C018CCA0
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pSendArpPacket @ 0x1C00784B8 (Fl48pSendArpPacket.c)
 */

__int64 __fastcall Fl48SendNeighborAdvertisement(__int64 a1)
{
  return Fl48pSendArpPacket(*(_QWORD *)a1, *(_DWORD **)(a1 + 8), *(_DWORD **)(a1 + 16), *(const void **)(a1 + 24), 2);
}
