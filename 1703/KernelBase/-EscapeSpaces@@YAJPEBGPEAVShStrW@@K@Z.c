/*
 * XREFs of ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2438
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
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
  struct ShStrW *v16; // rcx

  v4 = 0;
  ShStrW::Reset((ShStrW *)this);
  v7 = *lpString;
  v8 = lpString;
  if ( !*lpString )
    goto LABEL_19;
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
          v13 -= 3;
          *(_WORD *)v14 = 48;
        }
        else
        {
          *(_WORD *)v14 = v15;
          --v13;
        }
        v14 += 2;
        ++lpString;
      }
      *(_WORD *)v14 = 0;
    }
  }
  else
  {
LABEL_19:
    v16 = (struct ShStrW *)this[17];
    if ( v16 != (struct ShStrW *)this )
      LocalFree(v16);
    *(_WORD *)this = 0;
    this[17] = (char *)this;
    *((_DWORD *)this + 36) = 65;
    return (unsigned int)ShStrW::_SetStr(this, lpString);
  }
  return (unsigned int)v12;
}
