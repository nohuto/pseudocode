/*
 * XREFs of sub_18024AA24 @ 0x18024AA24
 * Callers:
 *     sub_18024B5DC @ 0x18024B5DC (sub_18024B5DC.c)
 *     sub_18024E084 @ 0x18024E084 (sub_18024E084.c)
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 *     sub_1803645A0 @ 0x1803645A0 (sub_1803645A0.c)
 *     sub_180365D18 @ 0x180365D18 (sub_180365D18.c)
 *     sub_180365DE0 @ 0x180365DE0 (sub_180365DE0.c)
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 *     sub_1805773A4 @ 0x1805773A4 (sub_1805773A4.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18024AA24(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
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
  if ( v8 <= a1[3] || (v4 = sub_18051ECDC(a1, v8), v4 >= 0) )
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
