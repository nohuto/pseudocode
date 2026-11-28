/*
 * XREFs of ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180103F4C
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180010934 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180010A74 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180011140 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800112F8 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180011330 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180011474 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x180011534 (-Lock@CLock@@QEAAJXZ.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180011708 (-Stop@CTimer@@QEAAKXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x180011F84 (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_SS @ 0x180104988 (WPP_SF_SS.c)
 *     WPP_SF_SSS @ 0x180104B28 (WPP_SF_SSS.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHttpRequest::CreateConnectionAndSendRequestImpl(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned int a4,
        unsigned int a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        INTERNET_PORT a8,
        unsigned __int64 a9,
        const unsigned __int16 *a10)
{
  __int16 v10; // r12
  unsigned int v13; // esi
  int ProxyInfoForUrl; // ebx
  void *v15; // rax
  DWORD LastError; // eax
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  DWORD v19; // eax
  DWORD v20; // eax
  DWORD v21; // eax
  DWORD v22; // eax
  DWORD v23; // eax
  HINTERNET v24; // rax
  DWORD v25; // eax
  _BYTE *v26; // rcx
  __int64 v27; // rdx
  const WCHAR *v28; // r14
  HINTERNET v29; // rax
  DWORD v30; // eax
  DWORD v31; // eax
  DWORD v32; // eax
  DWORD v33; // eax
  DWORD v34; // eax
  DWORD v35; // ebx
  WINHTTP_STATUS_CALLBACK v36; // rbx
  int v37; // edx
  int v38; // r8d
  DWORD v39; // eax
  LPCWSTR v40; // r15
  unsigned int v41; // eax
  int v43; // [rsp+40h] [rbp-C0h] BYREF
  DWORD TickCount; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v45; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pwszObjectName; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v47[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v48[2]; // [rsp+68h] [rbp-98h] BYREF
  CHttpRequest *Buffer; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpszHeaders; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  _DWORD v52[56]; // [rsp+90h] [rbp-70h] BYREF

  v51 = -2LL;
  v10 = a4;
  pwszObjectName = a3;
  lpszHeaders = (LPCWSTR)a10;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v47[0] = 0LL;
  v47[1] = 0LL;
  v45 = 0;
  Buffer = this;
  v43 = 0;
  v13 = a4;
  if ( *((_QWORD *)this + 2) )
  {
    ProxyInfoForUrl = -2147483638;
    goto LABEL_110;
  }
  if ( (a4 & 0x10) != 0 )
    v13 = a4 | 1;
  *((_DWORD *)this + 212) = -1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50,
      (unsigned int)&WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
      (_DWORD)a2,
      (__int64)a3);
  CLock::Lock((CHttpRequest *)((char *)this + 136));
  if ( !*(_QWORD *)this )
  {
    v15 = WinHttpOpen(L"MSDW", (v10 & 0x100) != 0 ? 4 : 1, 0LL, 0LL, 0x10000000u);
    *(_QWORD *)this = v15;
    if ( !v15 )
    {
      LastError = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(LastError);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v18 = 51LL;
LABEL_36:
      WPP_SF_d(v17[2], v18, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, (unsigned int)ProxyInfoForUrl);
LABEL_37:
      CLock::Unlock((CHttpRequest *)((char *)this + 136));
      goto LABEL_110;
    }
    if ( !WinHttpSetTimeouts(v15, 120000, 60000, 30000, 30000) )
    {
      v19 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v19);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v18 = 52LL;
      goto LABEL_36;
    }
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x2Du, &Buffer, 8u) )
    {
      v20 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v20);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v18 = 53LL;
      goto LABEL_36;
    }
    v43 = 1;
    if ( !WinHttpSetOption(*(HINTERNET *)this, 0x58u, &v43, 4u) )
    {
      v21 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v21);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v18 = 54LL;
      goto LABEL_36;
    }
    if ( *((_BYTE *)this + 864) )
    {
      if ( *((_BYTE *)this + 865) )
      {
        TickCount = 0;
        if ( !WinHttpSetOption(*(HINTERNET *)this, 0x80u, &TickCount, 4u) )
        {
          v22 = GetLastError();
          ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v22);
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_37;
          v18 = 55LL;
          goto LABEL_36;
        }
      }
    }
    if ( *((_DWORD *)this + 16) && !WinHttpSetOption(*(HINTERNET *)this, 0x63u, (char *)this + 48, 8u) )
    {
      v23 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v23);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v18 = 56LL;
      goto LABEL_36;
    }
  }
  CLock::Unlock((CHttpRequest *)((char *)this + 136));
  ResetEvent(*((HANDLE *)this + 4));
  ResetEvent(*((HANDLE *)this + 6));
  *(_QWORD *)((char *)this + 868) = 0LL;
  *((_DWORD *)this + 73) = 0;
  if ( *((_QWORD *)this + 1)
    || (v24 = WinHttpConnect(*(HINTERNET *)this, (LPCWSTR)a2, a8, 0), (*((_QWORD *)this + 1) = v24) != 0LL) )
  {
    if ( (v13 & 0x80u) != 0 )
    {
      memset(&v52[1], 0, 0xD0uLL);
      v52[0] = 65537;
      *(_QWORD *)&v52[9] = 1LL;
      *(_QWORD *)&v52[7] = 4LL;
      v52[5] = 1;
      v52[6] = 1;
      if ( !WinHttpSetOption(*((HINTERNET *)this + 1), 0x83u, v52, 0xD4u)
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          59LL,
          &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
          2147500037LL);
      }
    }
    TickCount = GetTickCount();
    if ( (v13 & 2) != 0 )
    {
      v28 = L"GET";
    }
    else if ( (v13 & 4) != 0 )
    {
      v28 = (const WCHAR *)L"PUT";
    }
    else
    {
      v28 = (const WCHAR *)((unsigned __int64)L"POST" & -(__int64)((v13 & 8) != 0));
    }
    v29 = WinHttpOpenRequest(
            *((HINTERNET *)this + 1),
            v28,
            pwszObjectName,
            0LL,
            0LL,
            0LL,
            (v13 & 1) != 0 ? 0x800000 : 0);
    *((_QWORD *)this + 2) = v29;
    if ( v29 )
    {
      *((_DWORD *)this + 73) = CTimer::Stop((CTimer *)&TickCount);
      if ( (v13 & 0x10) == 0 || (v43 = 1, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Du, &v43, 4u)) )
      {
        if ( (v13 & 0x100) == 0 || (v43 = 0, WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Du, &v43, 4u)) )
        {
          if ( (v13 & 1) != 0 )
          {
            if ( (v13 & 0x400) != 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
              }
            }
            else
            {
              v43 = 1;
              if ( !WinHttpSetOption(*((HINTERNET *)this + 2), 0x4Fu, &v43, 4u) )
              {
                v33 = GetLastError();
                ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v33);
                v26 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                {
                  v27 = 64LL;
                  goto LABEL_43;
                }
                goto LABEL_110;
              }
            }
          }
          if ( !lpszHeaders || WinHttpAddRequestHeaders(*((HINTERNET *)this + 2), lpszHeaders, 0xFFFFFFFF, 0x20000000u) )
          {
            v35 = 25100288;
            if ( !*((_DWORD *)this + 16) )
              v35 = 25103360;
            CHttpRequest::EnterWinHttpRequest(this);
            v36 = WinHttpSetStatusCallback(
                    *((HINTERNET *)this + 2),
                    (WINHTTP_STATUS_CALLBACK)CHttpRequest::Stub_WinHttpCompletionCallback,
                    v35,
                    0LL);
            CHttpRequest::LeaveWinHttpRequest(this);
            if ( v36 != (WINHTTP_STATUS_CALLBACK)-1LL )
            {
              *((_DWORD *)this + 72) = 0;
              if ( (v13 & 0x120) != 0 )
              {
                v40 = pwszObjectName;
              }
              else
              {
                v40 = pwszObjectName;
                ProxyInfoForUrl = CHttpRequest::GetProxyInfoForUrl(
                                    this,
                                    a2,
                                    (const unsigned __int16 *)pwszObjectName,
                                    v13 & 1,
                                    (struct CString *)v48,
                                    (struct CString *)v47,
                                    &v45);
                if ( ProxyInfoForUrl < 0 )
                {
                  v26 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                  {
                    v27 = 67LL;
                    goto LABEL_43;
                  }
                  goto LABEL_110;
                }
              }
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v37, v38, (_DWORD)a2, (__int64)v40, (__int64)v28);
              }
              ProxyInfoForUrl = CHttpRequest::SendRequestWithRetry(this, v48[0], v47[0], v45, a5, v13);
              if ( ProxyInfoForUrl >= 0 )
              {
                if ( (v10 & 0x40) == 0 )
                  goto LABEL_109;
                TickCount = GetTickCount();
                ProxyInfoForUrl = CHttpRequest::CheckCertForMicrosoftRoot(*((void **)this + 2));
                v41 = CTimer::Stop((CTimer *)&TickCount);
                *((_DWORD *)this + 212) = v41;
                v26 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    70LL,
                    &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
                    v41);
                  v26 = WPP_GLOBAL_Control;
                }
                if ( ProxyInfoForUrl >= 0 )
                {
LABEL_109:
                  ProxyInfoForUrl = 0;
                  goto LABEL_110;
                }
                if ( v26 != (_BYTE *)&WPP_GLOBAL_Control && (v26[28] & 2) != 0 )
                {
                  v27 = 71LL;
                  goto LABEL_43;
                }
              }
              else
              {
                v26 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                {
                  v27 = 69LL;
                  goto LABEL_43;
                }
              }
              goto LABEL_110;
            }
            v39 = GetLastError();
            ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v39);
            v26 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v27 = 66LL;
              goto LABEL_43;
            }
          }
          else
          {
            v34 = GetLastError();
            ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v34);
            v26 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v27 = 65LL;
              goto LABEL_43;
            }
          }
        }
        else
        {
          v32 = GetLastError();
          ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v32);
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v27 = 62LL;
            goto LABEL_43;
          }
        }
      }
      else
      {
        v31 = GetLastError();
        ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v31);
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v27 = 61LL;
          goto LABEL_43;
        }
      }
    }
    else
    {
      v30 = GetLastError();
      ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v30);
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v27 = 60LL;
        goto LABEL_43;
      }
    }
  }
  else
  {
    v25 = GetLastError();
    ProxyInfoForUrl = ERROR_HR_FROM_WIN32(v25);
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v27 = 58LL;
LABEL_43:
      WPP_SF_d(
        *((_QWORD *)v26 + 2),
        v27,
        &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
        (unsigned int)ProxyInfoForUrl);
    }
  }
LABEL_110:
  CString::UnInitialize((void **)v47, 1);
  CString::UnInitialize((void **)v48, 1);
  return (unsigned int)ProxyInfoForUrl;
}
