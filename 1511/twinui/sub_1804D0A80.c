/*
 * XREFs of sub_1804D0A80 @ 0x1804D0A80
 * Callers:
 *     sub_1804D0AEC @ 0x1804D0AEC (sub_1804D0AEC.c)
 * Callees:
 *     sub_1804C0E9C @ 0x1804C0E9C (sub_1804C0E9C.c)
 */

__int64 __fastcall sub_1804D0A80(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1804C0E9C((_QWORD *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
