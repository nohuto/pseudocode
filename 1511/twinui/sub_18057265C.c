/*
 * XREFs of sub_18057265C @ 0x18057265C
 * Callers:
 *     sub_180574460 @ 0x180574460 (sub_180574460.c)
 * Callees:
 *     sub_18057270C @ 0x18057270C (sub_18057270C.c)
 *     sub_180574FE4 @ 0x180574FE4 (sub_180574FE4.c)
 */

__int64 __fastcall sub_18057265C(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3] || (v4 = sub_180574FE4(a1, v8), v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 528 * a3 + 528), (const void *)(*a1 + 528 * a3), 528 * (v9 - a3));
    a1[1] = v8;
    sub_18057270C(a1, a3, a2);
  }
  return (unsigned int)v4;
}
