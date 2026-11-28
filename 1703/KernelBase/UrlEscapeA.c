/*
 * XREFs of UrlEscapeA @ 0x1800B3BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180035CC4 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180061EC8 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180061EF8 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800622D8 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlEscapeA(PCSTR pszUrl, PSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  HRESULT v8; // edi
  const WCHAR *v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  _BYTE v13[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v14; // [rsp+68h] [rbp-98h]
  int v15; // [rsp+70h] [rbp-90h]
  _WORD v16[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpString; // [rsp+108h] [rbp+8h]
  int v18; // [rsp+110h] [rbp+10h]
  struct ShStrW *v19[17]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v21; // [rsp+1B0h] [rbp+B0h]

  v13[0] = 0;
  v14 = v13;
  v15 = 65;
  if ( pszUrl && pszEscaped && pcchEscaped && *pcchEscaped )
  {
    if ( (dwFlags & 0xC0000) != 0 )
    {
      v8 = -2147467263;
      goto LABEL_18;
    }
    v21 = 65;
    lpWideCharStr = (LPCWCH)v19;
    v18 = 65;
    lpString = v16;
    LOWORD(v19[0]) = 0;
    v16[0] = 0;
    ShStrW::Reset((ShStrW *)v16);
    if ( (int)ShStrW::_SetStr((ShStrW *)v16, pszUrl) < 0 )
      v8 = -2147024882;
    else
      v8 = SHUrlEscape((WCHAR *)lpString, v19, dwFlags);
    if ( v8 >= 0 )
    {
      v9 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v13);
      v10 = ShStrA::_SetStr((ShStrA *)v13, v9);
      if ( v10 )
        v8 = v10;
    }
    ShStrW::Reset((ShStrW *)v16);
    ShStrW::Reset((ShStrW *)v19);
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v8 >= 0 )
  {
    v11 = CopyOutA((struct ShStrA *)v13, pszEscaped, pcchEscaped);
    if ( v11 )
      v8 = v11;
  }
LABEL_18:
  ShStrA::Reset((ShStrA *)v13);
  return v8;
}
