/*
 * XREFs of sub_1804C1DF0 @ 0x1804C1DF0
 * Callers:
 *     sub_1804C0248 @ 0x1804C0248 (sub_1804C0248.c)
 *     sub_1804C0A20 @ 0x1804C0A20 (sub_1804C0A20.c)
 *     sub_1804C1690 @ 0x1804C1690 (sub_1804C1690.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_1804C1DF0(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_180008184(v1 + 4);
    operator delete(v1);
  }
}
