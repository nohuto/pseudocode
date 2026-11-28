/*
 * XREFs of sub_180400C04 @ 0x180400C04
 * Callers:
 *     sub_180400FD0 @ 0x180400FD0 (sub_180400FD0.c)
 *     sub_180401620 @ 0x180401620 (sub_180401620.c)
 *     sub_180401760 @ 0x180401760 (sub_180401760.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180400C04(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 6u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
