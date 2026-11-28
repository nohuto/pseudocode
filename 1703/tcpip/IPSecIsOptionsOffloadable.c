/*
 * XREFs of IPSecIsOptionsOffloadable @ 0x1C0180308
 * Callers:
 *     IPsecCheckInterfaceAndPacket @ 0x1C0226154 (IPsecCheckInterfaceAndPacket.c)
 * Callees:
 *     IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C021A604 (IPSecOffloadV4OptionsCapableInterfacesPresent.c)
 *     IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C021A618 (IPSecOffloadV6ExtensionsCapableInterfacesPresent.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C02264B8 (IPsecIsOptionsOffloadableOnInterface.c)
 */

bool __fastcall IPSecIsOptionsOffloadable(__int64 a1, int a2)
{
  return (a2 || (unsigned __int8)IPSecOffloadV4OptionsCapableInterfacesPresent())
      && (a2 != 41 || (unsigned __int8)IPSecOffloadV6ExtensionsCapableInterfacesPresent())
      && (unsigned __int8)IPsecIsOptionsOffloadableOnInterface();
}
