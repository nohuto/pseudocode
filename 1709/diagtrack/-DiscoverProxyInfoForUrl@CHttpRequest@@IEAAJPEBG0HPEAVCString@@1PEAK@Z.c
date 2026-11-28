/*
 * XREFs of ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18014414C
 * Callers:
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180144AD0 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_SSd @ 0x1801461B8 (WPP_SF_SSd.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x180146910 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHttpRequest::DiscoverProxyInfoForUrl(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct CString *a5,
        struct CString *a6,
        unsigned int *a7)
{
  int v11; // ebx
  void *v12; // rcx
  DWORD LastError; // eax
  unsigned int v14; // eax
  int v15; // ebx
  CString *v16; // rcx
  unsigned int *v17; // rsi
  const unsigned __int16 *lpszProxy; // rdx
  __int64 *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r9
  DWORD dwFlags; // eax
  const wchar_t *v23; // r8
  int v24; // eax
  CString *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  BOOL ProxyForUrl; // r14d
  unsigned int *v29; // rbx
  DWORD v30; // eax
  unsigned int v31; // eax
  int v32; // eax
  DWORD v33; // eax
  LPCWSTR lpcwszUrl[2]; // [rsp+40h] [rbp-49h] BYREF
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+50h] [rbp-39h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+68h] [rbp-21h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+88h] [rbp-1h] BYREF
  int v39; // [rsp+D8h] [rbp+4Fh]

  pProxyInfo.dwAccessType = 0;
  pProxyInfo.lpszProxy = 0LL;
  pProxyInfo.lpszProxyBypass = 0LL;
  memset(&pAutoProxyOptions, 0, sizeof(pAutoProxyOptions));
  pProxyConfig.fAutoDetect = 0;
  memset(&pProxyConfig.lpszAutoConfigUrl, 0, 24);
  v11 = 0;
  v39 = 0;
  v12 = (void *)*((_QWORD *)this + 35);
  if ( v12 )
  {
    if ( !ImpersonateLoggedOnUser(v12) )
    {
      LastError = GetLastError();
      v14 = ERROR_HR_FROM_WIN32(LastError);
      v15 = v14;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v14);
        v16 = WPP_GLOBAL_Control;
      }
      goto LABEL_83;
    }
    v39 = 1;
  }
  CString::UnInitialize(a5, 0);
  CString::UnInitialize(a6, 0);
  v17 = a7;
  *a7 = 0;
  if ( !WinHttpGetDefaultProxyConfiguration(&pProxyInfo)
    || (lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy) == 0LL )
  {
    if ( !WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
      goto LABEL_30;
    if ( pProxyConfig.fAutoDetect )
    {
      dwFlags = 1;
      pAutoProxyOptions.dwFlags = 1;
      pAutoProxyOptions.dwAutoDetectFlags = 3;
      v11 = 1;
    }
    else
    {
      dwFlags = pAutoProxyOptions.dwFlags;
    }
    if ( pProxyConfig.lpszAutoConfigUrl )
    {
      pAutoProxyOptions.dwFlags = dwFlags | 2;
      pAutoProxyOptions.lpszAutoConfigUrl = pProxyConfig.lpszAutoConfigUrl;
      v11 = 1;
    }
    if ( !pProxyConfig.fAutoDetect && !pProxyConfig.lpszAutoConfigUrl && !pProxyConfig.lpszProxy )
    {
LABEL_30:
      v11 = 1;
      pAutoProxyOptions.dwAutoDetectFlags = 3;
      pAutoProxyOptions.dwFlags = 1;
    }
    pAutoProxyOptions.fAutoLogonIfChallenged = 1;
    if ( v11 )
    {
      lpcwszUrl[0] = 0LL;
      lpcwszUrl[1] = 0LL;
      v23 = L"s";
      if ( !a4 )
        v23 = (const wchar_t *)&word_1801BC754;
      v24 = CString::Sprintf((CString *)lpcwszUrl, L"http%s://%s/%s", v23, a2, a3);
      v15 = v24;
      if ( v24 < 0 )
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_39;
        v26 = 28LL;
        v27 = (unsigned int)v24;
LABEL_38:
        WPP_SF_D(*((_QWORD *)v25 + 2), v26, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v27);
LABEL_39:
        CString::UnInitialize((CString *)lpcwszUrl, 1);
        goto LABEL_20;
      }
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
      GetTickCount();
      ProxyForUrl = WinHttpGetProxyForUrl(*(HINTERNET *)this, lpcwszUrl[0], &pAutoProxyOptions, &pProxyInfo);
      GetTickCount();
      if ( ProxyForUrl )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
        v15 = CString::Copy(a5, (const unsigned __int16 *)pProxyInfo.lpszProxy);
        if ( v15 < 0 || (v15 = CString::Copy(a6, (const unsigned __int16 *)pProxyInfo.lpszProxyBypass), v15 < 0) )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_39;
          v26 = 31LL;
          v27 = (unsigned int)v15;
          goto LABEL_38;
        }
        v29 = a7;
        *a7 = pProxyInfo.dwAccessType;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v30 = GetLastError();
          v31 = ERROR_HR_FROM_WIN32(v30);
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v31);
        }
        v29 = a7;
      }
      CString::UnInitialize((CString *)lpcwszUrl, 1);
      if ( ProxyForUrl )
        goto LABEL_81;
    }
    else
    {
      v29 = a7;
    }
    if ( pProxyConfig.lpszProxy )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
        v16 = WPP_GLOBAL_Control;
      }
      if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
      {
        *v29 = 3;
        v32 = CString::Copy(a5, (const unsigned __int16 *)pProxyConfig.lpszProxy);
        v15 = v32;
        if ( v32 < 0 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_83;
          v20 = 34LL;
          goto LABEL_71;
        }
        v16 = WPP_GLOBAL_Control;
      }
      if ( !pProxyConfig.lpszProxyBypass
        || !*pProxyConfig.lpszProxyBypass
        || *pProxyConfig.lpszProxyBypass == 58 && !pProxyConfig.lpszProxyBypass[1] )
      {
LABEL_82:
        v15 = 0;
        goto LABEL_83;
      }
      v32 = CString::Copy(a6, (const unsigned __int16 *)pProxyConfig.lpszProxyBypass);
      v15 = v32;
      if ( v32 < 0 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_83;
        v20 = 35LL;
LABEL_71:
        v21 = (unsigned int)v32;
        goto LABEL_19;
      }
    }
LABEL_81:
    v16 = WPP_GLOBAL_Control;
    goto LABEL_82;
  }
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
    lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy;
  }
  v15 = CString::Copy(a5, lpszProxy);
  if ( v15 >= 0 )
  {
    v19 = (__int64 *)a6;
    v15 = CString::Copy(a6, (const unsigned __int16 *)pProxyInfo.lpszProxyBypass);
    if ( v15 >= 0 )
    {
      *a7 = pProxyInfo.dwAccessType;
      v15 = 0;
      v16 = WPP_GLOBAL_Control;
      goto LABEL_85;
    }
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v20 = 27LL;
    v21 = (unsigned int)v15;
LABEL_19:
    WPP_SF_D(*((_QWORD *)v16 + 2), v20, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v21);
LABEL_20:
    v16 = WPP_GLOBAL_Control;
  }
LABEL_83:
  if ( v15 < 0 )
    goto LABEL_91;
  v17 = a7;
  v19 = (__int64 *)a6;
LABEL_85:
  if ( a5 && v19 && v17 && v16 != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 4) != 0 )
    WPP_SF_SSd(
      *((_QWORD *)v16 + 2),
      36,
      (unsigned int)&WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
      *(_QWORD *)a5,
      *v19,
      *v17);
LABEL_91:
  if ( v39 && !RevertToSelf() )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v33 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v33);
    }
    __fastfail(7u);
  }
  if ( pProxyInfo.lpszProxy )
    GlobalFree(pProxyInfo.lpszProxy);
  if ( pProxyInfo.lpszProxyBypass )
    GlobalFree(pProxyInfo.lpszProxyBypass);
  if ( pProxyConfig.lpszAutoConfigUrl )
    GlobalFree(pProxyConfig.lpszAutoConfigUrl);
  if ( pProxyConfig.lpszProxy )
    GlobalFree(pProxyConfig.lpszProxy);
  if ( pProxyConfig.lpszProxyBypass )
    GlobalFree(pProxyConfig.lpszProxyBypass);
  return (unsigned int)v15;
}
