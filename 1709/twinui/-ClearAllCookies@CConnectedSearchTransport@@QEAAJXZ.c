/*
 * XREFs of ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x180201FA0
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F0970 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 *     _lambda_15b3deb1c57536782510178087cb7084_::operator() @ 0x1801FA5D0 (_lambda_15b3deb1c57536782510178087cb7084_--operator().c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F314 (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18020FCA8 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchTransport::ClearAllCookies(CConnectedSearchTransport *this)
{
  const wchar_t **v1; // rbx
  __int64 v2; // rdi
  const wchar_t *v3; // rcx
  signed int CookieEx2; // eax
  bool v5; // sf
  __int64 v6; // rsi
  __int64 v7; // rdx
  const wchar_t *v8; // rcx
  CConnectedSearchTransport *cCookies; // [rsp+50h] [rbp+8h] BYREF
  unsigned int dwIgnored; // [rsp+58h] [rbp+10h] BYREF
  INTERNET_COOKIE2 *pCookies; // [rsp+60h] [rbp+18h] BYREF

  cCookies = this;
  v1 = (const wchar_t **)CConnectedSearchTransport::c_pszCookiePathList;
  v2 = 13LL;
  do
  {
    v3 = *v1;
    LODWORD(cCookies) = 0;
    CookieEx2 = InternetGetCookieEx2(v3, 0LL, 0x1000u, &pCookies, (PDWORD)&cCookies);
    v5 = CookieEx2 < 0;
    if ( CookieEx2 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0LL;
      if ( (_DWORD)cCookies )
      {
        do
        {
          v7 = v6;
          pCookies[v7].ftExpires = 0LL;
          v8 = *v1;
          pCookies[v7].fExpiresSet = 1;
          pCookies[v7].dwFlags &= 0xFFFFFFFC;
          InternetSetCookieEx2(v8, &pCookies[v6], 0LL, 0x1000u, &dwIgnored);
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)cCookies );
        if ( (_DWORD)cCookies )
          InternetFreeCookies(pCookies, (DWORD)cCookies);
      }
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  return 0LL;
}
