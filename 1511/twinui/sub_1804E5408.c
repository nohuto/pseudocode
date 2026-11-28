/*
 * XREFs of sub_1804E5408 @ 0x1804E5408
 * Callers:
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 * Callees:
 *     sub_18001F5A4 @ 0x18001F5A4 (sub_18001F5A4.c)
 *     sub_18001F668 @ 0x18001F668 (sub_18001F668.c)
 */

__int64 __fastcall sub_1804E5408(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3] || (v4 = sub_18001F5A4(a1, v8, a3), v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 24 * a3 + 24), (const void *)(*a1 + 24 * a3), 24 * (v9 - a3));
    a1[1] = v8;
    if ( v4 >= 0 )
    {
      v10 = *a1 + 24 * a3;
      if ( v10 )
        sub_18001F668(v10, a2);
    }
  }
  return (unsigned int)v4;
}
