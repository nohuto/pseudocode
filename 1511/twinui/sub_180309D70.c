/*
 * XREFs of sub_180309D70 @ 0x180309D70
 * Callers:
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 *     sub_1805AB9DC @ 0x1805AB9DC (sub_1805AB9DC.c)
 * Callees:
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 */

__int64 __fastcall sub_180309D70(_QWORD *a1, _OWORD *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  int v5; // ebp
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r8
  _OWORD *v11; // rbx

  v4 = a1[1];
  v5 = 0;
  if ( a3 < v4 )
    v9 = v4 + 1;
  else
    v9 = a3 + 1;
  if ( v9 <= a1[3] || (v5 = sub_1803FF020(a1, v9, a3, a4), v5 >= 0) )
  {
    v10 = a1[1];
    if ( a3 < v10 )
      memmove((void *)(*a1 + 32 * a3 + 32), (const void *)(*a1 + 32 * a3), 32 * (v10 - a3));
    a1[1] = v9;
    if ( v5 >= 0 )
    {
      v11 = (_OWORD *)(*a1 + 32 * a3);
      if ( v11 )
      {
        *v11 = *a2;
        v11[1] = a2[1];
      }
    }
  }
  return (unsigned int)v5;
}
