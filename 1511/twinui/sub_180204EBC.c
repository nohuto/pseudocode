/*
 * XREFs of sub_180204EBC @ 0x180204EBC
 * Callers:
 *     sub_1800B7C6C @ 0x1800B7C6C (sub_1800B7C6C.c)
 *     sub_1800B7CE8 @ 0x1800B7CE8 (sub_1800B7CE8.c)
 *     sub_1800B7D80 @ 0x1800B7D80 (sub_1800B7D80.c)
 * Callees:
 *     sub_180204AC8 @ 0x180204AC8 (sub_180204AC8.c)
 */

__int64 __fastcall sub_180204EBC(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_180204AC8((void **)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
