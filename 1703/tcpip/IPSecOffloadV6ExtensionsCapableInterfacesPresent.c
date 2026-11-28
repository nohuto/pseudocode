/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C021A618
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0180308 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
