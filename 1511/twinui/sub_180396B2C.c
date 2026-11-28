/*
 * XREFs of sub_180396B2C @ 0x180396B2C
 * Callers:
 *     sub_180396D60 @ 0x180396D60 (sub_180396D60.c)
 *     sub_180397560 @ 0x180397560 (sub_180397560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 (__fastcall **__fastcall sub_180396B2C(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  sub_180008184(a1 + 5);
  result = off_18061D500;
  *a1 = off_18061D500;
  return result;
}
