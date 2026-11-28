/*
 * XREFs of sub_180452740 @ 0x180452740
 * Callers:
 *     sub_1804529B5 @ 0x1804529B5 (sub_1804529B5.c)
 * Callees:
 *     sub_180468E44 @ 0x180468E44 (sub_180468E44.c)
 */

__int64 __fastcall sub_180452740(__int64 a1)
{
  *(_DWORD *)(a1 + 580) = -1073741823;
  sub_180468E44(a1 + 16);
  *(_QWORD *)a1 = off_1806908F8;
  return sub_180008184((__int64 *)(a1 + 8));
}
