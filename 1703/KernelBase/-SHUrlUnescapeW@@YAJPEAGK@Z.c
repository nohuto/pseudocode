/*
 * XREFs of ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510
 * Callers:
 *     UrlUnescapeW @ 0x180032420 (UrlUnescapeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180048EC4 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     UrlCompareA @ 0x1800B3710 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800B38A0 (UrlCompareW.c)
 * Callees:
 *     ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x180005A78 (-StringCchCatNA@@YAJPEAD_KPEBD1@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x180006598 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180035244 (-IsSafe@@YAHGG@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180061EC8 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180061FC0 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180066F8C (-HexToWord@@YAGG@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlUnescapeW(unsigned __int16 *a1, int a2)
{
  int v3; // esi
  unsigned __int16 *v4; // rbx
  unsigned __int16 *lpWideCharStr; // rdi
  unsigned __int16 v6; // r9
  unsigned __int16 v8; // dx
  char v9; // al
  char v10; // dl
  unsigned __int8 v11; // dl
  CHAR *v12; // r11
  int v13; // ebp
  char v14; // al
  __int64 v15; // r11
  char v16; // dl
  char v17; // dl
  __int64 v18; // rax
  unsigned __int16 v20; // ax
  signed __int64 v21; // rbx
  char v22[16]; // [rsp+30h] [rbp-98h] BYREF
  CHAR MultiByteStr[72]; // [rsp+40h] [rbp-88h] BYREF
  char *v24; // [rsp+88h] [rbp-40h]
  unsigned __int64 v25; // [rsp+90h] [rbp-38h]

  v3 = 0;
  v4 = a1;
  lpWideCharStr = a1;
  while ( 1 )
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_9;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v20 = *v4;
      if ( *v4 )
      {
        v21 = (char *)v4 - (char *)lpWideCharStr;
        do
        {
          *lpWideCharStr++ = v20;
          v20 = *(unsigned __int16 *)((char *)lpWideCharStr + v21);
        }
        while ( v20 );
      }
LABEL_9:
      *lpWideCharStr = 0;
      return (unsigned int)v3;
    }
    if ( v6 == 37 && (unsigned int)IsSafe(v4[1], 2u) && (unsigned int)IsSafe(v4[2], v8) )
      break;
    *lpWideCharStr++ = v6;
    ++v4;
LABEL_7:
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  if ( (a2 & 0x40000) != 0 )
  {
    MultiByteStr[0] = 0;
    v12 = MultiByteStr;
    v24 = MultiByteStr;
    v13 = 0;
    LODWORD(v25) = 65;
    while ( *v4 && (unsigned int)IsEscapedOctetW(v4) )
    {
      HexToWord(v4[2]);
      v14 = HexToWord(v4[1]);
      v17 = 16 * v14 + v16;
      if ( !v17 )
      {
        v3 = -2147024809;
        goto LABEL_30;
      }
      v22[0] = v17;
      v18 = -1LL;
      while ( *(_BYTE *)(v15 + v18++ + 1) != 0 )
        ;
      v3 = ShStrA::SetSize((ShStrA *)MultiByteStr, (int)v18 + 2);
      if ( v3 >= 0 )
        v3 = StringCchCatNA(v24, (unsigned int)v25, v22, 1uLL);
      v4 += 3;
      ++v13;
      if ( v3 < 0 )
        goto LABEL_30;
      v12 = v24;
    }
    if ( v13 > 0 )
      lpWideCharStr += MultiByteToWideChar(0xFDE9u, 0, v12, v13 + 1, lpWideCharStr, v13 + 1) - 1;
LABEL_30:
    ShStrA::Reset((ShStrA *)MultiByteStr);
    goto LABEL_7;
  }
  HexToWord(v4[2]);
  v9 = HexToWord(v4[1]);
  v11 = 16 * v9 + v10;
  if ( v11 )
  {
    *lpWideCharStr++ = v11;
    v4 += 3;
    goto LABEL_7;
  }
  return 2147942487LL;
}
