/*
 * XREFs of ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C
 * Callers:
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1801449A4 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1801459A0 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x180143154 (-AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18014495C (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180144A98 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180144E04 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180144E38 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x180145D5C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::DownloadData(HINTERNET *this, int a2, int a3)
{
  int AsyncCompletion; // ebx
  CString *v7; // rcx
  __int64 v8; // rdx
  BOOL Data; // ebx
  __int64 v10; // r8
  HINTERNET v11; // rcx
  DWORD LastError; // eax
  _DWORD v14[4]; // [rsp+30h] [rbp-838h] BYREF
  _BYTE Buffer[2048]; // [rsp+40h] [rbp-828h] BYREF

  Buffer[0] = 0;
  CHttpRequest::FreeDataBuffer((CHttpRequest *)this);
  AsyncCompletion = CHttpRequest::ReceiveResponse((CHttpRequest *)this, a2, a3);
  if ( AsyncCompletion >= 0 )
  {
    while ( 1 )
    {
      CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
      Data = WinHttpReadData(this[2], Buffer, 0x800u, 0LL);
      CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
      if ( !Data )
        break;
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((CHttpRequest *)this);
      if ( AsyncCompletion < 0 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v8 = 75LL;
          goto LABEL_29;
        }
        return (unsigned int)AsyncCompletion;
      }
      v10 = *((unsigned int *)this + 250);
      if ( !(_DWORD)v10 )
        return 0;
      v11 = this[115];
      if ( v11 )
      {
        AsyncCompletion = (*(__int64 (__fastcall **)(HINTERNET, _BYTE *, __int64, _DWORD *))(*(_QWORD *)v11 + 32LL))(
                            v11,
                            Buffer,
                            v10,
                            v14);
        if ( AsyncCompletion < 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v8 = 76LL;
            goto LABEL_29;
          }
          return (unsigned int)AsyncCompletion;
        }
        if ( v14[0] < *((_DWORD *)this + 250) )
        {
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
          return (unsigned int)-2147024867;
        }
      }
      else
      {
        AsyncCompletion = CHttpRequest::AppendToDataBuffer((CHttpRequest *)this, Buffer, v10);
        if ( AsyncCompletion < 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v8 = 78LL;
            goto LABEL_29;
          }
          return (unsigned int)AsyncCompletion;
        }
      }
    }
    LastError = GetLastError();
    AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 74LL;
      goto LABEL_29;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 73LL;
LABEL_29:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, (unsigned int)AsyncCompletion);
    }
  }
  return (unsigned int)AsyncCompletion;
}
