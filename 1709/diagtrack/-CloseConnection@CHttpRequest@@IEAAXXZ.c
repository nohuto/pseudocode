/*
 * XREFs of ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180143520
 * Callers:
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1801430C0 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143608 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1801449A4 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1801459A0 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 * Callees:
 *     ?CloseRequest@CHttpRequest@@IEAAXXZ @ 0x1801435E4 (-CloseRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x1801491DC (-Lock@CLock@@QEAAJXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180149240 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x180149E48 (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 */

void __fastcall CHttpRequest::CloseConnection(CHttpRequest *this)
{
  bool v1; // zf
  __int64 v3; // rdi
  int v4; // r9d
  void *v5; // rcx
  void *v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 62) == 0;
  v6[0] = *((void **)this + 3);
  v6[1] = *((void **)this + 6);
  if ( !v1 )
    CLock::Lock((CHttpRequest *)((char *)this + 200));
  v3 = *((_QWORD *)this + 1);
  CHttpRequest::CloseRequest(this);
  v5 = (void *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    WinHttpCloseHandle(v5);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *((_DWORD *)this + 16) && *(_QWORD *)this )
  {
    WinHttpCloseHandle(*(HINTERNET *)this);
    *(_QWORD *)this = 0LL;
  }
  if ( v3 )
  {
    while ( !UtilWaitForMultipleObjects(L"CHttpRequest Waiting for WinHttp to complete", 2u, v6, v4, 0xFFFFFFFF)
         && *((_DWORD *)this + 15) != 2048 )
      ;
  }
  if ( *((_DWORD *)this + 62) )
  {
    if ( *((_DWORD *)this + 64) )
      CLock::Unlock((CHttpRequest *)((char *)this + 200));
  }
}
