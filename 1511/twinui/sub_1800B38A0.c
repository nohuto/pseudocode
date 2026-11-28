/*
 * XREFs of sub_1800B38A0 @ 0x1800B38A0
 * Callers:
 *     sub_180001FF0 @ 0x180001FF0 (sub_180001FF0.c)
 *     sub_1804BD10C @ 0x1804BD10C (sub_1804BD10C.c)
 *     sub_1804C3204 @ 0x1804C3204 (sub_1804C3204.c)
 *     sub_1804C7B94 @ 0x1804C7B94 (sub_1804C7B94.c)
 *     sub_1804DB90C @ 0x1804DB90C (sub_1804DB90C.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1800B38A0(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x12u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
