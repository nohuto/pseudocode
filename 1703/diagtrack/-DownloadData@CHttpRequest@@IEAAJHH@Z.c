/*
 * XREFs of ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18001CE0C
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18001C46C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x18001C894 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 * Callees:
 *     ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x18001C628 (-AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x18001C720 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18001CB14 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001D600 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D66C (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D6A0 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::DownloadData(HINTERNET *this, int a2, DWORD a3)
{
  int AsyncCompletion; // ebx
  BOOL Data; // ebx
  __int64 v8; // r8
  HINTERNET v10; // rcx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  DWORD LastError; // eax
  _DWORD v14[4]; // [rsp+30h] [rbp-838h] BYREF
  _BYTE Buffer[2048]; // [rsp+40h] [rbp-828h] BYREF

  Buffer[0] = 0;
  CHttpRequest::FreeDataBuffer((CHttpRequest *)this);
  AsyncCompletion = CHttpRequest::ReceiveResponse(this, a2, a3);
  if ( AsyncCompletion < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v12 = 72LL;
LABEL_31:
      WPP_SF_D(v11[2], v12, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids, (unsigned int)AsyncCompletion);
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
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v12 = 74LL;
          goto LABEL_31;
        }
        return (unsigned int)AsyncCompletion;
      }
      v8 = *((unsigned int *)this + 244);
      if ( !(_DWORD)v8 )
        return 0;
      v10 = this[114];
      if ( v10 )
      {
        AsyncCompletion = (*(__int64 (__fastcall **)(HINTERNET, _BYTE *, __int64, _DWORD *))(*(_QWORD *)v10 + 32LL))(
                            v10,
                            Buffer,
                            v8,
                            v14);
        if ( AsyncCompletion < 0 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v12 = 75LL;
            goto LABEL_31;
          }
          return (unsigned int)AsyncCompletion;
        }
        if ( v14[0] < *((_DWORD *)this + 244) )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids);
          return (unsigned int)-2147024867;
        }
      }
      else
      {
        AsyncCompletion = CHttpRequest::AppendToDataBuffer((CHttpRequest *)this, Buffer, v8);
        if ( AsyncCompletion < 0 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v12 = 77LL;
            goto LABEL_31;
          }
          return (unsigned int)AsyncCompletion;
        }
      }
    }
    LastError = GetLastError();
    AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v12 = 73LL;
      goto LABEL_31;
    }
  }
  return (unsigned int)AsyncCompletion;
}
