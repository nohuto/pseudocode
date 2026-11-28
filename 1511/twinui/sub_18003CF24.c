/*
 * XREFs of sub_18003CF24 @ 0x18003CF24
 * Callers:
 *     sub_180011FCC @ 0x180011FCC (sub_180011FCC.c)
 *     sub_1800120C0 @ 0x1800120C0 (sub_1800120C0.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_18059AA80 @ 0x18059AA80 (sub_18059AA80.c)
 *     sub_18059AB10 @ 0x18059AB10 (sub_18059AB10.c)
 *     sub_18059ABB0 @ 0x18059ABB0 (sub_18059ABB0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_18003CF24(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1800CA7D0(*a1 + 8 * a2);
  v4 = a1[1];
  if ( a2 != v4 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v4 - a2) - 8);
  --a1[1];
  return 0LL;
}
