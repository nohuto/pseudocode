/*
 * XREFs of UrlApplySchemeW @ 0x1800B3580
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180032380 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2D0C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 */

HRESULT __stdcall UrlApplySchemeW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-40h]
  int v10; // [rsp+B0h] [rbp-38h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
    v6 = SHUrlApplyScheme((unsigned __int16 *)pszIn, (struct ShStrW *)v8, dwFlags);
  else
    v6 = -2147024809;
  if ( !v6 )
    v6 = CopyOutW((struct ShStrW *)v8, pszOut, pcchOut);
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}
