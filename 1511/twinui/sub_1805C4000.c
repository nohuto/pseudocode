/*
 * XREFs of sub_1805C4000 @ 0x1805C4000
 * Callers:
 *     sub_1801718A0 @ 0x1801718A0 (sub_1801718A0.c)
 *     sub_1801718B0 @ 0x1801718B0 (sub_1801718B0.c)
 *     sub_1805C37E0 @ 0x1805C37E0 (sub_1805C37E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C4000(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
  {
    *a2 = a1[27];
    a2[1] = a1[30];
  }
  if ( a3 )
  {
    *a3 = a1[26];
    a3[1] = a1[25];
  }
  return 0LL;
}
