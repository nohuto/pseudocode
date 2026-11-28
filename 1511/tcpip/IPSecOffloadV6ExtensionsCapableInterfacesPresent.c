/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C01F5524
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C016D4D8 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
