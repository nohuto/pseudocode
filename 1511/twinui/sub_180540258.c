/*
 * XREFs of sub_180540258 @ 0x180540258
 * Callers:
 *     sub_180541698 @ 0x180541698 (sub_180541698.c)
 * Callees:
 *     sub_18053FCF8 @ 0x18053FCF8 (sub_18053FCF8.c)
 */

__int64 __fastcall sub_180540258(_QWORD *a1, unsigned __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r8
  _QWORD *v5; // rsi
  _QWORD *v7; // [rsp+30h] [rbp+8h]

  v3 = -2147316575;
  v4 = a1[1];
  if ( a2 >= v4 )
  {
    v5 = v7;
  }
  else
  {
    v3 = 0;
    v5 = *(_QWORD **)(*a1 + 8 * a2);
  }
  if ( v3 >= 0 )
  {
    if ( a2 < v4 )
    {
      if ( a2 != v4 - 1 )
        memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v4 - a2) - 8);
      --a1[1];
      v3 = 0;
      if ( v5 )
        sub_18053FCF8(v5);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  return (unsigned int)v3;
}
