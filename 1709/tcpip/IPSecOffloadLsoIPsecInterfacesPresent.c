/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C018C588
 * Callers:
 *     IPSecSendOffload @ 0x1C0239950 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
