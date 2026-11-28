/*
 * XREFs of sub_1803D59EC @ 0x1803D59EC
 * Callers:
 *     sub_180174E37 @ 0x180174E37 (sub_180174E37.c)
 *     sub_180174E43 @ 0x180174E43 (sub_180174E43.c)
 *     unknown_libname_331 @ 0x1803DAD9D (unknown_libname_331.c)
 *     unknown_libname_332 @ 0x1803DADA9 (unknown_libname_332.c)
 * Callees:
 *     sub_1801E255C @ 0x1801E255C (sub_1801E255C.c)
 *     sub_1803DE38C @ 0x1803DE38C (sub_1803DE38C.c)
 */

void __fastcall sub_1803D59EC(void **a1)
{
  sub_1801E255C((__int64)(a1 + 2));
  sub_1803DE38C(a1);
  operator delete(*a1);
}
