/*
 * XREFs of sub_1801F4204 @ 0x1801F4204
 * Callers:
 *     sub_1801F4FF8 @ 0x1801F4FF8 (sub_1801F4FF8.c)
 *     sub_1801F5DE0 @ 0x1801F5DE0 (sub_1801F5DE0.c)
 *     sub_1801F608C @ 0x1801F608C (sub_1801F608C.c)
 *     sub_18027526C @ 0x18027526C (sub_18027526C.c)
 *     sub_1802E11C0 @ 0x1802E11C0 (sub_1802E11C0.c)
 *     sub_180598040 @ 0x180598040 (sub_180598040.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1801F4204(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Bu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
