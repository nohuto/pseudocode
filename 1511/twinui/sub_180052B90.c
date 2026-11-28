/*
 * XREFs of sub_180052B90 @ 0x180052B90
 * Callers:
 *     sub_180051894 @ 0x180051894 (sub_180051894.c)
 *     sub_180052904 @ 0x180052904 (sub_180052904.c)
 *     sub_1800529B0 @ 0x1800529B0 (sub_1800529B0.c)
 *     sub_180052A64 @ 0x180052A64 (sub_180052A64.c)
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_180058C04 @ 0x180058C04 (sub_180058C04.c)
 *     sub_1801F3B44 @ 0x1801F3B44 (sub_1801F3B44.c)
 *     sub_1803D4A10 @ 0x1803D4A10 (sub_1803D4A10.c)
 *     sub_1803D4B18 @ 0x1803D4B18 (sub_1803D4B18.c)
 *     sub_1803D4B9C @ 0x1803D4B9C (sub_1803D4B9C.c)
 *     sub_1803D4C60 @ 0x1803D4C60 (sub_1803D4C60.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_180052B90(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a1[1] )
    result = sub_18011F294();
  *a1 = a2;
  a1[1] = a3;
  return result;
}
