/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C021A604
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0180308 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
