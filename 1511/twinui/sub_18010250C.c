/*
 * XREFs of sub_18010250C @ 0x18010250C
 * Callers:
 *     sub_180102358 @ 0x180102358 (sub_180102358.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18010250C(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v6; // r10
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r11

  if ( a3 == (_QWORD *)*a1 && a4 == (_QWORD *)a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v6 = 0LL;
    v7 = a3;
    v8 = (unsigned __int64)(a1[1] - (_QWORD)a4 + 7LL) >> 3;
    if ( (unsigned __int64)a4 > a1[1] )
      v8 = 0LL;
    if ( v8 )
    {
      do
      {
        ++v6;
        *v7++ = *a4++;
      }
      while ( v6 != v8 );
    }
    a1[1] = v7;
  }
  *a2 = a3;
  return a2;
}
