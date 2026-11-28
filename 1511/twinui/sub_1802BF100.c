/*
 * XREFs of sub_1802BF100 @ 0x1802BF100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 *__fastcall sub_1802BF100(__int64 *a1, char a2)
{
  __int64 v4; // rcx

  sub_180008184(a1 + 11);
  sub_18020E85C(a1 + 10);
  v4 = a1[9];
  if ( v4 )
  {
    a1[9] = 0LL;
    sub_18041D8C0(v4);
  }
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
