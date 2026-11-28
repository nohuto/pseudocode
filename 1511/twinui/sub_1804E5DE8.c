/*
 * XREFs of sub_1804E5DE8 @ 0x1804E5DE8
 * Callers:
 *     sub_18001F228 @ 0x18001F228 (sub_18001F228.c)
 *     sub_18001F26C @ 0x18001F26C (sub_18001F26C.c)
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 *     sub_1800E8E90 @ 0x1800E8E90 (sub_1800E8E90.c)
 *     sub_180121590 @ 0x180121590 (sub_180121590.c)
 *     sub_1804E54C0 @ 0x1804E54C0 (sub_1804E54C0.c)
 *     sub_1804E57F8 @ 0x1804E57F8 (sub_1804E57F8.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 * Callees:
 *     sub_18001F6B4 @ 0x18001F6B4 (sub_18001F6B4.c)
 */

__int64 __fastcall sub_1804E5DE8(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3 * a2;
  sub_18001F6B4((__int64 *)(*a1 + 24 * a2));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
    memmove((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
  --a1[1];
  return 0LL;
}
