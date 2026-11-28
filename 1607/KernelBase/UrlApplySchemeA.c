/*
 * XREFs of UrlApplySchemeA @ 0x1800A1D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180005FDC (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18003508C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005590C (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800559E4 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1638 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 */

HRESULT __stdcall UrlApplySchemeA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v8; // ebx
  const WCHAR *v9; // rbx
  _BYTE v11[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v12; // [rsp+68h] [rbp-98h]
  int v13; // [rsp+70h] [rbp-90h]
  _WORD v14[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpString; // [rsp+108h] [rbp+8h]
  int v16; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v17[17]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v19; // [rsp+1B0h] [rbp+B0h]

  v11[0] = 0;
  v12 = v11;
  v13 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
  {
    v19 = 65;
    lpWideCharStr = (LPCWCH)v17;
    v16 = 65;
    lpString = v14;
    LOWORD(v17[0]) = 0;
    v14[0] = 0;
    ShStrW::Reset((ShStrW *)v14);
    if ( (int)ShStrW::_SetStr((ShStrW *)v14, pszIn) < 0 )
      v8 = -2147024882;
    else
      v8 = SHUrlApplyScheme((unsigned __int16 *)lpString, v17, dwFlags);
    if ( !v8 )
    {
      v9 = lpWideCharStr;
      ShStrA::Reset((ShStrA *)v11);
      v8 = ShStrA::_SetStr((ShStrA *)v11, v9);
    }
    ShStrW::Reset((ShStrW *)v14);
    ShStrW::Reset((ShStrW *)v17);
  }
  else
  {
    v8 = -2147024809;
  }
  if ( !v8 )
    v8 = CopyOutA((struct ShStrA *)v11, pszOut, pcchOut);
  ShStrA::Reset((ShStrA *)v11);
  return v8;
}
