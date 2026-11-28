/*
 * XREFs of sub_1802BCDE4 @ 0x1802BCDE4
 * Callers:
 *     sub_1802C3B48 @ 0x1802C3B48 (sub_1802C3B48.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_18045AC3C @ 0x18045AC3C (sub_18045AC3C.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802BCDE4(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Fu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
