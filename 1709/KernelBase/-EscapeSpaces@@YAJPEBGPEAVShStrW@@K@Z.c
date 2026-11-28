/*
 * XREFs of ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B4548
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C688 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall EscapeSpaces(WCHAR *lpString, char **this, int a3)
{
  int v4; // esi
  WCHAR v7; // dx
  WCHAR *v8; // r9
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // esi
  int v13; // edx
  char *v14; // rbx
  WCHAR v15; // cx
  int v16; // eax

  v4 = 0;
  ShStrW::Reset((ShStrW *)this);
  v7 = *lpString;
  v8 = lpString;
  if ( !*lpString )
    return (unsigned int)ShStrW::SetStr((ShStrW *)this, lpString);
  do
  {
    v9 = v7 == 32;
    v10 = v4 + 1;
    v7 = *++v8;
    if ( !v9 )
      v10 = v4;
    v4 = v10;
  }
  while ( v7 );
  if ( v10 )
  {
    v11 = lstrlenW(lpString);
    v12 = ShStrW::SetSize((ShStrW *)this, v11 + 1 + 2 * v4);
    if ( v12 >= 0 )
    {
      v13 = *((_DWORD *)this + 36);
      v14 = this[17];
      while ( *lpString )
      {
        v15 = *lpString;
        if ( (*lpString == 35 || v15 == 63) && (a3 & 0x2000000) != 0 )
        {
          StringCchCopyW(v14, v13, (char *)lpString);
          v14 += 2 * lstrlenW((LPCWSTR)v14);
          break;
        }
        if ( v15 == 32 )
        {
          *(_DWORD *)v14 = 3276837;
          v14 += 4;
          *(_WORD *)v14 = 48;
          v16 = -3;
        }
        else
        {
          *(_WORD *)v14 = v15;
          v16 = -1;
        }
        v14 += 2;
        ++lpString;
        v13 += v16;
      }
      *(_WORD *)v14 = 0;
    }
  }
  else
  {
    return (unsigned int)ShStrW::SetStr((ShStrW *)this, lpString);
  }
  return (unsigned int)v12;
}
