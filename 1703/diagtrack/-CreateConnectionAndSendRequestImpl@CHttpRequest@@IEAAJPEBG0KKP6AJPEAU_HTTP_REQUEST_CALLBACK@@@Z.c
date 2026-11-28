/*
 * XREFs of ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18001CEF0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x18001D028 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18001D508 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D66C (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D6A0 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x18001D948 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x18001D9AC (-Lock@CLock@@QEAAJXZ.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x18001DBC8 (-Stop@CTimer@@QEAAKXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18001DEC8 (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 *     WPP_SF_SS @ 0x180163C80 (WPP_SF_SS.c)
 *     WPP_SF_SSS @ 0x180163D24 (WPP_SF_SSS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHttpRequest::CreateConnectionAndSendRequestImpl(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        LPCWSTR pwszReferrer,
        unsigned int a4,
        unsigned int a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        INTERNET_PORT a8,
        unsigned __int64 a9,
        const unsigned __int16 *a10)
{
  int ProxyInfoForUrl; // ebx
  unsigned int v15; // esi
  void *v16; // rcx
  DWORD LastError; // eax
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  DWORD v20; // eax
  DWORD v21; // eax
  DWORD v22; // eax
  DWORD v23; // eax
  DWORD v24; // eax
  HINTERNET v25; // rax
  DWORD v26; // eax
  _BYTE *v27; // rcx
  __int64 v28; // rdx
  const WCHAR *v29; // r14
  HINTERNET v30; // rax
  DWORD v31; // eax
  DWORD v32; // eax
  DWORD v33; // eax
  DWORD v34; // eax
  DWORD v35; // eax
  int v36; // ebx
  WINHTTP_STATUS_CALLBACK v37; // rbx
  int v38; // edx
  int v39; // r8d
  DWORD v40; // eax
  LPCWSTR v41; // r15
  unsigned int v42; // eax
  int v44; // [rsp+40h] [rbp-C0h] BYREF
  DWORD TickCount; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v46; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pwszObjectName; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v48[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v49[2]; // [rsp+68h] [rbp-98h] BYREF
  CHttpRequest *Buffer; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpszHeaders; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h]
  _DWORD v53[56]; // [rsp+90h] [rbp-70h] BYREF

  v52 = -2LL;
  pwszObjectName = pwszReferrer;
  lpszHeaders = (LPCWSTR)a10;
  v49[0] = 0LL;
  v49[1] = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v46 = 0;
  Buffer = this;
  v44 = 0;
  memset(v53, 0, 0xD4uLL);
  if ( *((_QWORD *)this + 2) )
  {
    ProxyInfoForUrl = -2147483638;
    goto LABEL_109;
  }
  v15 = a4 | 1;
  if ( (a4 & 0x10) == 0 )
    v15 = a4;
  *((_DWORD *)this + 216) = -1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50,
      (unsigned int)&WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids,
      (_DWORD)a2,
      (__int64)pwszReferrer);
  CLock::Lock((CHttpRequest *)((char *)this + 136));
  if ( !*(_QWORD *)this )
  {
    v16 = WinHttpOpen(L"MSDW", (a4 & 0x100) != 0 ? 4 : 1, 0LL, 0LL, 0x10000000u);
    *(_QWORD *)this = v16;
    if ( !v16 )
    {
      LastError = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(LastError);
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v19 = 51LL;
LABEL_36:
      WPP_SF_D(v18[2], v19, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids, (unsigned int)ProxyInfoForUrl);
LABEL_37:
      CLock::Unlock((CHttpRequest *)((char *)this + 136));
      goto LABEL_109;
    }
    if ( !WinHttpSetTimeouts(
            v16,
            *((_DWORD *)this + 77),
            *((_DWORD *)this + 78),
            *((_DWORD *)this + 79),
            *((_DWORD *)this + 80)) )
    {
      v20 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v20);
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v19 = 52LL;
      goto LABEL_36;
    }
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x2Du, &Buffer, 8u) )
    {
      v21 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v21);
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v19 = 53LL;
      goto LABEL_36;
    }
    v44 = 1;
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x58u, &v44, 4u) )
    {
      v22 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v22);
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v19 = 54LL;
      goto LABEL_36;
    }
    if ( *((_BYTE *)this + 880) )
    {
      if ( *((_BYTE *)this + 881) )
      {
        TickCount = 0;
        if ( !WinHttpSetOption(*(HINTERNET *)this, 0x80u, &TickCount, 4u) )
        {
          v23 = GetLastError();
          ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v23);
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_37;
          v19 = 55LL;
          goto LABEL_36;
        }
      }
    }
    if ( *((_DWORD *)this + 16) && !WinHttpSetOption(*(HINTERNET *)this, 0x63u, (char *)this + 48, 8u) )
    {
      v24 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v24);
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v19 = 56LL;
      goto LABEL_36;
    }
  }
  CLock::Unlock((CHttpRequest *)((char *)this + 136));
  ResetEvent(*((HANDLE *)this + 4));
  ResetEvent(*((HANDLE *)this + 6));
  *(_QWORD *)((char *)this + 884) = 0LL;
  *((_DWORD *)this + 73) = 0;
  if ( *((_QWORD *)this + 1)
    || (v25 = WinHttpConnect(*(HINTERNET *)this, (LPCWSTR)a2, a8, 0), (*((_QWORD *)this + 1) = v25) != 0LL) )
  {
    v53[0] = 65537;
    if ( (v15 & 0x80u) != 0 )
    {
      *(_QWORD *)&v53[9] = 1LL;
      *(_QWORD *)&v53[7] = 4LL;
      v53[5] = 1;
      v53[6] = 1;
    }
    if ( !WinHttpSetOption(*((HINTERNET *)this + 1), 0x83u, v53, 0xD4u)
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        59LL,
        &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids,
        2147500037LL);
    }
    TickCount = GetTickCount();
    if ( (v15 & 2) != 0 )
    {
      v29 = L"GET";
    }
    else if ( (v15 & 4) != 0 )
    {
      v29 = (const WCHAR *)L"PUT";
    }
    else
    {
      v29 = (const WCHAR *)((unsigned __int64)L"POST" & -(__int64)((v15 & 8) != 0));
    }
    v30 = WinHttpOpenRequest(
            *((HINTERNET *)this + 1),
            v29,
            pwszObjectName,
            0LL,
            0LL,
            0LL,
            (unsigned __int8)(v15 & 1) << 23);
    *((_QWORD *)this + 2) = v30;
    if ( v30 )
    {
      *((_DWORD *)this + 73) = CTimer::Stop((CTimer *)&TickCount);
      if ( (v15 & 0x10) == 0 || (v44 = 1, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Du, &v44, 4u)) )
      {
        if ( (v15 & 0x100) == 0 || (v44 = 0, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Du, &v44, 4u)) )
        {
          if ( (v15 & 1) != 0 )
          {
            if ( (v15 & 0x400) != 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids);
              }
            }
            else
            {
              v44 = 1;
              if ( !WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Fu, &v44, 4u) )
              {
                v34 = GetLastError();
                ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v34);
                v27 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                {
                  v28 = 64LL;
                  goto LABEL_43;
                }
                goto LABEL_109;
              }
            }
          }
          if ( !lpszHeaders || WinHttpAddRequestHeaders(*((HINTERNET *)this + 2), lpszHeaders, 0xFFFFFFFF, 0x20000000u) )
          {
            v36 = *((_DWORD *)this + 16);
            CHttpRequest::EnterWinHttpRequest(this);
            v37 = WinHttpSetStatusCallback(
                    *((HINTERNET *)this + 2),
                    (WINHTTP_STATUS_CALLBACK)CHttpRequest::Stub_WinHttpCompletionCallback,
                    v36 != 0 ? 25100288 : 25103360,
                    0LL);
            CHttpRequest::LeaveWinHttpRequest(this);
            if ( v37 != (WINHTTP_STATUS_CALLBACK)-1LL )
            {
              *((_DWORD *)this + 72) = 0;
              if ( (v15 & 0x120) != 0 )
              {
                v41 = pwszObjectName;
              }
              else
              {
                v41 = pwszObjectName;
                ProxyInfoForUrl = CHttpRequest::GetProxyInfoForUrl(
                                    this,
                                    a2,
                                    (const unsigned __int16 *)pwszObjectName,
                                    v15 & 1,
                                    (struct CString *)v49,
                                    (struct CString *)v48,
                                    &v46);
                if ( ProxyInfoForUrl < 0 )
                {
                  v27 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                  {
                    v28 = 67LL;
                    goto LABEL_43;
                  }
                  goto LABEL_109;
                }
              }
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v38, v39, (_DWORD)a2, (__int64)v41, (__int64)v29);
              }
              ProxyInfoForUrl = CHttpRequest::SendRequestWithRetry(this, v49[0], v48[0], v46, a5, v15);
              if ( ProxyInfoForUrl >= 0 )
              {
                if ( (a4 & 0x40) == 0 )
                  goto LABEL_108;
                TickCount = GetTickCount();
                ProxyInfoForUrl = CHttpRequest::CheckCertForMicrosoftRoot(*((void **)this + 2));
                v42 = CTimer::Stop((CTimer *)&TickCount);
                *((_DWORD *)this + 216) = v42;
                v27 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    70LL,
                    &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids,
                    v42);
                  v27 = WPP_GLOBAL_Control;
                }
                if ( ProxyInfoForUrl >= 0 )
                {
LABEL_108:
                  ProxyInfoForUrl = 0;
                  goto LABEL_109;
                }
                if ( v27 != (_BYTE *)&WPP_GLOBAL_Control && (v27[28] & 2) != 0 )
                {
                  v28 = 71LL;
                  goto LABEL_43;
                }
              }
              else
              {
                v27 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                {
                  v28 = 69LL;
                  goto LABEL_43;
                }
              }
              goto LABEL_109;
            }
            v40 = GetLastError();
            ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v40);
            v27 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v28 = 66LL;
              goto LABEL_43;
            }
          }
          else
          {
            v35 = GetLastError();
            ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v35);
            v27 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v28 = 65LL;
              goto LABEL_43;
            }
          }
        }
        else
        {
          v33 = GetLastError();
          ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v33);
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v28 = 62LL;
            goto LABEL_43;
          }
        }
      }
      else
      {
        v32 = GetLastError();
        ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v32);
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v28 = 61LL;
          goto LABEL_43;
        }
      }
    }
    else
    {
      v31 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v31);
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v28 = 60LL;
        goto LABEL_43;
      }
    }
  }
  else
  {
    v26 = GetLastError();
    ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v26);
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v28 = 58LL;
LABEL_43:
      WPP_SF_D(
        *((_QWORD *)v27 + 2),
        v28,
        &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids,
        (unsigned int)ProxyInfoForUrl);
    }
  }
LABEL_109:
  CString::UnInitialize((void **)v48, 1);
  CString::UnInitialize((void **)v49, 1);
  return (unsigned int)ProxyInfoForUrl;
}
