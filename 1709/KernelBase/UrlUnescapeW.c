/*
 * XREFs of UrlUnescapeW @ 0x18004B440
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B530 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18004B660 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeW(PWSTR pszUrl, PWSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  HRESULT v7; // ebx
  _WORD v9[68]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 *v10; // [rsp+A8h] [rbp-50h]
  int v11; // [rsp+B0h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeW(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  v9[0] = 0;
  v10 = v9;
  v11 = 65;
  v7 = ShStrW::SetStr((ShStrW *)v9, pszUrl);
  if ( v7 >= 0 )
  {
    v7 = SHUrlUnescapeW(v10, dwFlags);
    if ( v7 >= 0 )
      v7 = CopyOutW((struct ShStrW *)v9, pszUnescaped, pcchUnescaped);
  }
  ShStrW::Reset((ShStrW *)v9);
  return v7;
}
