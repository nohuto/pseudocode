/*
 * XREFs of sub_1801E0954 @ 0x1801E0954
 * Callers:
 *     sub_1800ED5A8 @ 0x1800ED5A8 (sub_1800ED5A8.c)
 *     sub_180201A40 @ 0x180201A40 (sub_180201A40.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1801E0954(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Eu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
