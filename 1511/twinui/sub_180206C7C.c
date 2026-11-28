/*
 * XREFs of sub_180206C7C @ 0x180206C7C
 * Callers:
 *     sub_1802143B4 @ 0x1802143B4 (sub_1802143B4.c)
 *     sub_1802183F0 @ 0x1802183F0 (sub_1802183F0.c)
 *     sub_18021CEA0 @ 0x18021CEA0 (sub_18021CEA0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180206C7C(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
