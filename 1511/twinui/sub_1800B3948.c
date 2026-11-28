/*
 * XREFs of sub_1800B3948 @ 0x1800B3948
 * Callers:
 *     sub_180001F30 @ 0x180001F30 (sub_180001F30.c)
 *     sub_18004791C @ 0x18004791C (sub_18004791C.c)
 *     sub_1800CC510 @ 0x1800CC510 (sub_1800CC510.c)
 *     sub_180401260 @ 0x180401260 (sub_180401260.c)
 *     sub_180401BE0 @ 0x180401BE0 (sub_180401BE0.c)
 *     sub_1804C3518 @ 0x1804C3518 (sub_1804C3518.c)
 *     sub_1804CE990 @ 0x1804CE990 (sub_1804CE990.c)
 *     sub_1804F7784 @ 0x1804F7784 (sub_1804F7784.c)
 *     sub_18051A6A8 @ 0x18051A6A8 (sub_18051A6A8.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1800B3948(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x31u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
