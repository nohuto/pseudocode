/*
 * XREFs of sub_18034A688 @ 0x18034A688
 * Callers:
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 *     sub_1802FD050 @ 0x1802FD050 (sub_1802FD050.c)
 *     sub_1802FDA60 @ 0x1802FDA60 (sub_1802FDA60.c)
 *     sub_180301964 @ 0x180301964 (sub_180301964.c)
 *     sub_18034A410 @ 0x18034A410 (sub_18034A410.c)
 *     sub_18034C1BC @ 0x18034C1BC (sub_18034C1BC.c)
 *     sub_1803842B8 @ 0x1803842B8 (sub_1803842B8.c)
 *     sub_18038434C @ 0x18038434C (sub_18038434C.c)
 *     sub_1805169E8 @ 0x1805169E8 (sub_1805169E8.c)
 *     sub_180516E28 @ 0x180516E28 (sub_180516E28.c)
 *     sub_1805A6068 @ 0x1805A6068 (sub_1805A6068.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034A688(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
  --a1[1];
  return 0LL;
}
