/*
 * XREFs of IPsecCheckInterfaceAndPacket @ 0x1C02005B4
 * Callers:
 *     IPSecSendOffload @ 0x1C02001F8 (IPSecSendOffload.c)
 * Callees:
 *     IPSecIsOptionsOffloadable @ 0x1C016D4D8 (IPSecIsOptionsOffloadable.c)
 *     IPSecIsPacketFragmentation @ 0x1C01FFA2C (IPSecIsPacketFragmentation.c)
 */

bool __fastcall IPsecCheckInterfaceAndPacket(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        char a8)
{
  if ( a3 )
  {
    if ( !a7 )
      return a8 || !IPSecIsPacketFragmentation(a1, a2, a3, a6, a7, a5);
LABEL_7:
    if ( !IPSecIsOptionsOffloadable(a4, a3) )
      return 0;
    return a8 || !IPSecIsPacketFragmentation(a1, a2, a3, a6, a7, a5);
  }
  if ( a6 > 0x14 )
    goto LABEL_7;
  return a8 || !IPSecIsPacketFragmentation(a1, a2, a3, a6, a7, a5);
}
