/*
 * XREFs of sub_18011FBC4 @ 0x18011FBC4
 * Callers:
 *     sub_1800F6F70 @ 0x1800F6F70 (sub_1800F6F70.c)
 *     sub_180111A80 @ 0x180111A80 (sub_180111A80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18011FBC4(_QWORD *a1, unsigned __int64 a2)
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
