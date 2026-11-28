/*
 * XREFs of sub_1805BF640 @ 0x1805BF640
 * Callers:
 *     sub_1805BF690 @ 0x1805BF690 (sub_1805BF690.c)
 * Callees:
 *     sub_1805BD664 @ 0x1805BD664 (sub_1805BD664.c)
 */

__int64 sub_1805BF640(_QWORD *a1, unsigned int *a2, ...)
{
  __int128 v3; // [rsp+20h] [rbp-40h]
  __int128 v4; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v5; // [rsp+50h] [rbp-10h]
  __int64 v6; // [rsp+80h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+20h]
  va_list va1; // [rsp+88h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v6 = va_arg(va1, _QWORD);
  va_copy((va_list)v3, va1);
  va_copy(*((va_list *)&v3 + 1), va);
  v5 = a2;
  v4 = v3;
  return sub_1805BD664(a1, a2, (__int64)&v4);
}
