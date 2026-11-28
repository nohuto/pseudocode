/*
 * XREFs of sub_1800B3910 @ 0x1800B3910
 * Callers:
 *     sub_180001F50 @ 0x180001F50 (sub_180001F50.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1800B3910(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x39u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
