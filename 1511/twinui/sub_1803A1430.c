/*
 * XREFs of sub_1803A1430 @ 0x1803A1430
 * Callers:
 *     sub_1803A2290 @ 0x1803A2290 (sub_1803A2290.c)
 *     sub_1803A2710 @ 0x1803A2710 (sub_1803A2710.c)
 *     sub_180563E0C @ 0x180563E0C (sub_180563E0C.c)
 * Callees:
 *     sub_1803073F4 @ 0x1803073F4 (sub_1803073F4.c)
 */

__int64 sub_1803A1430(__int64 a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1803073F4(a1, a2, va);
}
