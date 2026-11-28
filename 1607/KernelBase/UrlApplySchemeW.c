/*
 * XREFs of UrlApplySchemeW @ 0x1800A1E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180054270 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1638 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 */

HRESULT __stdcall UrlApplySchemeW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v6; // ebx
  unsigned __int16 *v8[18]; // [rsp+20h] [rbp-C8h] BYREF
  int v9; // [rsp+B0h] [rbp-38h]

  LOWORD(v8[0]) = 0;
  v8[17] = (unsigned __int16 *)v8;
  v9 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
    v6 = SHUrlApplyScheme((unsigned __int16 *)pszIn, v8, dwFlags);
  else
    v6 = -2147024809;
  if ( !v6 )
    v6 = CopyOutW((struct ShStrW *)v8, pszOut, pcchOut);
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}
