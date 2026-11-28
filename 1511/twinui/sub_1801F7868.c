/*
 * XREFs of sub_1801F7868 @ 0x1801F7868
 * Callers:
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 * Callees:
 *     sub_1801F7790 @ 0x1801F7790 (sub_1801F7790.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 */

__int64 __fastcall sub_1801F7868(_QWORD *a1, __int64 *a2, __int128 *a3, int *a4)
{
  sub_1801FDDE8(a1);
  return sub_1801F7790(a1, a2, a3, a4);
}
