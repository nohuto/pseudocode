/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C017E52C
 * Callers:
 *     IPSecSendOffload @ 0x1C0225D70 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
