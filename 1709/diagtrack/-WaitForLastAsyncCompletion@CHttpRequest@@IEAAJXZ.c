/*
 * XREFs of ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x180145D5C
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180144E38 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1801454A4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180145B5C (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1801430C0 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x180149E48 (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 */

__int64 __fastcall CHttpRequest::WaitForLastAsyncCompletion(CHttpRequest *this, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // eax
  DWORD LastError; // eax
  void *v8[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v8[0] = *((void **)this + 3);
  v8[1] = *((void **)this + 4);
  v9 = *((_QWORD *)this + 5);
  v5 = UtilWaitForMultipleObjects(L"CHttpRequest async operation", (v9 != 0) + 2, v8, a4, *((_DWORD *)this + 222));
  switch ( v5 )
  {
    case 0u:
      return *((unsigned int *)this + 14);
    case 1u:
      return 2147500036LL;
    case 2u:
      CHttpRequest::AbortRequest((HANDLE *)this);
      return 2147500036LL;
    case 0x102u:
      CHttpRequest::AbortRequest((HANDLE *)this);
      return 2147943860LL;
    default:
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v5);
      LastError = GetLastError();
      return ERROR_HR_FROM_WIN32(LastError);
  }
}
