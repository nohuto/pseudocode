/*
 * XREFs of sub_1802F6020 @ 0x1802F6020
 * Callers:
 *     sub_1802F86E4 @ 0x1802F86E4 (sub_1802F86E4.c)
 *     sub_180308514 @ 0x180308514 (sub_180308514.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802F6020(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Windows.Globalization.Collation.CharacterGroupings",
         0x32u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
