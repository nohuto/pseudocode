/*
 * XREFs of Fl48SendNeighborAdvertisement @ 0x1C00A1340
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pSendArpPacket @ 0x1C006B8E0 (Fl48pSendArpPacket.c)
 */

void __fastcall Fl48SendNeighborAdvertisement(__int64 a1)
{
  Fl48pSendArpPacket(*(_QWORD *)a1, *(_DWORD **)(a1 + 8), *(_DWORD **)(a1 + 16), *(const DL_EUI48 **)(a1 + 24), 2);
}
