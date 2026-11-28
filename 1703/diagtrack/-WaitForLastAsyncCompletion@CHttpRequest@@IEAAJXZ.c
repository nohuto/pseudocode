/*
 * XREFs of ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001D600
 * Callers:
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x18001C988 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18001CB14 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18001CE0C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x18001D130 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 * Callees:
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x18001C838 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x18001DA2C (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::WaitForLastAsyncCompletion(void **this, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // eax
  DWORD LastError; // eax
  unsigned int v8; // [rsp+20h] [rbp-38h]
  void *v9[2]; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+40h] [rbp-18h]

  v9[0] = this[3];
  v9[1] = this[4];
  v10 = this[5];
  v5 = UtilWaitForMultipleObjects(L"CHttpRequest async operation", (v10 != 0LL) + 2, v9, a4, v8);
  switch ( v5 )
  {
    case 0u:
      return *((unsigned int *)this + 14);
    case 1u:
      return 2147500036LL;
    case 2u:
      CHttpRequest::AbortRequest(this);
      return 2147500036LL;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids, v5);
  LastError = GetLastError();
  return ERROR_HR_FROM_WIN32(LastError);
}
