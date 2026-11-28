/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlUnescapeW @ 0x180032420 (UrlUnescapeW.c)
 *     UrlIsW @ 0x1800350A0 (UrlIsW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048DD0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x180063520 (UrlGetPartW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180063634 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2438 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2E2C (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     UrlCompareW @ 0x1800B38A0 (UrlCompareW.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 */

signed int __fastcall ShStrW::_SetStr(char **this, LPCWSTR lpString)
{
  int v4; // eax
  unsigned int v5; // edi
  signed int result; // eax
  __int64 v7; // rdx
  char *v8; // rax
  int v9; // r9d
  __int64 v10; // r8
  signed __int64 v11; // rbx
  __int16 v12; // cx

  if ( !lpString || !*lpString )
    return 1;
  v4 = lstrlenW(lpString);
  v5 = v4;
  if ( !v4 )
    return ResultFromKnownLastError();
  result = ShStrW::SetSize((ShStrW *)this, v4 + 1);
  if ( result >= 0 )
  {
    v7 = *((unsigned int *)this + 36);
    v8 = this[17];
    v9 = 0;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( !*((_DWORD *)this + 36) )
        return v9;
    }
    else if ( v5 > 0x7FFFFFFEuLL )
    {
      v9 = -2147024809;
    }
    else
    {
      v9 = 0;
      if ( !*((_DWORD *)this + 36) )
        goto LABEL_14;
      v10 = v5 - v7;
      v11 = (char *)lpString - v8;
      while ( v10 + v7 )
      {
        v12 = *(_WORD *)&v8[v11];
        if ( !v12 )
          break;
        *(_WORD *)v8 = v12;
        v8 += 2;
        if ( !--v7 )
          goto LABEL_14;
      }
      if ( !v7 )
      {
LABEL_14:
        v8 -= 2;
        v9 = -2147024774;
      }
    }
    *(_WORD *)v8 = 0;
    return v9;
  }
  return result;
}
