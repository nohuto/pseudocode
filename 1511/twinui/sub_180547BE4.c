/*
 * XREFs of sub_180547BE4 @ 0x180547BE4
 * Callers:
 *     sub_18044AAF0 @ 0x18044AAF0 (sub_18044AAF0.c)
 *     sub_18045A508 @ 0x18045A508 (sub_18045A508.c)
 *     sub_18045B334 @ 0x18045B334 (sub_18045B334.c)
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 *     sub_18045CE54 @ 0x18045CE54 (sub_18045CE54.c)
 *     sub_18045D168 @ 0x18045D168 (sub_18045D168.c)
 *     sub_18046F610 @ 0x18046F610 (sub_18046F610.c)
 *     sub_18046F7CC @ 0x18046F7CC (sub_18046F7CC.c)
 *     sub_1804744BC @ 0x1804744BC (sub_1804744BC.c)
 *     sub_18047D9F4 @ 0x18047D9F4 (sub_18047D9F4.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_180489B00 @ 0x180489B00 (sub_180489B00.c)
 *     sub_18048A3FC @ 0x18048A3FC (sub_18048A3FC.c)
 * Callees:
 *     sub_180058464 @ 0x180058464 (sub_180058464.c)
 */

__int64 sub_180547BE4(_QWORD *a1, unsigned __int16 a2, ...)
{
  _WORD *v3; // rax
  va_list v5; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v5, va);
  v3 = sub_180058464((__int64)&_ImageBase, a2, &v5);
  *a1 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
