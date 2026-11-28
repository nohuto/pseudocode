/*
 * XREFs of malloc @ 0x18014AB60
 * Callers:
 *     sub_180249930 @ 0x180249930 (sub_180249930.c)
 *     sub_180249A80 @ 0x180249A80 (sub_180249A80.c)
 *     sub_180264730 @ 0x180264730 (sub_180264730.c)
 *     sub_18026494C @ 0x18026494C (sub_18026494C.c)
 *     sub_180270D50 @ 0x180270D50 (sub_180270D50.c)
 *     sub_1802AC3F0 @ 0x1802AC3F0 (sub_1802AC3F0.c)
 *     sub_1802AC5C0 @ 0x1802AC5C0 (sub_1802AC5C0.c)
 *     sub_1802C4B84 @ 0x1802C4B84 (sub_1802C4B84.c)
 *     sub_1802C5490 @ 0x1802C5490 (sub_1802C5490.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl malloc(size_t Size)
{
  return __imp_malloc(Size);
}
