/*
 * XREFs of sub_1801FF220 @ 0x1801FF220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 */

__int64 __fastcall sub_1801FF220(__int64 a1, int a2, int a3, __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_1801FAA44(a1 + 8, a4);
  return (unsigned int)a3;
}
