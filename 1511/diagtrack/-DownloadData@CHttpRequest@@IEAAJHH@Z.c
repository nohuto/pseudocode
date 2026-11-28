/*
 * XREFs of ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180079EFC
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x180078E7C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800884B0 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180079C54 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18007A02C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18007A118 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A4EC (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A558 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x18007A8E8 (-AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::DownloadData(HINTERNET *this, int a2)
{
  int v4; // r8d
  int AsyncCompletion; // ebx
  BOOL Data; // ebx
  unsigned int v7; // esi
  HINTERNET v9; // r14
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  DWORD LastError; // eax
  _DWORD v13[4]; // [rsp+20h] [rbp-838h] BYREF
  _BYTE Buffer[2048]; // [rsp+30h] [rbp-828h] BYREF

  Buffer[0] = 0;
  CHttpRequest::FreeDataBuffer((CHttpRequest *)this);
  AsyncCompletion = CHttpRequest::ReceiveResponse((CHttpRequest *)this, a2, v4);
  if ( AsyncCompletion < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v11 = 68LL;
LABEL_32:
      WPP_SF_D(v10[2], v11, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, (unsigned int)AsyncCompletion);
    }
  }
  else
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
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v11 = 70LL;
          goto LABEL_32;
        }
        return (unsigned int)AsyncCompletion;
      }
      v7 = *((_DWORD *)this + 238);
      if ( !v7 )
        return 0;
      v9 = this[111];
      if ( v9 )
      {
        AsyncCompletion = (*(__int64 (__fastcall **)(HINTERNET, _BYTE *, _QWORD, _DWORD *))(*(_QWORD *)v9 + 32LL))(
                            this[111],
                            Buffer,
                            v7,
                            v13);
        if ( AsyncCompletion < 0 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v11 = 71LL;
            goto LABEL_32;
          }
          return (unsigned int)AsyncCompletion;
        }
        if ( v13[0] < *((_DWORD *)this + 238) )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids);
          return (unsigned int)-2147024867;
        }
      }
      else
      {
        AsyncCompletion = CHttpRequest::AppendToDataBuffer((CHttpRequest *)this, Buffer, v7);
        if ( AsyncCompletion < 0 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v11 = 73LL;
            goto LABEL_32;
          }
          return (unsigned int)AsyncCompletion;
        }
      }
    }
    LastError = GetLastError();
    AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v11 = 69LL;
      goto LABEL_32;
    }
  }
  return (unsigned int)AsyncCompletion;
}
