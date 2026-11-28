/*
 * XREFs of sub_1802F6EA0 @ 0x1802F6EA0
 * Callers:
 *     sub_1802F8D34 @ 0x1802F8D34 (sub_1802F8D34.c)
 *     sub_1802F8E64 @ 0x1802F8E64 (sub_1802F8E64.c)
 *     sub_1802F8F18 @ 0x1802F8F18 (sub_1802F8F18.c)
 *     sub_1802F8FAC @ 0x1802F8FAC (sub_1802F8FAC.c)
 *     sub_1802F9C98 @ 0x1802F9C98 (sub_1802F9C98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1802F6EA0(__int64 *a1)
{
  void *v2; // rcx

  *a1 = (__int64)off_180672838;
  sub_180008184(a1 + 9);
  v2 = (void *)a1[2];
  if ( v2 )
  {
    CoTaskMemFree(v2);
    a1[2] = 0LL;
  }
  a1[3] = 0LL;
  a1[5] = 0LL;
  operator delete(a1);
  return a1;
}
