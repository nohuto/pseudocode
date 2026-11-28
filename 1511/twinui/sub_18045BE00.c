/*
 * XREFs of sub_18045BE00 @ 0x18045BE00
 * Callers:
 *     sub_180459F04 @ 0x180459F04 (sub_180459F04.c)
 *     sub_18045A310 @ 0x18045A310 (sub_18045A310.c)
 * Callees:
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 */

__int64 __fastcall sub_18045BE00(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // r8d
  unsigned int v7; // edx
  unsigned int v8; // r9d

  v5 = 0;
  if ( a2 > -2147024809 )
  {
    if ( a2 > -2147024690 )
    {
      if ( a2 != -2147023696 )
      {
        if ( a2 != -2147023672 )
        {
          if ( a2 == -2147018887 )
          {
            v7 = 1218;
            v8 = 1219;
            return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
          }
          if ( (unsigned int)(a2 + 2144927232) <= 1 )
          {
            v7 = 1224;
            v8 = 1223;
            return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
          }
          goto LABEL_12;
        }
LABEL_33:
        v7 = 1220;
        v8 = 1221;
        return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
      }
LABEL_34:
      v7 = 1214;
      v8 = 1215;
      return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
    }
    switch ( a2 )
    {
      case -2147024690:
      case -2147024785:
        goto LABEL_26;
      case -2147024784:
        goto LABEL_25;
      case -2147024774:
LABEL_26:
        v7 = 1212;
        v8 = 1213;
        return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
    }
    if ( a2 != -2147024773 )
      goto LABEL_12;
    goto LABEL_24;
  }
  switch ( a2 )
  {
    case -2147024809:
      goto LABEL_24;
    case -2147287035:
      goto LABEL_17;
    case -2147286788:
LABEL_24:
      v7 = 1216;
      v8 = 1217;
      return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
    case -2147217664:
      v8 = 1225;
      goto LABEL_16;
    case -2147217663:
      v7 = 1232;
      v8 = 1233;
      return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
    case -2147024891:
LABEL_17:
      v7 = 1230;
      v8 = 1231;
      return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
    case -2147024890:
      goto LABEL_34;
    case -2147024877:
      v8 = 1227;
LABEL_16:
      v7 = 1224;
      v5 = 2;
      return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
    case -2147024864:
      goto LABEL_33;
    case -2147024814:
LABEL_25:
      v7 = 1228;
      v8 = 1229;
      return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
  }
LABEL_12:
  v7 = 1224;
  v8 = 1225;
  return sub_18045B8BC(a1, v7, v5, v8, a4, a3);
}
