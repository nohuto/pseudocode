/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C016B8E8
 * Callers:
 *     IPSecSendOffload @ 0x1C02001F8 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
