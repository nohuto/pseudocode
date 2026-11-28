/*
 * XREFs of ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180010160
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18000FE74 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x180010228 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x180010284 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180010934 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180011474 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x180011534 (-Lock@CLock@@QEAAJXZ.c)
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x180011BF4 (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 *     ?CloseRequest@CHttpRequest@@IEAAXXZ @ 0x180103F20 (-CloseRequest@CHttpRequest@@IEAAXXZ.c)
 */

void __fastcall CHttpRequest::CloseConnection(CHttpRequest *this)
{
  bool v1; // zf
  BOOL v3; // edi
  int v4; // r9d
  void *v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-28h]
  void *v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 62) == 0;
  v7[0] = *((void **)this + 3);
  v7[1] = *((void **)this + 6);
  if ( !v1 )
    CLock::Lock((CHttpRequest *)((char *)this + 200));
  v3 = *((_QWORD *)this + 1) == 0LL;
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
  if ( !v3 )
  {
    while ( !UtilWaitForMultipleObjects(L"CHttpRequest Waiting for WinHttp to complete", 2u, v7, v4, v6)
         && *((_DWORD *)this + 15) != 2048 )
      ;
  }
  if ( *((_DWORD *)this + 62) )
  {
    if ( *((_DWORD *)this + 64) )
      CLock::Unlock((CHttpRequest *)((char *)this + 200));
  }
}
