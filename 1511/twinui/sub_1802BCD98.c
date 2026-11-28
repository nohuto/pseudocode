/*
 * XREFs of sub_1802BCD98 @ 0x1802BCD98
 * Callers:
 *     sub_1802BFA34 @ 0x1802BFA34 (sub_1802BFA34.c)
 *     sub_18042B3D8 @ 0x18042B3D8 (sub_18042B3D8.c)
 *     sub_1804E9DD0 @ 0x1804E9DD0 (sub_1804E9DD0.c)
 *     sub_180569DF8 @ 0x180569DF8 (sub_180569DF8.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802BCD98(HSTRING *string)
{
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
