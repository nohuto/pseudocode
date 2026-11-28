/*
 * XREFs of ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180079CF4
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x180078E7C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18007A02C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A4EC (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A558 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18008C900 (_alloca_probe.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::UploadData(
        CHttpRequest *this,
        struct CByteStream *a2,
        int (*a3)(struct _HTTP_REQUEST_CALLBACK *),
        void *a4)
{
  unsigned int v6; // ebp
  HANDLE CurrentThread; // rax
  int ThreadPriority; // r15d
  HANDLE v9; // rax
  int AsyncCompletion; // ebx
  unsigned __int64 v11; // rdi
  BOOL v12; // ebx
  HANDLE v13; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  DWORD LastError; // eax
  DWORD dwNumberOfBytesToWrite[4]; // [rsp+30h] [rbp-1068h] BYREF
  __int64 v19; // [rsp+40h] [rbp-1058h]
  __int64 v20; // [rsp+48h] [rbp-1050h]
  _BYTE Buffer[4096]; // [rsp+60h] [rbp-1038h] BYREF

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
  if ( AsyncCompletion < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v16 = 87LL;
LABEL_16:
      WPP_SF_D(v15[2], v16, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, (unsigned int)AsyncCompletion);
    }
  }
  else
  {
    v11 = 0LL;
    while ( 1 )
    {
      if ( v11 >= (*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a2 + 40LL))(a2) )
      {
        AsyncCompletion = 0;
        goto LABEL_9;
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
      v12 = WinHttpWriteData(*((HINTERNET *)this + 2), Buffer, dwNumberOfBytesToWrite[0], 0LL);
      CHttpRequest::LeaveWinHttpRequest(this);
      if ( !v12 )
      {
        LastError = GetLastError();
        AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v16 = 89LL;
          goto LABEL_16;
        }
        goto LABEL_9;
      }
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion(this);
      if ( AsyncCompletion < 0 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v16 = 90LL;
          goto LABEL_16;
        }
        goto LABEL_9;
      }
      v6 += dwNumberOfBytesToWrite[0];
      v19 = 0LL;
      v11 = v6;
      v20 = v6;
      dwNumberOfBytesToWrite[2] = 1;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v16 = 88LL;
      goto LABEL_16;
    }
  }
LABEL_9:
  v13 = GetCurrentThread();
  SetThreadPriority(v13, ThreadPriority);
  return (unsigned int)AsyncCompletion;
}
