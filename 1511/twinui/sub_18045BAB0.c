/*
 * XREFs of sub_18045BAB0 @ 0x18045BAB0
 * Callers:
 *     sub_180457BC0 @ 0x180457BC0 (sub_180457BC0.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 * Callees:
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 */

__int64 __fastcall sub_18045BAB0(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // r9d

  result = 0LL;
  v5 = 0;
  if ( a2 > -2147023891 )
  {
    if ( a2 != -2147023784 )
    {
      if ( a2 == -2147023673 )
        goto LABEL_21;
      if ( a2 != -2147023111 )
      {
        switch ( a2 )
        {
          case -2144272384:
            v6 = 1236;
            v7 = 1237;
            return sub_18045B8BC(a1, v6, v5, v7, 0LL, a3);
          case -2140602360:
            v6 = 1208;
            v5 = 2;
            v7 = 1209;
            return sub_18045B8BC(a1, v6, v5, v7, 0LL, a3);
          case -2140602359:
            return result;
        }
        goto LABEL_10;
      }
    }
    goto LABEL_22;
  }
  if ( a2 == -2147023891 )
    goto LABEL_22;
  if ( a2 >= -2147024894 )
  {
    if ( a2 <= -2147024893 )
      goto LABEL_21;
    if ( a2 == -2147024891 )
    {
      v6 = 1200;
      v7 = 1201;
      return sub_18045B8BC(a1, v6, v5, v7, 0LL, a3);
    }
    if ( a2 != -2147024882 )
    {
      if ( a2 != -2147024875 )
      {
        if ( a2 != -2147024843 && a2 != -2147024832 )
          goto LABEL_10;
LABEL_21:
        v6 = 1206;
        v7 = 1207;
        return sub_18045B8BC(a1, v6, v5, v7, 0LL, a3);
      }
LABEL_22:
      v6 = 1202;
      v7 = 1203;
      return sub_18045B8BC(a1, v6, v5, v7, 0LL, a3);
    }
  }
LABEL_10:
  v6 = 1204;
  v7 = 1205;
  return sub_18045B8BC(a1, v6, v5, v7, 0LL, a3);
}
