/*
 * XREFs of sub_180413B14 @ 0x180413B14
 * Callers:
 *     sub_18041D120 @ 0x18041D120 (sub_18041D120.c)
 *     sub_180423EE0 @ 0x180423EE0 (sub_180423EE0.c)
 *     sub_1804CAA78 @ 0x1804CAA78 (sub_1804CAA78.c)
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180413B14(HSTRING *a1, HSTRING *a2)
{
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  WindowsCompareStringOrdinal(*a1, *a2, &result);
  return (unsigned int)result;
}
