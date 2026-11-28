/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C023053C
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C018EBA8 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
