/*
 * XREFs of ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143608 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18014331C (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18014495C (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180144AD0 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180144E04 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180145684 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180145954 (-Stop@CTimer@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_SS @ 0x180145F54 (WPP_SF_SS.c)
 *     WPP_SF_SSS @ 0x1801460C8 (WPP_SF_SSS.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x1801491DC (-Lock@CLock@@QEAAJXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180149240 (-Unlock@CLock@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHttpRequest::CreateConnectionAndSendRequestImpl(
        CHttpRequest *this,
        unsigned __int16 *pswzServerName,
        const WCHAR *a3,
        unsigned int a4,
        unsigned int a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        INTERNET_PORT a8,
        unsigned __int64 a9,
        const unsigned __int16 *a10)
{
  const WCHAR *v12; // rbx
  unsigned int v14; // r15d
  int ProxyInfoForUrl; // ebx
  unsigned int v16; // esi
  HINTERNET v17; // rax
  HINTERNET v18; // rax
  DWORD LastError; // eax
  CString *v20; // rcx
  __int64 v21; // rdx
  DWORD v22; // eax
  DWORD v23; // eax
  DWORD v24; // eax
  DWORD v25; // eax
  DWORD v26; // eax
  HINTERNET v27; // rax
  DWORD v28; // eax
  CString *v29; // rcx
  __int64 v30; // rdx
  const WCHAR *v31; // r14
  const unsigned __int16 *v32; // r12
  HINTERNET v33; // rax
  DWORD v34; // eax
  DWORD v35; // eax
  DWORD v36; // eax
  DWORD v37; // eax
  DWORD v38; // eax
  DWORD v39; // eax
  int v40; // ebx
  WINHTTP_STATUS_CALLBACK v41; // rbx
  int v42; // edx
  int v43; // r8d
  DWORD v44; // eax
  int v45; // r15d
  unsigned int v46; // eax
  unsigned __int64 v48; // [rsp+30h] [rbp-D0h]
  int v49; // [rsp+40h] [rbp-C0h] BYREF
  DWORD TickCount; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v51; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v52; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v53[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v54[2]; // [rsp+68h] [rbp-98h] BYREF
  CHttpRequest *Buffer; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR pwszObjectName; // [rsp+80h] [rbp-80h]
  LPCWSTR lpszHeaders; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  _DWORD v59[60]; // [rsp+A0h] [rbp-60h] BYREF

  v58 = -2LL;
  pwszObjectName = a3;
  v12 = (const WCHAR *)pswzServerName;
  v52 = pswzServerName;
  lpszHeaders = (LPCWSTR)a10;
  v14 = -2147467259;
  v54[0] = 0LL;
  v54[1] = 0LL;
  v53[0] = 0LL;
  v53[1] = 0LL;
  v51 = 0;
  Buffer = this;
  v49 = 0;
  memset(v59, 0, 0xE8uLL);
  if ( *((_QWORD *)this + 2) )
  {
    ProxyInfoForUrl = -2147483638;
    goto LABEL_118;
  }
  v16 = a4 | 1;
  if ( (a4 & 0x10) == 0 )
    v16 = a4;
  *((_DWORD *)this + 216) = -1;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50,
      (unsigned int)&WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
      (_DWORD)v12,
      (__int64)a3);
  CLock::Lock((CHttpRequest *)((char *)this + 136));
  if ( !*(_QWORD *)this )
  {
    v17 = WinHttpOpen(L"MSDW", (a4 & 0x100) != 0 ? 4 : 1, 0LL, 0LL, 0x10000000u);
    *(_QWORD *)this = v17;
    if ( !v17 && (a4 & 0x100) != 0 && GetLastError() == 87 )
    {
      v18 = WinHttpOpen(L"MSDW", 1u, 0LL, 0LL, 0x10000000u);
      *(_QWORD *)this = v18;
      if ( !v18 )
      {
        LastError = GetLastError();
        ProxyInfoForUrl = ERROR_HR_FROM_WIN32(LastError);
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_40;
        v21 = 51LL;
LABEL_39:
        WPP_SF_D(
          *((_QWORD *)v20 + 2),
          v21,
          &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
          (unsigned int)ProxyInfoForUrl);
LABEL_40:
        CLock::Unlock((CHttpRequest *)((char *)this + 136));
        goto LABEL_118;
      }
    }
    if ( !WinHttpSetTimeouts(
            *(HINTERNET *)this,
            *((_DWORD *)this + 77),
            *((_DWORD *)this + 78),
            *((_DWORD *)this + 79),
            *((_DWORD *)this + 80)) )
    {
      v22 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v22);
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_40;
      v21 = 52LL;
      goto LABEL_39;
    }
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x2Du, &Buffer, 8u) )
    {
      v23 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v23);
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_40;
      v21 = 53LL;
      goto LABEL_39;
    }
    v49 = 1;
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x58u, &v49, 4u) )
    {
      v24 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v24);
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_40;
      v21 = 54LL;
      goto LABEL_39;
    }
    if ( *((_BYTE *)this + 892) )
    {
      if ( *((_BYTE *)this + 893) )
      {
        TickCount = 0;
        if ( !WinHttpSetOption(*(HINTERNET *)this, 0x80u, &TickCount, 4u) )
        {
          v25 = GetLastError();
          v14 = ERROR_HR_FROM_WIN32(v25);
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v14);
        }
      }
    }
    if ( *((_DWORD *)this + 16) && !WinHttpSetOption(*(HINTERNET *)this, 0x63u, (char *)this + 48, 8u) )
    {
      v26 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v26);
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_40;
      v21 = 56LL;
      goto LABEL_39;
    }
    v12 = (const WCHAR *)v52;
  }
  CLock::Unlock((CHttpRequest *)((char *)this + 136));
  ResetEvent(*((HANDLE *)this + 4));
  ResetEvent(*((HANDLE *)this + 6));
  *((_QWORD *)this + 112) = 0LL;
  *((_DWORD *)this + 73) = 0;
  if ( *((_QWORD *)this + 1)
    || (v27 = WinHttpConnect(*(HINTERNET *)this, v12, a8, 0), (*((_QWORD *)this + 1) = v27) != 0LL) )
  {
    v59[0] = 65538;
    if ( (v16 & 0x80u) != 0 )
    {
      *(_QWORD *)&v59[9] = 1LL;
      *(_QWORD *)&v59[7] = 4LL;
      v59[5] = 1;
      v59[6] = 1;
    }
    if ( !WinHttpSetOption(*((HINTERNET *)this + 1), 0x83u, v59, 0xE8u)
      && WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v14);
    }
    TickCount = GetTickCount();
    if ( (v16 & 2) != 0 )
    {
      v31 = L"GET";
    }
    else if ( (v16 & 4) != 0 )
    {
      v31 = (const WCHAR *)L"PUT";
    }
    else
    {
      v31 = (const WCHAR *)((unsigned __int64)L"POST" & -(__int64)((v16 & 8) != 0));
    }
    v32 = (const unsigned __int16 *)pwszObjectName;
    v33 = WinHttpOpenRequest(
            *((HINTERNET *)this + 1),
            v31,
            pwszObjectName,
            0LL,
            0LL,
            0LL,
            (unsigned __int8)(v16 & 1) << 23);
    *((_QWORD *)this + 2) = v33;
    if ( v33 )
    {
      *((_DWORD *)this + 73) = CTimer::Stop((CTimer *)&TickCount);
      if ( (v16 & 0x10) == 0 || (v49 = 1, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Du, &v49, 4u)) )
      {
        if ( (v16 & 0x100) == 0 || (v49 = 0, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Du, &v49, 4u)) )
        {
          if ( (v16 & 1) != 0 )
          {
            if ( (v16 & 0x400) != 0 )
            {
              if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
              }
            }
            else
            {
              v49 = 1;
              if ( !WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Fu, &v49, 4u) )
              {
                v37 = GetLastError();
                ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v37);
                v29 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                {
                  v30 = 64LL;
                  goto LABEL_47;
                }
                goto LABEL_118;
              }
            }
          }
          if ( (v16 & 0x200) == 0 || (v49 = 3, WinHttpSetOption(*((HINTERNET *)this + 2), 0x76u, &v49, 4u)) )
          {
            if ( !lpszHeaders
              || WinHttpAddRequestHeaders(*((HINTERNET *)this + 2), lpszHeaders, 0xFFFFFFFF, 0x20000000u) )
            {
              v40 = *((_DWORD *)this + 16);
              CHttpRequest::EnterWinHttpRequest(this);
              v41 = WinHttpSetStatusCallback(
                      *((HINTERNET *)this + 2),
                      CHttpRequest::Stub_WinHttpCompletionCallback,
                      v40 != 0 ? 25100288 : 25103360,
                      0LL);
              CHttpRequest::LeaveWinHttpRequest(this);
              if ( v41 != (WINHTTP_STATUS_CALLBACK)-1LL )
              {
                *((_DWORD *)this + 72) = 0;
                if ( (v16 & 0x120) != 0 )
                {
                  v45 = (int)v52;
                }
                else
                {
                  v45 = (int)v52;
                  ProxyInfoForUrl = CHttpRequest::GetProxyInfoForUrl(
                                      this,
                                      v52,
                                      v32,
                                      v16 & 1,
                                      (struct CString *)v54,
                                      (struct CString *)v53,
                                      &v51);
                  if ( ProxyInfoForUrl < 0 )
                  {
                    v29 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                    {
                      v30 = 68LL;
                      goto LABEL_47;
                    }
                    goto LABEL_118;
                  }
                }
                if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                {
                  WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v42, v43, v45, (__int64)v32, (__int64)v31);
                }
                ProxyInfoForUrl = CHttpRequest::SendRequestWithRetry(this, v54[0], v53[0], v51, a5, v16, v48);
                if ( ProxyInfoForUrl >= 0 )
                {
                  if ( (a4 & 0x40) == 0 )
                    goto LABEL_117;
                  TickCount = GetTickCount();
                  ProxyInfoForUrl = CHttpRequest::CheckCertForMicrosoftRoot(*((void **)this + 2));
                  v46 = CTimer::Stop((CTimer *)&TickCount);
                  *((_DWORD *)this + 216) = v46;
                  v29 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      71LL,
                      &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
                      v46);
                    v29 = WPP_GLOBAL_Control;
                  }
                  if ( ProxyInfoForUrl >= 0 )
                  {
LABEL_117:
                    ProxyInfoForUrl = 0;
                    goto LABEL_118;
                  }
                  if ( v29 != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)v29 + 28) & 2) != 0 )
                  {
                    v30 = 72LL;
                    goto LABEL_47;
                  }
                }
                else
                {
                  v29 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                  {
                    v30 = 70LL;
                    goto LABEL_47;
                  }
                }
                goto LABEL_118;
              }
              v44 = GetLastError();
              ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v44);
              v29 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v30 = 67LL;
                goto LABEL_47;
              }
            }
            else
            {
              v39 = GetLastError();
              ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v39);
              v29 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v30 = 66LL;
                goto LABEL_47;
              }
            }
          }
          else
          {
            v38 = GetLastError();
            ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v38);
            v29 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v30 = 65LL;
              goto LABEL_47;
            }
          }
        }
        else
        {
          v36 = GetLastError();
          ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v36);
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v30 = 62LL;
            goto LABEL_47;
          }
        }
      }
      else
      {
        v35 = GetLastError();
        ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v35);
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v30 = 61LL;
          goto LABEL_47;
        }
      }
    }
    else
    {
      v34 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v34);
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v30 = 60LL;
        goto LABEL_47;
      }
    }
  }
  else
  {
    v28 = GetLastError();
    ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v28);
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v30 = 58LL;
LABEL_47:
      WPP_SF_D(
        *((_QWORD *)v29 + 2),
        v30,
        &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
        (unsigned int)ProxyInfoForUrl);
    }
  }
LABEL_118:
  CString::UnInitialize((CString *)v53, 1);
  CString::UnInitialize((CString *)v54, 1);
  return (unsigned int)ProxyInfoForUrl;
}
