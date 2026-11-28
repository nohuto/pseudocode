/*
 * XREFs of ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1800798F4
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180078C94 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18002C4C0 (-IsSet@CString@@QEBAHXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18007A02C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A4EC (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A558 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::SendRequest(HINTERNET *this, const WCHAR *a2, DWORD a3, int a4)
{
  const WCHAR *pwszPassword; // r15
  int v6; // ebp
  int i; // edx
  LPCWSTR *v11; // rcx
  DWORD LastError; // eax
  unsigned int v13; // ebx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  DWORD v16; // r8d
  const WCHAR *v17; // rdx
  BOOL v18; // ebx
  int AsyncCompletion; // eax
  DWORD v20; // eax
  DWORD v21; // eax

  pwszPassword = (const WCHAR *)(this + 41);
  v6 = 0;
  for ( i = 256; ; i = 256 )
  {
    if ( *pwszPassword && CString::IsSet((CString *)(this + 39)) && (a4 & i) == 0 )
    {
      if ( !WinHttpSetCredentials(this[2], 0, 2u, *v11, pwszPassword, 0LL) )
      {
        LastError = GetLastError();
        v13 = ERROR_HR_FROM_WIN32(LastError);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v13;
        v15 = 40LL;
        goto LABEL_29;
      }
    }
    else if ( (a4 & 0x210) != 0 && (a4 & i) == 0 && !WinHttpSetCredentials(this[2], 0, 0x10u, 0LL, 0LL, 0LL) )
    {
      v21 = GetLastError();
      v13 = ERROR_HR_FROM_WIN32(v21);
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return v13;
      v15 = 41LL;
LABEL_29:
      WPP_SF_D(v14[2], v15, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, v13);
      return v13;
    }
    CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
    if ( a2 && *a2 )
    {
      v16 = -1;
      v17 = a2;
    }
    else
    {
      v16 = 0;
      v17 = 0LL;
    }
    v18 = WinHttpSendRequest(this[2], v17, v16, 0LL, 0, a3, (DWORD_PTR)this);
    CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
    if ( v18 )
    {
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((CHttpRequest *)this);
    }
    else
    {
      v20 = GetLastError();
      AsyncCompletion = ERROR_HR_FROM_WIN32(v20);
    }
    v13 = AsyncCompletion;
    if ( AsyncCompletion >= 0 )
      return v13;
    if ( AsyncCompletion != -2147012864 )
      break;
    if ( (unsigned int)++v6 >= 0x100 )
      return v13;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v15 = 42LL;
    goto LABEL_29;
  }
  return v13;
}
