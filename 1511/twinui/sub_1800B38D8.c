/*
 * XREFs of sub_1800B38D8 @ 0x1800B38D8
 * Callers:
 *     sub_1800CCA00 @ 0x1800CCA00 (sub_1800CCA00.c)
 *     sub_1800ED94C @ 0x1800ED94C (sub_1800ED94C.c)
 *     sub_18043A90C @ 0x18043A90C (sub_18043A90C.c)
 *     sub_180499D8C @ 0x180499D8C (sub_180499D8C.c)
 *     sub_1805A1FE0 @ 0x1805A1FE0 (sub_1805A1FE0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1800B38D8(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
