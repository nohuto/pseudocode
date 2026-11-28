/*
 * XREFs of UrlGetPartW @ 0x180063520
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180032380 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180063634 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  HRESULT Part; // ebx
  char *v10[17]; // [rsp+20h] [rbp-E0h] BYREF
  char **v11; // [rsp+A8h] [rbp-58h]
  int v12; // [rsp+B0h] [rbp-50h]
  _WORD v13[68]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD *v14; // [rsp+148h] [rbp+48h]
  int v15; // [rsp+150h] [rbp+50h]

  v11 = v10;
  LOWORD(v10[0]) = 0;
  v13[0] = 0;
  v14 = v13;
  v12 = 65;
  v15 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    v12 = 65;
    LOWORD(v10[0]) = 0;
    v11 = v10;
    Part = ShStrW::_SetStr(v10, pszIn);
    if ( Part < 0 )
      goto LABEL_10;
    Part = SHUrlGetPart((struct ShStrW *)v10, (struct ShStrW *)v13, dwPart, dwFlags);
  }
  else
  {
    Part = -2147024809;
  }
  if ( Part >= 0 )
    Part = CopyOutW((struct ShStrW *)v13, pszOut, pcchOut);
LABEL_10:
  ShStrW::Reset((ShStrW *)v13);
  ShStrW::Reset((ShStrW *)v10);
  return Part;
}
