/*
 * XREFs of ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x180010E40
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180010A74 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 * Callees:
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800112F8 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180011330 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::SetProxyForCurrentRequest(
        HINTERNET *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  void *v5; // rcx
  unsigned int v6; // edi
  BOOL v7; // ebx
  DWORD v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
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
    v7 = WinHttpSetOption(this[2], 0x26u, &Buffer, 0x18u);
    CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
    if ( !v7 )
    {
      LastError = GetLastError();
      v6 = ERROR_HR_FROM_WIN32(LastError);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v11 = 39LL;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v9 = GetLastError();
    v6 = ERROR_HR_FROM_WIN32(v9);
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v11 = 38LL;
LABEL_10:
      WPP_SF_d(v10[2], v11, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v6);
    }
  }
  return v6;
}
