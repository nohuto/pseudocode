/*
 * XREFs of sub_180364E50 @ 0x180364E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180364AD8 @ 0x180364AD8 (sub_180364AD8.c)
 */

__int64 __fastcall sub_180364E50(__int64 a1, _QWORD *a2)
{
  int v3; // r8d
  __int64 v4; // r10
  char v5; // r11
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  char v9; // r11
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v3 = sub_180364AD8(0LL, 4uLL, &v11);
  if ( v3 >= 0 )
  {
    v3 = sub_180364AD8(v11, 1uLL, &v11);
    if ( v3 >= 0 )
    {
      if ( v5 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( *(_WORD *)(v4 + 2 * v6) );
        if ( !is_mul_ok(v6, 2uLL) )
          return (unsigned int)-2147024362;
        v3 = sub_180364AD8(v11, 2 * v6, &v11);
      }
      if ( v3 >= 0 )
      {
        v3 = sub_180364AD8(v11, 1uLL, &v11);
        if ( v3 >= 0 )
        {
          if ( v9 )
          {
            do
              ++v7;
            while ( *(_WORD *)(v8 + 2 * v7) );
            if ( !is_mul_ok(v7, 2uLL) )
              return (unsigned int)-2147024362;
            v3 = sub_180364AD8(v11, 2 * v7, &v11);
          }
          if ( v3 >= 0 )
            *a2 = v11;
        }
      }
    }
  }
  return (unsigned int)v3;
}
