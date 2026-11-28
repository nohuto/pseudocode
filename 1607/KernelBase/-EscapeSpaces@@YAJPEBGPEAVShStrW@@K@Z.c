/*
 * XREFs of ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A0D70
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054920 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034F80 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035138 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

__int64 __fastcall EscapeSpaces(WCHAR *lpString, unsigned __int16 **this, int a3)
{
  int v4; // esi
  WCHAR v7; // ax
  WCHAR *v8; // rcx
  int v9; // eax
  int v10; // esi
  int v11; // edx
  unsigned __int16 *v12; // rbx
  WCHAR v13; // cx

  v4 = 0;
  ShStrW::Reset((ShStrW *)this);
  v7 = *lpString;
  v8 = lpString;
  if ( !*lpString )
    goto LABEL_19;
  do
  {
    if ( v7 == 32 )
      ++v4;
    v7 = *++v8;
  }
  while ( *v8 );
  if ( v4 )
  {
    v9 = lstrlenW(lpString);
    v10 = ShStrW::SetSize((ShStrW *)this, v9 + 1 + 2 * v4);
    if ( v10 >= 0 )
    {
      v11 = *((_DWORD *)this + 36);
      v12 = this[17];
      while ( *lpString )
      {
        v13 = *lpString;
        if ( (*lpString == 35 || v13 == 63) && (a3 & 0x2000000) != 0 )
        {
          StringCchCopyW(v12, v11, (size_t *)lpString);
          v12 += lstrlenW(v12);
          break;
        }
        if ( v13 == 32 )
        {
          *(_DWORD *)v12 = 3276837;
          v12[2] = 48;
          v12 += 3;
          v11 -= 3;
        }
        else
        {
          *v12++ = v13;
          --v11;
        }
        ++lpString;
      }
      *v12 = 0;
    }
  }
  else
  {
LABEL_19:
    ShStrW::Reset((ShStrW *)this);
    return (unsigned int)ShStrW::_SetStr((char **)this, lpString);
  }
  return (unsigned int)v10;
}
