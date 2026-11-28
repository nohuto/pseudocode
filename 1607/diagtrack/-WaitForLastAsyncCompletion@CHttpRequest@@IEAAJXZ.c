/*
 * XREFs of ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001123C
 * Callers:
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180010384 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180010538 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180010830 (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x180010C60 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 * Callees:
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x180010228 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x180104904 (WPP_SF_SD.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::WaitForLastAsyncCompletion(HANDLE *this)
{
  DWORD TickCount; // esi
  DWORD v3; // ebx
  DWORD v4; // eax
  int v5; // r8d
  _QWORD *v6; // rcx
  char v8; // al
  DWORD LastError; // eax
  HANDLE Handles[2]; // [rsp+30h] [rbp-28h] BYREF
  HANDLE v11; // [rsp+40h] [rbp-18h]

  Handles[0] = this[3];
  Handles[1] = this[4];
  v11 = this[5];
  TickCount = GetTickCount();
  v3 = WaitForMultipleObjectsEx((v11 != 0LL) + 2, Handles, 0, 0xFFFFFFFF, 0);
  v4 = GetTickCount();
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    if ( v4 < TickCount )
      v8 = v4 - TickCount - 1;
    else
      v8 = v4 - TickCount;
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 2), 28, v5, (unsigned int)L"CHttpRequest async operation", v8);
    v6 = WPP_GLOBAL_Control;
  }
  switch ( v3 )
  {
    case 0u:
      return *((unsigned int *)this + 14);
    case 1u:
      return 2147500036LL;
    case 2u:
      CHttpRequest::AbortRequest(this);
      return 2147500036LL;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 )
    WPP_SF_d(v6[2], 20LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v3);
  LastError = GetLastError();
  return ERROR_HR_FROM_WIN32(LastError);
}
