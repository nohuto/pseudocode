/*
 * XREFs of UrlUnescapeA @ 0x18005BCC0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18005BDE4 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005BEF0 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18005BFC8 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18005BFFC (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x18005C098 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeA(PSTR pszUrl, PSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  unsigned int v9; // r15d
  HRESULT v10; // ebx
  _BYTE v11[72]; // [rsp+20h] [rbp-98h] BYREF
  char *v12; // [rsp+68h] [rbp-50h]
  unsigned __int64 v13; // [rsp+70h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeA(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped || (dwFlags & 0x40000) != 0 )
    return -2147024809;
  v11[0] = 0;
  v12 = v11;
  LODWORD(v13) = 65;
  ShStrA::Reset((ShStrA *)v11);
  v9 = lstrlenA(pszUrl);
  v10 = ShStrA::SetSize((ShStrA *)v11, v9 + 1);
  if ( v10 >= 0 )
  {
    StringCchCopyNA(v12, (unsigned int)v13, pszUrl, v9);
    SHUrlUnescapeA(v12, dwFlags);
    v10 = CopyOutA((struct ShStrA *)v11, pszUnescaped, pcchUnescaped);
  }
  ShStrA::Reset((ShStrA *)v11);
  return v10;
}
