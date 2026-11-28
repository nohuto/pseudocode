/*
 * XREFs of ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x18001D130
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x18001D028 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 * Callees:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001D600 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D66C (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D6A0 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18001DEBC (-IsSet@CString@@QEBAHXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::SendRequest(HINTERNET *this, const WCHAR *a2, DWORD a3, __int16 a4)
{
  const WCHAR *v4; // r15
  int v5; // esi
  DWORD v10; // r8d
  const WCHAR *v11; // rdx
  BOOL v12; // ebx
  int AsyncCompletion; // eax
  unsigned int v14; // ebx
  LPCWSTR *v16; // rcx
  DWORD LastError; // eax
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  DWORD v20; // eax
  DWORD v21; // eax

  v4 = (const WCHAR *)(this + 43);
  v5 = 0;
  while ( 1 )
  {
    if ( *v4 && (unsigned int)CString::IsSet((CString *)(this + 41)) && (a4 & 0x100) == 0 )
    {
      if ( !WinHttpSetCredentials(this[2], 0, 2u, *v16, v4, 0LL) )
      {
        LastError = GetLastError();
        v14 = ERROR_HR_FROM_WIN32(LastError);
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v14;
        v19 = 40LL;
LABEL_29:
        WPP_SF_D(v18[2], v19, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids, v14);
        return v14;
      }
    }
    else if ( (a4 & 0x110) == 0x10 && !WinHttpSetCredentials(this[2], 0, 0x10u, 0LL, 0LL, 0LL) )
    {
      v20 = GetLastError();
      v14 = ERROR_HR_FROM_WIN32(v20);
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return v14;
      v19 = 41LL;
      goto LABEL_29;
    }
    CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
    if ( a2 && *a2 )
    {
      v10 = -1;
      v11 = a2;
    }
    else
    {
      v10 = 0;
      v11 = 0LL;
    }
    v12 = WinHttpSendRequest(this[2], v11, v10, 0LL, 0, a3, (DWORD_PTR)this);
    CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
    if ( v12 )
    {
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((CHttpRequest *)this);
    }
    else
    {
      v21 = GetLastError();
      AsyncCompletion = ERROR_HR_FROM_WIN32(v21);
    }
    v14 = AsyncCompletion;
    if ( AsyncCompletion >= 0 )
      return v14;
    if ( AsyncCompletion != -2147012864 )
      break;
    if ( (unsigned int)++v5 >= 0x100 )
      return v14;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v19 = 42LL;
    goto LABEL_29;
  }
  return v14;
}
