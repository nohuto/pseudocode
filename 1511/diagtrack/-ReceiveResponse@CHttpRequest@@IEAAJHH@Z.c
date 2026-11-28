/*
 * XREFs of ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18007A118
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180079EFC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18007A02C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A4EC (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A558 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Attach@CString@@QEAAJPEBG@Z @ 0x18007A5B4 (-Attach@CString@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 *     WPP_SF_Dd @ 0x1801024C8 (WPP_SF_Dd.c)
 */

__int64 __fastcall CHttpRequest::ReceiveResponse(HINTERNET *this, int a2)
{
  unsigned __int16 *v4; // r12
  unsigned __int16 *v5; // r13
  int v6; // r14d
  BOOL v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  int AsyncCompletion; // eax
  unsigned int v12; // ebx
  BOOL v13; // ebx
  void *v14; // rcx
  void *v15; // rcx
  int v16; // eax
  int v18; // eax
  DWORD LastError; // eax
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  void *v22; // rcx
  DWORD v23; // eax
  DWORD v24; // eax
  DWORD v25; // eax
  DWORD v26; // eax
  DWORD v27; // eax
  DWORD v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  DWORD v31; // [rsp+30h] [rbp-40h] BYREF
  DWORD v32[2]; // [rsp+38h] [rbp-38h] BYREF
  int v33; // [rsp+40h] [rbp-30h]
  DWORD dwBufferLength; // [rsp+44h] [rbp-2Ch] BYREF
  int v35; // [rsp+48h] [rbp-28h]
  _FILETIME lpdwBufferLength; // [rsp+50h] [rbp-20h] BYREF
  SYSTEMTIME Buffer; // [rsp+58h] [rbp-18h] BYREF

  dwBufferLength = 0;
  v4 = 0LL;
  v31 = 0;
  v5 = 0LL;
  v6 = 1;
  v33 = 1;
  v35 = 1;
  CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
  v7 = WinHttpReceiveResponse(this[2], 0LL);
  CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
  if ( !v7 )
  {
    LastError = GetLastError();
    AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
    v12 = AsyncCompletion;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      return v12;
    v21 = 74LL;
LABEL_31:
    WPP_SF_D(v20[2], v21, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, (unsigned int)AsyncCompletion);
    return v12;
  }
  AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion(this, v8, v9, v10);
  v12 = AsyncCompletion;
  if ( AsyncCompletion < 0 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      return v12;
    v21 = 75LL;
    goto LABEL_31;
  }
  dwBufferLength = 4;
  CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
  v13 = WinHttpQueryHeaders(this[2], 0x20000013u, 0LL, this + 108, &dwBufferLength, 0LL);
  if ( v13 )
  {
    if ( a2 )
    {
      v22 = this[2];
      v32[0] = 16;
      if ( WinHttpQueryHeaders(v22, 0x4000000Bu, 0LL, &Buffer, v32, 0LL) )
      {
        if ( !SystemTimeToFileTime(&Buffer, &lpdwBufferLength)
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v24 = GetLastError();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, v24);
        }
        *(_FILETIME *)v32 = lpdwBufferLength;
        this[112] = (HINTERNET)lpdwBufferLength;
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v23 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, v23);
      }
    }
    v14 = this[2];
    lpdwBufferLength.dwLowDateTime = 4;
    if ( !WinHttpQueryHeaders(v14, 0x20000024u, 0LL, this + 113, (LPDWORD)&lpdwBufferLength, 0LL)
      && GetLastError() != 12150
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v25 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, v25);
    }
    v15 = this[2];
    v32[0] = 0;
    if ( WinHttpQueryHeaders(v15, 0x36u, 0LL, 0LL, v32, 0LL)
      || GetLastError() == 122
      && (v5 = (unsigned __int16 *)operator new(v32[0] + 2LL),
          memset_0(v5, 0, v32[0] + 2LL),
          WinHttpQueryHeaders(this[2], 0x36u, 0LL, v5, v32, 0LL)) )
    {
      v18 = CString::Attach((CString *)(this + 116), v5);
      if ( v18 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            80LL,
            &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids,
            (unsigned int)v18);
      }
      else
      {
        v35 = 0;
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v26 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, v26);
    }
    v13 = WinHttpQueryHeaders(this[2], 0x16u, 0LL, 0LL, &v31, 0LL);
    if ( v13
      || GetLastError() == 122
      && (v4 = (unsigned __int16 *)operator new(v31 + 2LL),
          memset_0(v4, 0, v31 + 2LL),
          v13 = WinHttpQueryHeaders(this[2], 0x16u, 0LL, v4, &v31, 0LL)) )
    {
      v16 = CString::Attach((CString *)(this + 114), v4);
      if ( v16 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            82LL,
            &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids,
            (unsigned int)v16);
        v6 = v33;
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v27 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, v27);
      }
      v13 = 1;
      v6 = 1;
    }
  }
  CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
  if ( v13 )
  {
    v12 = 0;
  }
  else
  {
    v28 = GetLastError();
    v12 = ERROR_HR_FROM_WIN32(v28);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), v29, v30, v12, dwBufferLength);
  }
  if ( v4 && v6 )
    operator delete(v4);
  if ( v5 && v35 )
    operator delete(v5);
  return v12;
}
