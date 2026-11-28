/*
 * XREFs of ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x180078E7C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800884B0 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180078C94 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180079840 (-Stop@CTimer@@QEAAKXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A4EC (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x18007A524 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A558 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x18007A578 (-Lock@CLock@@QEAAJXZ.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18007A62C (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A760 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 *     WPP_SF_SS @ 0x1801025B0 (WPP_SF_SS.c)
 *     WPP_SF_SSS @ 0x1801027A0 (WPP_SF_SSS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHttpRequest::CreateConnectionAndSendRequest(
        HINTERNET *this,
        unsigned __int16 *pswzServerName,
        LPCWSTR pwszReferrer,
        unsigned int a4,
        unsigned int a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        INTERNET_PORT a8,
        unsigned __int64 a9,
        const unsigned __int16 *a10)
{
  __int16 v10; // r13
  unsigned int v13; // r14d
  void *v14; // rax
  DWORD LastError; // eax
  int ProxyInfoForUrl; // ebx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  DWORD v19; // eax
  DWORD v20; // eax
  DWORD v21; // eax
  DWORD v22; // eax
  void *v23; // rbx
  DWORD v24; // eax
  _BYTE *v25; // rcx
  __int64 v26; // rdx
  const WCHAR *v27; // r15
  HINTERNET v28; // rax
  DWORD v29; // eax
  DWORD v30; // eax
  DWORD v31; // eax
  DWORD v32; // eax
  DWORD v33; // eax
  DWORD v34; // ebx
  WINHTTP_STATUS_CALLBACK v35; // rbx
  int v36; // edx
  int v37; // r8d
  DWORD v38; // eax
  int v39; // r12d
  unsigned int v40; // eax
  int v42; // [rsp+40h] [rbp-C0h] BYREF
  DWORD TickCount; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v44; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pwszObjectName; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v46[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v47; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v48[2]; // [rsp+70h] [rbp-90h] BYREF
  CHttpRequest *Buffer; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpszHeaders; // [rsp+88h] [rbp-78h]
  __int64 v51; // [rsp+90h] [rbp-70h]
  int v52; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v53[16]; // [rsp+A4h] [rbp-5Ch] BYREF
  int v54; // [rsp+B4h] [rbp-4Ch]
  int v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+BCh] [rbp-44h]
  __int64 v57; // [rsp+C4h] [rbp-3Ch]

  v51 = -2LL;
  v10 = a4;
  pwszObjectName = pwszReferrer;
  v47 = pswzServerName;
  lpszHeaders = (LPCWSTR)a10;
  v46[0] = 0LL;
  v46[1] = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v44 = 0;
  Buffer = (CHttpRequest *)this;
  v42 = 0;
  v13 = a4;
  if ( *(_OWORD *)(this + 1) != 0LL )
  {
    ProxyInfoForUrl = -2147483638;
    goto LABEL_99;
  }
  if ( (a4 & 0x210) != 0 )
    v13 = a4 | 1;
  *((_DWORD *)this + 212) = -1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (unsigned int)&WPP_GLOBAL_Control,
      (_DWORD)pwszReferrer,
      (_DWORD)pswzServerName,
      (__int64)pwszReferrer);
  CLock::Lock((CLock *)(this + 17));
  if ( !*this )
  {
    v14 = WinHttpOpen(L"MSDW", (v10 & 0x100) != 0 ? 4 : 1, 0LL, 0LL, 0x10000000u);
    *this = v14;
    if ( !v14 )
    {
      LastError = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(LastError);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_30;
      v18 = 49LL;
LABEL_29:
      WPP_SF_D(v17[2], v18, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, (unsigned int)ProxyInfoForUrl);
LABEL_30:
      CLock::Unlock((CLock *)(this + 17));
      goto LABEL_99;
    }
    if ( !WinHttpSetTimeouts(v14, 120000, 60000, 30000, 30000) )
    {
      v19 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v19);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_30;
      v18 = 50LL;
      goto LABEL_29;
    }
    if ( !WinHttpSetOption(*this, 0x2Du, &Buffer, 8u) )
    {
      v20 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v20);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_30;
      v18 = 51LL;
      goto LABEL_29;
    }
    v42 = 1;
    if ( !WinHttpSetOption(*this, 0x58u, &v42, 4u) )
    {
      v21 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v21);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_30;
      v18 = 52LL;
      goto LABEL_29;
    }
    if ( *((_DWORD *)this + 16) && !WinHttpSetOption(*this, 0x63u, this + 6, 8u) )
    {
      v22 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v22);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_30;
      v18 = 53LL;
      goto LABEL_29;
    }
  }
  CLock::Unlock((CLock *)(this + 17));
  ResetEvent(this[4]);
  ResetEvent(this[6]);
  *((_DWORD *)this + 216) = 0;
  *((_DWORD *)this + 73) = 0;
  v23 = WinHttpConnect(*this, (LPCWSTR)pswzServerName, a8, 0);
  this[1] = v23;
  if ( v23 )
  {
    if ( (v13 & 0x80u) != 0 )
    {
      memset_0(v53, 0, 0xD0uLL);
      v52 = 65537;
      v57 = 1LL;
      v56 = 4LL;
      v54 = 1;
      v55 = 1;
      if ( !WinHttpSetOption(v23, 0x83u, &v52, 0xD4u)
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          56LL,
          &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids,
          2147500037LL);
      }
    }
    TickCount = GetTickCount();
    if ( (v13 & 2) != 0 )
    {
      v27 = L"GET";
    }
    else if ( (v13 & 4) != 0 )
    {
      v27 = (const WCHAR *)L"PUT";
    }
    else
    {
      v27 = (const WCHAR *)((unsigned __int64)L"POST" & -(__int64)((v13 & 8) != 0));
    }
    v28 = WinHttpOpenRequest(this[1], v27, pwszObjectName, 0LL, 0LL, 0LL, (v13 & 1) != 0 ? 0x800000 : 0);
    this[2] = v28;
    if ( v28 )
    {
      *((_DWORD *)this + 73) = CTimer::Stop((CTimer *)&TickCount);
      if ( (v13 & 0x10) == 0 || (v42 = 1, WinHttpSetOption(this[2], 0x4Du, &v42, 4u)) )
      {
        if ( (v13 & 0x300) == 0 || (v42 = 0, WinHttpSetOption(this[2], 0x4Du, &v42, 4u)) )
        {
          if ( (v13 & 1) == 0 || (v42 = 1, WinHttpSetOption(this[2], 0x4Fu, &v42, 4u)) )
          {
            if ( !lpszHeaders || WinHttpAddRequestHeaders(this[2], lpszHeaders, 0xFFFFFFFF, 0x20000000u) )
            {
              v34 = 25034752;
              if ( !*((_DWORD *)this + 16) )
                v34 = 25037824;
              CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
              v35 = WinHttpSetStatusCallback(this[2], CHttpRequest::Stub_WinHttpCompletionCallback, v34, 0LL);
              CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
              if ( v35 != (WINHTTP_STATUS_CALLBACK)-1LL )
              {
                *((_DWORD *)this + 72) = 0;
                if ( (v13 & 0x120) != 0 )
                {
                  v39 = (int)v47;
                }
                else
                {
                  v39 = (int)v47;
                  ProxyInfoForUrl = CHttpRequest::GetProxyInfoForUrl(
                                      (CHttpRequest *)this,
                                      v47,
                                      (const unsigned __int16 *)pwszObjectName,
                                      v13 & 1,
                                      (struct CString *)v46,
                                      (struct CString *)v48,
                                      &v44);
                  if ( ProxyInfoForUrl < 0 )
                  {
                    v25 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                    {
                      v26 = 63LL;
                      goto LABEL_35;
                    }
                    goto LABEL_99;
                  }
                }
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                {
                  WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v36, v37, v39, (__int64)pwszObjectName, (__int64)v27);
                }
                ProxyInfoForUrl = CHttpRequest::SendRequestWithRetry((CHttpRequest *)this, v46[0], v48[0], v44, a5, v13);
                if ( ProxyInfoForUrl >= 0 )
                {
                  if ( (v10 & 0x40) == 0 )
                    goto LABEL_97;
                  TickCount = GetTickCount();
                  ProxyInfoForUrl = CHttpRequest::CheckCertForMicrosoftRoot(this[2]);
                  v40 = CTimer::Stop((CTimer *)&TickCount);
                  *((_DWORD *)this + 212) = v40;
                  v25 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      66LL,
                      &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids,
                      v40);
                    v25 = WPP_GLOBAL_Control;
                  }
                  if ( ProxyInfoForUrl >= 0 )
                  {
LABEL_97:
                    ProxyInfoForUrl = 0;
                    goto LABEL_99;
                  }
                  if ( v25 != (_BYTE *)&WPP_GLOBAL_Control && (v25[28] & 2) != 0 )
                  {
                    v26 = 67LL;
                    goto LABEL_35;
                  }
                }
                else
                {
                  v25 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                  {
                    v26 = 65LL;
                    goto LABEL_35;
                  }
                }
                goto LABEL_99;
              }
              v38 = GetLastError();
              ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v38);
              v25 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v26 = 62LL;
                goto LABEL_35;
              }
            }
            else
            {
              v33 = GetLastError();
              ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v33);
              v25 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v26 = 61LL;
                goto LABEL_35;
              }
            }
          }
          else
          {
            v32 = GetLastError();
            ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v32);
            v25 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v26 = 60LL;
              goto LABEL_35;
            }
          }
        }
        else
        {
          v31 = GetLastError();
          ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v31);
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v26 = 59LL;
            goto LABEL_35;
          }
        }
      }
      else
      {
        v30 = GetLastError();
        ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v30);
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v26 = 58LL;
          goto LABEL_35;
        }
      }
    }
    else
    {
      v29 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v29);
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v26 = 57LL;
        goto LABEL_35;
      }
    }
  }
  else
  {
    v24 = GetLastError();
    ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v24);
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v26 = 55LL;
LABEL_35:
      WPP_SF_D(
        *((_QWORD *)v25 + 2),
        v26,
        &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids,
        (unsigned int)ProxyInfoForUrl);
    }
  }
LABEL_99:
  CString::UnInitialize((void **)v48, 1);
  CString::UnInitialize((void **)v46, 1);
  return (unsigned int)ProxyInfoForUrl;
}
