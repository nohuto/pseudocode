/*
 * XREFs of ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x18014586C
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180145684 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18014495C (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180144E04 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::SetProxyForCurrentRequest(
        HINTERNET *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  void *v5; // rcx
  unsigned int v6; // edi
  DWORD v7; // eax
  CString *v8; // rcx
  __int64 v9; // rdx
  BOOL v10; // ebx
  DWORD LastError; // eax
  int Buffer; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v14; // [rsp+28h] [rbp-20h]
  const unsigned __int16 *v15; // [rsp+30h] [rbp-18h]

  Buffer = a4;
  v5 = *this;
  v14 = a2;
  v15 = a3;
  v6 = 0;
  if ( WinHttpSetOption(v5, 0x26u, &Buffer, 0x18u) )
  {
    CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
    v10 = WinHttpSetOption(this[2], 0x26u, &Buffer, 0x18u);
    CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
    if ( !v10 )
    {
      LastError = GetLastError();
      v6 = ERROR_HR_FROM_WIN32(LastError);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v9 = 39LL;
        goto LABEL_9;
      }
    }
  }
  else
  {
    v7 = GetLastError();
    v6 = ERROR_HR_FROM_WIN32(v7);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 38LL;
LABEL_9:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v6);
    }
  }
  return v6;
}
