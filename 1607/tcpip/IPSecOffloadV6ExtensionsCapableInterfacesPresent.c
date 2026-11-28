/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C0206648
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C017A36C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
