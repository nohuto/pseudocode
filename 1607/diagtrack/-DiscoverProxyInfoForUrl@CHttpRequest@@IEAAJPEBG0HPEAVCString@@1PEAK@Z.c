/*
 * XREFs of ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180010ECC
 * Callers:
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180011140 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18001187C (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_SSd @ 0x180104C30 (WPP_SF_SSd.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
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
  unsigned int *v13; // rsi
  const unsigned __int16 *lpszProxy; // rdx
  DWORD dwFlags; // eax
  const wchar_t *v16; // r8
  int v17; // eax
  int v18; // ebx
  BOOL ProxyForUrl; // r14d
  unsigned int *v20; // rbx
  _QWORD *v21; // rcx
  __int64 *v22; // r14
  DWORD LastError; // eax
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r9
  _QWORD *v30; // rcx
  DWORD v31; // eax
  unsigned int v32; // eax
  int v33; // eax
  DWORD v34; // eax
  LPCWSTR lpcwszUrl[2]; // [rsp+40h] [rbp-49h] BYREF
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+50h] [rbp-39h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+68h] [rbp-21h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+88h] [rbp-1h] BYREF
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
      v25 = ERROR_HR_FROM_WIN32(LastError);
      v18 = v25;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v25);
        v21 = WPP_GLOBAL_Control;
      }
      goto LABEL_22;
    }
    v39 = 1;
  }
  CString::UnInitialize(a5, 0);
  CString::UnInitialize(a6, 0);
  v13 = a7;
  *a7 = 0;
  if ( !WinHttpGetDefaultProxyConfiguration(&pProxyInfo)
    || (lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy) == 0LL )
  {
    if ( !WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
      goto LABEL_63;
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
LABEL_63:
      v11 = 1;
      pAutoProxyOptions.dwAutoDetectFlags = 3;
      pAutoProxyOptions.dwFlags = 1;
    }
    pAutoProxyOptions.fAutoLogonIfChallenged = 1;
    if ( !v11 )
    {
      v20 = a7;
LABEL_19:
      if ( !pProxyConfig.lpszProxy )
        goto LABEL_20;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
        v21 = WPP_GLOBAL_Control;
      }
      if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
      {
        *v20 = 3;
        v33 = CString::Copy(a5, (const unsigned __int16 *)pProxyConfig.lpszProxy);
        v18 = v33;
        if ( v33 < 0 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_22;
          v26 = 34LL;
          goto LABEL_55;
        }
        v21 = WPP_GLOBAL_Control;
      }
      if ( !pProxyConfig.lpszProxyBypass
        || !*pProxyConfig.lpszProxyBypass
        || *pProxyConfig.lpszProxyBypass == 58 && !pProxyConfig.lpszProxyBypass[1] )
      {
        goto LABEL_21;
      }
      v33 = CString::Copy(a6, (const unsigned __int16 *)pProxyConfig.lpszProxyBypass);
      v18 = v33;
      if ( v33 < 0 )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_22;
        v26 = 35LL;
LABEL_55:
        v27 = (unsigned int)v33;
        goto LABEL_56;
      }
LABEL_20:
      v21 = WPP_GLOBAL_Control;
LABEL_21:
      v18 = 0;
      goto LABEL_22;
    }
    lpcwszUrl[0] = 0LL;
    lpcwszUrl[1] = 0LL;
    v16 = L"s";
    if ( !a4 )
      v16 = (const wchar_t *)&pwsz;
    v17 = CString::Sprintf((CString *)lpcwszUrl, L"http%s://%s/%s", v16, a2, a3);
    v18 = v17;
    if ( v17 < 0 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_58;
      v28 = 28LL;
      v29 = (unsigned int)v17;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
      GetTickCount();
      ProxyForUrl = WinHttpGetProxyForUrl(*(HINTERNET *)this, lpcwszUrl[0], &pAutoProxyOptions, &pProxyInfo);
      GetTickCount();
      if ( !ProxyForUrl )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v31 = GetLastError();
          v32 = ERROR_HR_FROM_WIN32(v31);
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v32);
        }
        v20 = a7;
LABEL_18:
        CString::UnInitialize((CString *)lpcwszUrl, 1);
        if ( ProxyForUrl )
          goto LABEL_20;
        goto LABEL_19;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
      v18 = CString::Copy(a5, (const unsigned __int16 *)pProxyInfo.lpszProxy);
      if ( v18 >= 0 )
      {
        v18 = CString::Copy(a6, (const unsigned __int16 *)pProxyInfo.lpszProxyBypass);
        if ( v18 >= 0 )
        {
          v20 = a7;
          *a7 = pProxyInfo.dwAccessType;
          goto LABEL_18;
        }
      }
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      {
LABEL_58:
        CString::UnInitialize((CString *)lpcwszUrl, 1);
        goto LABEL_59;
      }
      v28 = 31LL;
      v29 = (unsigned int)v18;
    }
    WPP_SF_d(v30[2], v28, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v29);
    goto LABEL_58;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
    lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy;
  }
  v18 = CString::Copy(a5, lpszProxy);
  if ( v18 >= 0 )
  {
    v22 = (__int64 *)a6;
    v18 = CString::Copy(a6, (const unsigned __int16 *)pProxyInfo.lpszProxyBypass);
    if ( v18 >= 0 )
    {
      *a7 = pProxyInfo.dwAccessType;
      v18 = 0;
      v21 = WPP_GLOBAL_Control;
      goto LABEL_24;
    }
  }
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v26 = 27LL;
    v27 = (unsigned int)v18;
LABEL_56:
    WPP_SF_d(v21[2], v26, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v27);
LABEL_59:
    v21 = WPP_GLOBAL_Control;
  }
LABEL_22:
  if ( v18 < 0 )
    goto LABEL_28;
  v13 = a7;
  v22 = (__int64 *)a6;
LABEL_24:
  if ( a5 && v22 && v13 && v21 != &WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 4) != 0 )
    WPP_SF_SSd(
      v21[2],
      36,
      (unsigned int)&WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
      *(_QWORD *)a5,
      *v22,
      *v13,
      -2LL);
LABEL_28:
  if ( v39 && !RevertToSelf() )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v34 = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v34);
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
  return (unsigned int)v18;
}
