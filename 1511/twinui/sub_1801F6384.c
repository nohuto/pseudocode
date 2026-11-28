/*
 * XREFs of sub_1801F6384 @ 0x1801F6384
 * Callers:
 *     sub_1801FF3F0 @ 0x1801FF3F0 (sub_1801FF3F0.c)
 *     sub_1801FF4F0 @ 0x1801FF4F0 (sub_1801FF4F0.c)
 *     sub_1802753A4 @ 0x1802753A4 (sub_1802753A4.c)
 *     sub_180401AE0 @ 0x180401AE0 (sub_180401AE0.c)
 *     sub_1804EA7C8 @ 0x1804EA7C8 (sub_1804EA7C8.c)
 *     sub_1804EABD8 @ 0x1804EABD8 (sub_1804EABD8.c)
 *     sub_1804F6E40 @ 0x1804F6E40 (sub_1804F6E40.c)
 *     sub_18051A034 @ 0x18051A034 (sub_18051A034.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1801F6384(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x20u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
