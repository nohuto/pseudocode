/*
 * XREFs of ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006A358
 * Callers:
 *     UrlUnescapeA @ 0x18006A220 (UrlUnescapeA.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x1800489B0 (-IsSafe@@YAHGG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180071514 (-HexToWord@@YAGG@Z.c)
 */

__int64 __fastcall SHUrlUnescapeA(char *a1, int a2)
{
  char *v3; // r10
  char *v4; // r8
  unsigned int v5; // r11d
  char v6; // r9
  __int64 v7; // rax
  __int64 result; // rax
  signed __int64 v9; // r10
  unsigned __int16 v10; // di
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // bx
  char v13; // al
  char v14; // dl
  char v15; // dl

  v3 = a1;
  v4 = a1;
  v5 = 0;
  while ( 1 )
  {
    v6 = *v3;
    if ( !*v3 )
      break;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v9 = v3 - v4;
      do
      {
        *v4++ = v6;
        v6 = v4[v9];
      }
      while ( v6 );
      break;
    }
    if ( v6 == 37 && (v10 = v3[1], IsSafe(v10, 2u)) && (v12 = v3[2], IsSafe(v12, v11)) )
    {
      HexToWord(v10);
      v13 = HexToWord(v12);
      v15 = v13 + v14;
      if ( !v15 )
      {
        v5 = -2147024809;
        break;
      }
      *v4 = v15;
      v7 = 3LL;
    }
    else
    {
      *v4 = v6;
      v7 = 1LL;
    }
    v3 += v7;
    ++v4;
  }
  result = v5;
  *v4 = 0;
  return result;
}
