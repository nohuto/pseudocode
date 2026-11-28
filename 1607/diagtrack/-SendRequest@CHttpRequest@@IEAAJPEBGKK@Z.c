/*
 * XREFs of ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x180010C60
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180010A74 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 * Callees:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001123C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800112F8 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180011330 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1800118AC (-IsSet@CString@@QEBAHXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::SendRequest(HINTERNET *this, const WCHAR *a2, DWORD a3, __int16 a4)
{
  const WCHAR *pwszPassword; // r15
  int v5; // esi
  LPCWSTR *v10; // rcx
  DWORD LastError; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  DWORD v15; // r8d
  const WCHAR *v16; // rdx
  BOOL v17; // ebx
  int AsyncCompletion; // eax
  DWORD v19; // eax
  DWORD v20; // eax

  pwszPassword = (const WCHAR *)(this + 41);
  v5 = 0;
  while ( 1 )
  {
    if ( *pwszPassword && (unsigned int)CString::IsSet((CString *)(this + 39)) && (a4 & 0x100) == 0 )
    {
      if ( !WinHttpSetCredentials(this[2], 0, 2u, *v10, pwszPassword, 0LL) )
      {
        LastError = GetLastError();
        v12 = ERROR_HR_FROM_WIN32(LastError);
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v12;
        v14 = 40LL;
        goto LABEL_28;
      }
    }
    else if ( (a4 & 0x110) == 0x10 && !WinHttpSetCredentials(this[2], 0, 0x10u, 0LL, 0LL, 0LL) )
    {
      v20 = GetLastError();
      v12 = ERROR_HR_FROM_WIN32(v20);
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return v12;
      v14 = 41LL;
LABEL_28:
      WPP_SF_d(v13[2], v14, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v12);
      return v12;
    }
    CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
    if ( a2 && *a2 )
    {
      v15 = -1;
      v16 = a2;
    }
    else
    {
      v15 = 0;
      v16 = 0LL;
    }
    v17 = WinHttpSendRequest(this[2], v16, v15, 0LL, 0, a3, (DWORD_PTR)this);
    CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
    if ( v17 )
    {
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((CHttpRequest *)this);
    }
    else
    {
      v19 = GetLastError();
      AsyncCompletion = ERROR_HR_FROM_WIN32(v19);
    }
    v12 = AsyncCompletion;
    if ( AsyncCompletion >= 0 )
      return v12;
    if ( AsyncCompletion != -2147012864 )
      break;
    if ( (unsigned int)++v5 >= 0x100 )
      return v12;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v14 = 42LL;
    goto LABEL_28;
  }
  return v12;
}
