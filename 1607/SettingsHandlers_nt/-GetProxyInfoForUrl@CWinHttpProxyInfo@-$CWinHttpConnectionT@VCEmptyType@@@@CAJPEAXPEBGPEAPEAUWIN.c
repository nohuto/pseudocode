/*
 * XREFs of ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x1802CAC14
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802CC234 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18006D1FC (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800723CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x180078310 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800802F0 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180080D24 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1802C9E10 (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?Attach@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z @ 0x1802CA37C (-Attach@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x1802CAB00 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x1802CBA6C (-Reset@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
        HINTERNET hSession,
        LPCWSTR lpcwszUrl,
        WINHTTP_PROXY_INFO **a3)
{
  WINHTTP_PROXY_INFO *v4; // r14
  int v7; // edi
  int v8; // r8d
  BOOL fAutoDetect; // ebx
  int StringCch; // eax
  int v11; // ecx
  const WCHAR *v12; // rbx
  BOOL ProxyForUrl; // ebx
  BOOL v14; // ebx
  const unsigned __int16 *lpszProxy; // rcx
  unsigned int v16; // esi
  int v17; // r8d
  unsigned int v18; // r15d
  unsigned int v19; // ebx
  WCHAR *v20; // rcx
  const WCHAR *v22; // [rsp+28h] [rbp-69h] BYREF
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+30h] [rbp-61h] BYREF
  const WCHAR *v24; // [rsp+48h] [rbp-49h] BYREF
  void *v25; // [rsp+50h] [rbp-41h] BYREF
  __int64 v26; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+60h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h] BYREF
  __int64 v29; // [rsp+70h] [rbp-21h] BYREF
  __int64 v30; // [rsp+78h] [rbp-19h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+80h] [rbp-11h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+A0h] [rbp+Fh] BYREF
  size_t Size; // [rsp+110h] [rbp+7Fh] BYREF

  v25 = 0LL;
  pProxyInfo.dwAccessType = 0;
  v4 = 0LL;
  pProxyInfo.lpszProxy = 0LL;
  pProxyInfo.lpszProxyBypass = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  memset(&pAutoProxyOptions.dwAutoDetectFlags, 0, 28);
  pProxyConfig.fAutoDetect = 0;
  memset(&pProxyConfig.lpszAutoConfigUrl, 0, 24);
  v28 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v22);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v24);
  pAutoProxyOptions.dwFlags = 2;
  v7 = 0;
  if ( WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
  {
    SH<void *,SH_HGLOBAL>::Attach(&v28, (__int64)pProxyConfig.lpszProxy);
    SH<void *,SH_HGLOBAL>::Attach(&v27, (__int64)pProxyConfig.lpszAutoConfigUrl);
    SH<void *,SH_HGLOBAL>::Attach(&v26, (__int64)pProxyConfig.lpszProxyBypass);
    fAutoDetect = pProxyConfig.fAutoDetect;
    if ( pProxyConfig.lpszAutoConfigUrl )
    {
      StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                    (unsigned __int16 *)pProxyConfig.lpszAutoConfigUrl,
                    (__int64)&v22,
                    v8);
      v7 = StringCch;
      if ( StringCch < 0 )
        goto LABEL_4;
    }
    if ( !fAutoDetect )
      goto LABEL_11;
  }
  if ( (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(&v24) < 0 )
  {
LABEL_11:
    v12 = v22;
  }
  else
  {
    v12 = v24;
    v24 = 0LL;
    SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v22);
    if ( !v12 )
    {
      v22 = 0LL;
      goto LABEL_16;
    }
    v22 = v12;
  }
  if ( v12 )
  {
    pAutoProxyOptions.lpszAutoConfigUrl = v12;
    ProxyForUrl = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo);
    if ( ProxyForUrl
      || (pAutoProxyOptions.dwFlags |= 0x10000u,
          v14 = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo)) )
    {
      SH<void *,SH_HGLOBAL>::Attach(&v30, (__int64)pProxyInfo.lpszProxy);
      SH<void *,SH_HGLOBAL>::Attach(&v29, (__int64)pProxyInfo.lpszProxyBypass);
LABEL_27:
      lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy;
      goto LABEL_28;
    }
  }
LABEL_16:
  lpszProxy = (const unsigned __int16 *)pProxyConfig.lpszProxy;
  if ( !pProxyConfig.lpszProxy )
    goto LABEL_27;
  if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
  {
    pProxyInfo.dwAccessType = 3;
    pProxyInfo.lpszProxy = pProxyConfig.lpszProxy;
  }
  else
  {
    lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy;
  }
  if ( pProxyConfig.lpszProxyBypass
    && *pProxyConfig.lpszProxyBypass
    && (*pProxyConfig.lpszProxyBypass != 58 || pProxyConfig.lpszProxyBypass[1]) )
  {
    pProxyInfo.lpszProxyBypass = pProxyConfig.lpszProxyBypass;
  }
LABEL_28:
  if ( !lpszProxy )
    goto LABEL_56;
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(lpszProxy, &Size, v8);
  v7 = StringCch;
  if ( StringCch >= 0 )
  {
    v16 = Size;
    if ( (int)Size + 1 < (unsigned int)Size )
    {
      v7 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v16 = Size + 1;
      v7 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 < 0 )
      goto LABEL_34;
    if ( !pProxyInfo.lpszProxyBypass )
    {
      v18 = 0;
      goto LABEL_39;
    }
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(
                  (const unsigned __int16 *)pProxyInfo.lpszProxyBypass,
                  &Size,
                  v17);
    v7 = StringCch;
    if ( StringCch >= 0 )
    {
      v18 = Size;
LABEL_39:
      v7 = 0;
      if ( v16 )
      {
        v19 = 2 * v16;
        if ( (2 * v16) >> 1 != v16 )
        {
          v7 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          v19 = Size;
        }
      }
      else
      {
        v19 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_34;
      if ( v19 + v18 < v19 )
      {
        v7 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v19 += v18;
        v7 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_34;
      if ( v19 + 24 < v19 )
      {
        v7 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v19 += 24;
        v7 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_34;
      v4 = (WINHTTP_PROXY_INFO *)LocalAlloc(0x40u, v19);
      SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v25);
      if ( !v4 )
      {
        v25 = 0LL;
        v7 = -2147024882;
LABEL_34:
        v11 = v7;
        goto LABEL_5;
      }
      *v4 = pProxyInfo;
      v4->lpszProxy = (LPWSTR)&v4[1];
      memcpy_0(&v4[1], pProxyInfo.lpszProxy, 2LL * v16);
      if ( v18 )
      {
        v20 = &v4->lpszProxy[v16];
        v4->lpszProxyBypass = v20;
        memcpy_0(v20, pProxyInfo.lpszProxyBypass, v18);
      }
LABEL_56:
      v25 = 0LL;
      *a3 = v4;
      goto LABEL_57;
    }
  }
LABEL_4:
  v11 = StringCch;
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
LABEL_57:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v24);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v22);
  SH<void *,SH_HGLOBAL>::Reset(&v26);
  SH<void *,SH_HGLOBAL>::Reset(&v27);
  SH<void *,SH_HGLOBAL>::Reset(&v28);
  SH<void *,SH_HGLOBAL>::Reset(&v29);
  SH<void *,SH_HGLOBAL>::Reset(&v30);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v25);
  return (unsigned int)v7;
}
