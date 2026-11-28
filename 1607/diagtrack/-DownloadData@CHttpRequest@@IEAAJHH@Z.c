/*
 * XREFs of ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180010830
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18000FE74 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x180010284 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 * Callees:
 *     ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x180010030 (-AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180010120 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180010538 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001123C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180011330 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180011474 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::DownloadData(HINTERNET *this, int a2, DWORD a3)
{
  int AsyncCompletion; // ebx
  BOOL Data; // edi
  DWORD LastError; // ebx
  __int64 v9; // r8
  HINTERNET v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  DWORD v14; // eax
  _DWORD v15[4]; // [rsp+30h] [rbp-838h] BYREF
  _BYTE Buffer[2048]; // [rsp+40h] [rbp-828h] BYREF

  Buffer[0] = 0;
  CHttpRequest::FreeDataBuffer((CHttpRequest *)this);
  AsyncCompletion = CHttpRequest::ReceiveResponse(this, a2, a3);
  if ( AsyncCompletion < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v13 = 72LL;
LABEL_31:
      WPP_SF_d(v12[2], v13, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, (unsigned int)AsyncCompletion);
    }
  }
  else
  {
    while ( 1 )
    {
      CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
      Data = WinHttpReadData(this[2], Buffer, 0x800u, 0LL);
      LastError = GetLastError();
      CLock::Unlock((CLock *)(this + 9));
      SetLastError(LastError);
      if ( !Data )
        break;
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((CHttpRequest *)this);
      if ( AsyncCompletion < 0 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v13 = 74LL;
          goto LABEL_31;
        }
        return (unsigned int)AsyncCompletion;
      }
      v9 = *((unsigned int *)this + 240);
      if ( !(_DWORD)v9 )
        return 0;
      v11 = this[112];
      if ( v11 )
      {
        AsyncCompletion = (*(__int64 (__fastcall **)(HINTERNET, _BYTE *, __int64, _DWORD *))(*(_QWORD *)v11 + 32LL))(
                            v11,
                            Buffer,
                            v9,
                            v15);
        if ( AsyncCompletion < 0 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v13 = 75LL;
            goto LABEL_31;
          }
          return (unsigned int)AsyncCompletion;
        }
        if ( v15[0] < *((_DWORD *)this + 240) )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
          return (unsigned int)-2147024867;
        }
      }
      else
      {
        AsyncCompletion = CHttpRequest::AppendToDataBuffer((CHttpRequest *)this, Buffer, v9);
        if ( AsyncCompletion < 0 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v13 = 77LL;
            goto LABEL_31;
          }
          return (unsigned int)AsyncCompletion;
        }
      }
    }
    v14 = GetLastError();
    AsyncCompletion = ERROR_HR_FROM_WIN32(v14);
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v13 = 73LL;
      goto LABEL_31;
    }
  }
  return (unsigned int)AsyncCompletion;
}
