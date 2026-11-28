/*
 * XREFs of ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180144E38
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18014495C (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180144E04 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x180145D5C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?Attach@CString@@QEAAJPEBG@Z @ 0x1801465DC (-Attach@CString@@QEAAJPEBG@Z.c)
 *     WPP_SF_DD @ 0x1801475A4 (WPP_SF_DD.c)
 */

__int64 __fastcall CHttpRequest::ReceiveResponse(HINTERNET *this, int a2, int a3)
{
  void *v6; // r13
  BOOL v7; // ebx
  DWORD LastError; // eax
  int AsyncCompletion; // eax
  unsigned int v10; // ebx
  CString *v11; // rcx
  __int64 v12; // rdx
  BOOL v13; // ebx
  void *v14; // rcx
  DWORD v15; // eax
  DWORD v16; // eax
  void *v17; // rcx
  DWORD v18; // eax
  void *v19; // rcx
  void *v20; // rbx
  DWORD v21; // eax
  int v22; // eax
  void *v23; // rcx
  void *v24; // rbx
  DWORD v25; // eax
  int v26; // eax
  DWORD v27; // eax
  int v28; // r15d
  int v29; // eax
  DWORD v30; // eax
  DWORD v32; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD lpdwBufferLength[2]; // [rsp+38h] [rbp-48h] BYREF
  DWORD v34; // [rsp+40h] [rbp-40h] BYREF
  DWORD dwBufferLength; // [rsp+44h] [rbp-3Ch] BYREF
  int v36; // [rsp+48h] [rbp-38h]
  int v37; // [rsp+4Ch] [rbp-34h]
  _FILETIME FileTime; // [rsp+50h] [rbp-30h] BYREF
  void *Block; // [rsp+58h] [rbp-28h]
  void *v40; // [rsp+60h] [rbp-20h]
  SYSTEMTIME Buffer; // [rsp+68h] [rbp-18h] BYREF

  dwBufferLength = 0;
  v34 = 0;
  v6 = 0LL;
  Block = 0LL;
  v40 = 0LL;
  v36 = 1;
  v37 = 1;
  CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
  v7 = WinHttpReceiveResponse(this[2], 0LL);
  CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
  if ( !v7 )
  {
    LastError = GetLastError();
    AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
    v10 = AsyncCompletion;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v12 = 79LL;
LABEL_5:
      WPP_SF_D(
        *((_QWORD *)v11 + 2),
        v12,
        &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
        (unsigned int)AsyncCompletion);
      return v10;
    }
    return v10;
  }
  AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((CHttpRequest *)this);
  v10 = AsyncCompletion;
  if ( AsyncCompletion >= 0 )
  {
    dwBufferLength = 4;
    CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
    v13 = WinHttpQueryHeaders(this[2], 0x20000013u, 0LL, this + 112, &dwBufferLength, 0LL);
    if ( !v13 )
      goto LABEL_66;
    if ( a2 )
    {
      v14 = this[2];
      lpdwBufferLength[0] = 16;
      v13 = WinHttpQueryHeaders(v14, 0x4000000Bu, 0LL, &Buffer, lpdwBufferLength, 0LL);
      if ( v13 )
      {
        if ( !SystemTimeToFileTime(&Buffer, &FileTime)
          && WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v16 = GetLastError();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v16);
        }
        *(_FILETIME *)lpdwBufferLength = FileTime;
        this[116] = (HINTERNET)FileTime;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v15 = GetLastError();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v15);
        }
        v13 = 1;
      }
    }
    if ( !a3 )
      goto LABEL_66;
    v17 = this[2];
    FileTime.dwLowDateTime = 4;
    if ( !WinHttpQueryHeaders(v17, 0x20000024u, 0LL, this + 117, (LPDWORD)&FileTime, 0LL)
      && GetLastError() != 12150
      && WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v18 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v18);
    }
    v19 = this[2];
    v32 = 0;
    if ( WinHttpQueryHeaders(v19, 0x36u, 0LL, 0LL, &v32, 0LL) )
    {
      v20 = 0LL;
    }
    else if ( GetLastError() != 122
           || (Block = operator new[](v32 + 2LL),
               v20 = Block,
               memset(Block, 0, v32 + 2LL),
               !WinHttpQueryHeaders(this[2], 0x36u, 0LL, v20, &v32, 0LL)) )
    {
      if ( GetLastError() != 12150
        && WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v21 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v21);
      }
      goto LABEL_41;
    }
    v22 = CString::Attach((CString *)(this + 120), (const unsigned __int16 *)v20);
    if ( v22 >= 0 )
    {
      v36 = 0;
    }
    else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        85LL,
        &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
        (unsigned int)v22);
    }
LABEL_41:
    v23 = this[2];
    lpdwBufferLength[0] = 0;
    if ( WinHttpQueryHeaders(v23, 0x1Du, 0LL, 0LL, lpdwBufferLength, 0LL) )
    {
      v24 = 0LL;
    }
    else if ( GetLastError() != 122
           || (v40 = operator new[](lpdwBufferLength[0] + 2LL),
               v24 = v40,
               memset(v40, 0, lpdwBufferLength[0] + 2LL),
               !WinHttpQueryHeaders(this[2], 0x1Du, 0LL, v24, lpdwBufferLength, 0LL)) )
    {
      if ( GetLastError() != 12150
        && WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v25 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v25);
      }
LABEL_54:
      v13 = WinHttpQueryHeaders(this[2], 0x16u, 0LL, 0LL, &v34, 0LL);
      if ( !v13 )
      {
        if ( GetLastError() != 122
          || (v6 = operator new[](v34 + 2LL),
              memset(v6, 0, v34 + 2LL),
              !(v13 = WinHttpQueryHeaders(this[2], 0x16u, 0LL, v6, &v34, 0LL))) )
        {
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v27 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v27);
          }
          v13 = 1;
          v28 = 1;
          goto LABEL_67;
        }
      }
      v29 = CString::Attach((CString *)(this + 118), (const unsigned __int16 *)v6);
      if ( v29 >= 0 )
      {
        v28 = 0;
LABEL_67:
        CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
        if ( v13 )
        {
          v10 = 0;
        }
        else
        {
          v30 = GetLastError();
          v10 = ERROR_HR_FROM_WIN32(v30);
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              90LL,
              &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
              v10,
              dwBufferLength);
        }
        if ( v6 && v28 )
          operator delete(v6);
        if ( Block && v36 )
          operator delete(Block);
        if ( v40 && v37 )
          operator delete(v40);
        return v10;
      }
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          89LL,
          &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
          (unsigned int)v29);
LABEL_66:
      v28 = 1;
      goto LABEL_67;
    }
    v26 = CString::Attach((CString *)(this + 122), (const unsigned __int16 *)v24);
    if ( v26 >= 0 )
    {
      v37 = 0;
    }
    else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        87LL,
        &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
        (unsigned int)v26);
    }
    goto LABEL_54;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v12 = 80LL;
    goto LABEL_5;
  }
  return v10;
}
