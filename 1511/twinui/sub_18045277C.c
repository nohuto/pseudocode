/*
 * XREFs of sub_18045277C @ 0x18045277C
 * Callers:
 *     sub_180453BB4 @ 0x180453BB4 (sub_180453BB4.c)
 * Callees:
 *     sub_180468E44 @ 0x180468E44 (sub_180468E44.c)
 */

__int64 __fastcall sub_18045277C(__int64 a1)
{
  *(_DWORD *)(a1 + 556) = -1073741823;
  sub_180468E44(a1 + 16);
  *(_QWORD *)a1 = off_1806908F8;
  return sub_180008184((__int64 *)(a1 + 8));
}
