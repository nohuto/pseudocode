/*
 * XREFs of sub_180048E68 @ 0x180048E68
 * Callers:
 *     sub_180048CD4 @ 0x180048CD4 (sub_180048CD4.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180048E68(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // [rsp+50h] [rbp+18h]
  _QWORD *v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v3 = a1;
  v8 = a3;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( a3 )
        {
          *a3 = 0LL;
          a3[1] = 0LL;
          if ( a3 != v3 )
          {
            a3[1] = v3[1];
            v3[1] = 0LL;
            v6 = *a3;
            *a3 = *v3;
            *v3 = v6;
          }
        }
        a3 += 2;
        v7 = a3;
        v3 += 2;
      }
      while ( v3 != a2 );
    }
  }
  catch ( ... )
  {
    if ( v8 != v7 )
    {
      v5 = v8 + 1;
      do
      {
        if ( *v5 )
          sub_18011F294();
        v5 += 2;
      }
      while ( v5 - 1 != v7 );
    }
    throw;
  }
  return a3;
}
