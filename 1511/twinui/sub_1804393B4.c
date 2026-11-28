/*
 * XREFs of sub_1804393B4 @ 0x1804393B4
 * Callers:
 *     sub_18043A1E0 @ 0x18043A1E0 (sub_18043A1E0.c)
 *     sub_1804CEBA0 @ 0x1804CEBA0 (sub_1804CEBA0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1804393B4(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Du, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
