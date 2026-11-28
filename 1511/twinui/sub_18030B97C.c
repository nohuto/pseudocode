/*
 * XREFs of sub_18030B97C @ 0x18030B97C
 * Callers:
 *     sub_18030AB68 @ 0x18030AB68 (sub_18030AB68.c)
 * Callees:
 *     sub_1805AB9DC @ 0x1805AB9DC (sub_1805AB9DC.c)
 */

char __fastcall sub_18030B97C(__int64 **a1, unsigned int *a2, __int64 a3)
{
  bool v4; // r9
  __int64 v5; // rdx

  v4 = (a2[6] & 0x18) != 0;
  if ( (a2[6] & 8) != 0 )
  {
    v5 = **a1;
    if ( a3 != *(_QWORD *)(v5 + 8) )
    {
      if ( (*a2 == 24 || *a2 == 18) && a3 + *(int *)a1[1] == *(_QWORD *)(v5 + 8) )
      {
        v4 = 1;
      }
      else if ( *a2 != 3 || (v4 = 1, a3 + *(int *)a1[2] != *(_QWORD *)(v5 + 8)) )
      {
        v4 = 0;
      }
    }
  }
  if ( *a2 == 16 && *(_BYTE *)a1[3] )
    v4 = 0;
  if ( !*(_BYTE *)a1[4] || v4 )
    sub_1805AB9DC(*a1[5], *a2);
  return 1;
}
