/*
 * XREFs of ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1BE8
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006068C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18002598C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 */

__int64 __fastcall EscapeSpaces(WCHAR *lpString, struct ShStrW *this, int a3)
{
  int v4; // esi
  WCHAR v7; // ax
  WCHAR *v8; // rcx
  int v9; // eax
  int v10; // esi
  int v11; // edx
  __int64 v12; // rbx
  WCHAR v13; // cx

  v4 = 0;
  ShStrW::Reset(this);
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
    v10 = ShStrW::SetSize(this, v9 + 1 + 2 * v4);
    if ( v10 >= 0 )
    {
      v11 = *((_DWORD *)this + 36);
      v12 = *((_QWORD *)this + 17);
      while ( *lpString )
      {
        v13 = *lpString;
        if ( (*lpString == 35 || v13 == 63) && (a3 & 0x2000000) != 0 )
        {
          StringCchCopyW((char *)v12, v11, (char *)lpString);
          v12 += 2LL * lstrlenW((LPCWSTR)v12);
          break;
        }
        if ( v13 == 32 )
        {
          *(_DWORD *)v12 = 3276837;
          *(_WORD *)(v12 + 4) = 48;
          v12 += 6LL;
          v11 -= 3;
        }
        else
        {
          *(_WORD *)v12 = v13;
          v12 += 2LL;
          --v11;
        }
        ++lpString;
      }
      *(_WORD *)v12 = 0;
    }
  }
  else
  {
LABEL_19:
    ShStrW::Reset(this);
    return (unsigned int)ShStrW::_SetStr(this, lpString);
  }
  return (unsigned int)v10;
}
