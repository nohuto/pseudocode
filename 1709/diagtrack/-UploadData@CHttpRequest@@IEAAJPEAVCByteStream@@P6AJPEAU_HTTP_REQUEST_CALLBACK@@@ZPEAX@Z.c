/*
 * XREFs of ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180145B5C
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1801459A0 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18014495C (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180144E04 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x180145D5C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::UploadData(
        CHttpRequest *this,
        struct CByteStream *a2,
        int (*a3)(struct _HTTP_REQUEST_CALLBACK *),
        void *a4)
{
  unsigned int v6; // ebp
  HANDLE CurrentThread; // rax
  int ThreadPriority; // r14d
  HANDLE v9; // rax
  int AsyncCompletion; // ebx
  CString *v11; // rcx
  __int64 v12; // rdx
  BOOL v13; // ebx
  DWORD LastError; // eax
  HANDLE v15; // rax
  DWORD dwNumberOfBytesToWrite[4]; // [rsp+30h] [rbp-1038h] BYREF
  _BYTE Buffer[4096]; // [rsp+40h] [rbp-1028h] BYREF

  dwNumberOfBytesToWrite[0] = 0;
  v6 = 0;
  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  v9 = GetCurrentThread();
  SetThreadPriority(v9, -1);
  AsyncCompletion = (*(__int64 (__fastcall **)(struct CByteStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
                      a2,
                      0LL,
                      0LL,
                      0LL);
  if ( AsyncCompletion >= 0 )
  {
    while ( 1 )
    {
      if ( v6 >= (unsigned __int64)(*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a2 + 40LL))(a2) )
      {
        AsyncCompletion = 0;
        goto LABEL_21;
      }
      AsyncCompletion = (*(__int64 (__fastcall **)(struct CByteStream *, _BYTE *, __int64, DWORD *, _QWORD))(*(_QWORD *)a2 + 8LL))(
                          a2,
                          Buffer,
                          4096LL,
                          dwNumberOfBytesToWrite,
                          *((_QWORD *)this + 4));
      if ( AsyncCompletion < 0 )
        break;
      CHttpRequest::EnterWinHttpRequest(this);
      v13 = WinHttpWriteData(*((HINTERNET *)this + 2), Buffer, dwNumberOfBytesToWrite[0], 0LL);
      CHttpRequest::LeaveWinHttpRequest(this);
      if ( !v13 )
      {
        LastError = GetLastError();
        AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v12 = 96LL;
          goto LABEL_5;
        }
        goto LABEL_21;
      }
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion(this);
      if ( AsyncCompletion < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v12 = 97LL;
          goto LABEL_5;
        }
        goto LABEL_21;
      }
      v6 += dwNumberOfBytesToWrite[0];
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v12 = 95LL;
      goto LABEL_5;
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v12 = 94LL;
LABEL_5:
      WPP_SF_D(
        *((_QWORD *)v11 + 2),
        v12,
        &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
        (unsigned int)AsyncCompletion);
    }
  }
LABEL_21:
  v15 = GetCurrentThread();
  SetThreadPriority(v15, ThreadPriority);
  return (unsigned int)AsyncCompletion;
}
