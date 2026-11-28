/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C01F5518
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C016D4D8 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
