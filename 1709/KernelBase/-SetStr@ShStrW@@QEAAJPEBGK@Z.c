/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70
 * Callers:
 *     UrlIsW @ 0x180048820 (UrlIsW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004AE84 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18004B440 (UrlUnescapeW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18004C250 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     UrlGetPartW @ 0x18004C330 (UrlGetPartW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C688 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060D60 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B4548 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B4EA0 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B4F78 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     UrlCompareW @ 0x1800B5820 (UrlCompareW.c)
 * Callees:
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180079B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ShStrW::SetStr(ShStrW *this, LPCWSTR lpString)
{
  ShStrW *v4; // rcx
  int v5; // eax
  unsigned int v6; // esi
  __int64 result; // rax
  __int64 v8; // rdx
  char *v9; // rax
  int v10; // r9d
  __int64 v11; // r8
  signed __int64 v12; // rbx
  __int16 v13; // cx

  v4 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v4 != this )
    LocalFree(v4);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
  if ( !lpString || !*lpString )
    return 1LL;
  v5 = lstrlenW(lpString);
  v6 = v5;
  if ( !v5 )
    return ResultFromKnownLastError();
  result = ShStrW::SetSize(this, v5 + 1);
  if ( (int)result >= 0 )
  {
    v8 = *((unsigned int *)this + 36);
    v9 = (char *)*((_QWORD *)this + 17);
    v10 = 0;
    if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      if ( !*((_DWORD *)this + 36) )
        return (unsigned int)v10;
    }
    else if ( v6 > 0x7FFFFFFEuLL )
    {
      v10 = -2147024809;
    }
    else
    {
      v10 = 0;
      if ( !*((_DWORD *)this + 36) )
        goto LABEL_16;
      v11 = v6 - v8;
      v12 = (char *)lpString - v9;
      while ( v11 + v8 )
      {
        v13 = *(_WORD *)&v9[v12];
        if ( !v13 )
          break;
        *(_WORD *)v9 = v13;
        v9 += 2;
        if ( !--v8 )
          goto LABEL_16;
      }
      if ( !v8 )
      {
LABEL_16:
        v9 -= 2;
        v10 = -2147024774;
      }
    }
    *(_WORD *)v9 = 0;
    return (unsigned int)v10;
  }
  return result;
}
