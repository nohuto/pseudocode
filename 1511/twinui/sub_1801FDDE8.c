/*
 * XREFs of sub_1801FDDE8 @ 0x1801FDDE8
 * Callers:
 *     sub_1801F7790 @ 0x1801F7790 (sub_1801F7790.c)
 *     sub_1801F7868 @ 0x1801F7868 (sub_1801F7868.c)
 *     sub_1801FA5D4 @ 0x1801FA5D4 (sub_1801FA5D4.c)
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 *     sub_1801FB070 @ 0x1801FB070 (sub_1801FB070.c)
 *     sub_1801FB280 @ 0x1801FB280 (sub_1801FB280.c)
 *     sub_1801FB2F0 @ 0x1801FB2F0 (sub_1801FB2F0.c)
 * Callees:
 *     sub_1801FEA30 @ 0x1801FEA30 (sub_1801FEA30.c)
 */

__int64 __fastcall sub_1801FDDE8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1801FEA30(v1);
  }
  return result;
}
