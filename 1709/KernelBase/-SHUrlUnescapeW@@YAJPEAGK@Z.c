/*
 * XREFs of ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B530
 * Callers:
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004B020 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18004B440 (UrlUnescapeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlCompareA @ 0x1800B5690 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800B5820 (UrlCompareW.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x1800489B0 (-IsSafe@@YAHGG@Z.c)
 *     MultiByteToWideChar @ 0x18004BA40 (MultiByteToWideChar.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18006A41C (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18006A44C (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180071514 (-HexToWord@@YAGG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800B4D90 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x1800C8AE4 (-StringCchCatNA@@YAJPEAD_KPEBD1@Z.c)
 */

__int64 __fastcall SHUrlUnescapeW(unsigned __int16 *a1, int a2)
{
  int v3; // esi
  unsigned __int16 *v4; // rdi
  unsigned __int16 *lpWideCharStr; // rbx
  unsigned __int16 v6; // r8
  unsigned __int16 v8; // dx
  char v9; // al
  char v10; // dl
  unsigned __int8 v11; // dl
  signed __int64 v12; // rdi
  CHAR *v13; // r10
  int v14; // ebp
  char v15; // al
  __int64 v16; // r10
  char v17; // dl
  char v18; // dl
  __int64 v19; // rax
  char v21[16]; // [rsp+30h] [rbp-98h] BYREF
  CHAR MultiByteStr[72]; // [rsp+40h] [rbp-88h] BYREF
  char *v23; // [rsp+88h] [rbp-40h]
  unsigned __int64 v24; // [rsp+90h] [rbp-38h]

  v3 = 0;
  v4 = a1;
  lpWideCharStr = a1;
  while ( 1 )
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_9;
    if ( (v6 == 35 || v6 == 63) && (a2 & 0x2000000) != 0 )
    {
      v12 = (char *)v4 - (char *)lpWideCharStr;
      do
      {
        *lpWideCharStr++ = v6;
        v6 = *(unsigned __int16 *)((char *)lpWideCharStr + v12);
      }
      while ( v6 );
LABEL_9:
      *lpWideCharStr = 0;
      return (unsigned int)v3;
    }
    if ( v6 == 37 && IsSafe(v4[1], 2u) && IsSafe(v4[2], v8) )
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
    v13 = MultiByteStr;
    v23 = MultiByteStr;
    v14 = 0;
    LODWORD(v24) = 65;
    while ( *v4 && (unsigned int)IsEscapedOctetW(v4) )
    {
      HexToWord(v4[2]);
      v15 = HexToWord(v4[1]);
      v18 = 16 * v15 + v17;
      if ( !v18 )
      {
        v3 = -2147024809;
        goto LABEL_31;
      }
      v21[0] = v18;
      v19 = -1LL;
      while ( *(_BYTE *)(v16 + v19++ + 1) != 0 )
        ;
      v3 = ShStrA::SetSize((ShStrA *)MultiByteStr, (int)v19 + 2);
      if ( v3 >= 0 )
        v3 = StringCchCatNA(v23, (unsigned int)v24, v21, 1uLL);
      v4 += 3;
      ++v14;
      if ( v3 < 0 )
        goto LABEL_31;
      v13 = v23;
    }
    if ( v14 > 0 )
      lpWideCharStr += MultiByteToWideChar(0xFDE9u, 0, v13, v14 + 1, lpWideCharStr, v14 + 1) - 1;
LABEL_31:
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
