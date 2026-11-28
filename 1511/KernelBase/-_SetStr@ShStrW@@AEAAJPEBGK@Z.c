/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180004EE4 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000F750 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlIsW @ 0x180023920 (UrlIsW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180024FA4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x180027420 (UrlUnescapeW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180027928 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     UrlGetPartW @ 0x180027A20 (UrlGetPartW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006068C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1BE8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A2528 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A260C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     UrlCompareW @ 0x1800A2EB0 (UrlCompareW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 */

signed int __fastcall ShStrW::_SetStr(ShStrW *this, LPCWSTR lpString)
{
  unsigned int v4; // eax
  unsigned __int64 v5; // rdi
  unsigned int v6; // eax
  unsigned int v7; // esi
  int i; // r14d
  __int64 v9; // rdx
  char *v10; // rax
  int v11; // r9d
  __int64 v12; // r8
  signed __int64 v13; // rbx
  __int16 v14; // cx
  char *v16; // rax
  char *v17; // r15

  if ( !lpString || !*lpString )
    return 1;
  v4 = lstrlenW(lpString);
  v5 = v4;
  if ( !v4 )
    return ResultFromKnownLastError();
  v6 = *((_DWORD *)this + 36);
  v7 = v6;
  for ( i = 0; (int)v5 + 1 > v7; v7 *= 4 )
    ;
  if ( v7 != v6 )
  {
    if ( is_mul_ok(v7, 2uLL) )
    {
      v16 = (char *)LocalAlloc(0x40u, 2LL * v7);
      v17 = v16;
      if ( !v16 )
        return -2147024882;
      i = StringCchCopyW(v16, v7, *((char **)this + 17));
      ShStrW::Reset(this);
      *((_DWORD *)this + 36) = v7;
      *((_QWORD *)this + 17) = v17;
    }
    else
    {
      i = -2147024362;
    }
  }
  if ( i >= 0 )
  {
    v9 = *((unsigned int *)this + 36);
    v10 = (char *)*((_QWORD *)this + 17);
    v11 = 0;
    if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
      v11 = -2147024809;
    if ( v11 < 0 )
    {
      if ( !*((_DWORD *)this + 36) )
        return v11;
    }
    else if ( v5 > 0x7FFFFFFE )
    {
      v11 = -2147024809;
    }
    else
    {
      v11 = 0;
      if ( !*((_DWORD *)this + 36) )
        goto LABEL_30;
      v12 = v5 - v9;
      v13 = (char *)lpString - v10;
      while ( v12 + v9 )
      {
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
          break;
        *(_WORD *)v10 = v14;
        v10 += 2;
        if ( !--v9 )
          goto LABEL_30;
      }
      if ( !v9 )
      {
LABEL_30:
        v10 -= 2;
        v11 = -2147024774;
      }
    }
    *(_WORD *)v10 = 0;
    return v11;
  }
  return i;
}
