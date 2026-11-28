/*
 * XREFs of sub_1802C88E0 @ 0x1802C88E0
 * Callers:
 *     sub_1802C8C4C @ 0x1802C8C4C (sub_1802C8C4C.c)
 *     sub_1802C8CFC @ 0x1802C8CFC (sub_1802C8CFC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C88E0(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
    memmove((void *)(*a1 + 48 * a2), (const void *)(*a1 + 48 * a2 + 48), 48 * (v2 - a2) - 48);
  --a1[1];
  return 0LL;
}
