/*
 * XREFs of sub_18028E2D0 @ 0x18028E2D0
 * Callers:
 *     sub_18028E4F0 @ 0x18028E4F0 (sub_18028E4F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034D98 @ 0x180034D98 (sub_180034D98.c)
 */

__int64 *__fastcall sub_18028E2D0(__int64 *a1, _QWORD *a2)
{
  *a1 = 0LL;
  sub_180008184(a1);
  sub_180034D98(a2, (__int64)&dword_18060B130, a1);
  return a1;
}
