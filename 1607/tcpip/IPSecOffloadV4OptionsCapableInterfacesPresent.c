/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C020663C
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C017A36C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
