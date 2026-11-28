/*
 * XREFs of sub_18045B7A4 @ 0x18045B7A4
 * Callers:
 *     sub_18045AE00 @ 0x18045AE00 (sub_18045AE00.c)
 * Callees:
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 */

__int64 __fastcall sub_18045B7A4(int a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // r9d
  int v7; // eax
  int v8; // r8d

  v6 = 0;
  v7 = 1250;
  v8 = 0;
  if ( a2 > -2147024814 )
  {
    if ( a2 == -2147024809 )
      goto LABEL_26;
    if ( a2 != -2147024785 )
    {
      if ( a2 == -2147024784 )
        goto LABEL_24;
      if ( a2 != -2147024774 )
      {
        if ( a2 == -2147024773 )
          goto LABEL_26;
        if ( a2 != -2147024690 )
        {
          if ( a2 != -2147023696 )
            return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
LABEL_23:
          v6 = 1252;
          return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
        }
      }
    }
    v6 = 1251;
    return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
  }
  switch ( a2 )
  {
    case -2147024814:
LABEL_24:
      v6 = 1255;
      return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
    case -2147287035:
      goto LABEL_15;
    case -2147286960:
      v6 = 1256;
      return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
    case -2147286788:
LABEL_26:
      v6 = 1253;
      return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
    case -2147217664:
      v7 = 1224;
      v6 = 1225;
      return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
    case -2147217662:
      v6 = 1257;
      return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
    case -2147024891:
LABEL_15:
      v6 = 1254;
      return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
    case -2147024890:
      goto LABEL_23;
    case -2147024877:
      v7 = 1224;
      v8 = 2;
      v6 = 1227;
      break;
  }
  return sub_18045B8BC(a1, v7, v8, v6, a4, a3);
}
