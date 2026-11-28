/*
 * XREFs of sub_18005ACA0 @ 0x18005ACA0
 * Callers:
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_1802BFA34 @ 0x1802BFA34 (sub_1802BFA34.c)
 *     sub_1802C00CC @ 0x1802C00CC (sub_1802C00CC.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18005ACA0(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x23u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
