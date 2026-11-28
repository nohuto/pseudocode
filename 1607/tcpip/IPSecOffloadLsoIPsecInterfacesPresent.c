/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C0178798
 * Callers:
 *     IPSecSendOffload @ 0x1C0211338 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
