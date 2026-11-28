/*
 * XREFs of sub_18011FEE0 @ 0x18011FEE0
 * Callers:
 *     sub_180011E74 @ 0x180011E74 (sub_180011E74.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_18010ECB0 @ 0x18010ECB0 (sub_18010ECB0.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 */

__int64 __fastcall sub_18011FEE0(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3] || (v4 = sub_180005014(a1, v8, a3), v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    a1[1] = v8;
    if ( v4 >= 0 )
    {
      v10 = (_QWORD *)(*a1 + 8 * a3);
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != a2 )
        {
          *v10 = *a2;
          *a2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v4;
}
