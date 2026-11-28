/*
 * XREFs of ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18007A404
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x180078E7C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x180079C98 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800884B0 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 * Callees:
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x18007A0A0 (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x18007A524 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x18007A578 (-Lock@CLock@@QEAAJXZ.c)
 */

void __fastcall CHttpRequest::CloseConnection(CHttpRequest *this)
{
  bool v1; // zf
  void *v3; // rcx
  BOOL v4; // edi
  void *v5; // rcx
  void *v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 62) == 0;
  v6[0] = *((void **)this + 3);
  v6[1] = *((void **)this + 6);
  if ( !v1 )
    CLock::Lock((CHttpRequest *)((char *)this + 200));
  v3 = (void *)*((_QWORD *)this + 2);
  v4 = !v3 || !*((_QWORD *)this + 1);
  if ( v3 )
  {
    WinHttpCloseHandle(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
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
  if ( !v4 )
  {
    while ( !(unsigned int)UtilWaitForMultipleObjects(L"CHttpRequest Waiting for WinHttp to complete", 2u, v6)
         && *((_DWORD *)this + 15) != 2048 )
      ;
  }
  if ( *((_DWORD *)this + 62) )
  {
    if ( *((_DWORD *)this + 64) )
      CLock::Unlock((CHttpRequest *)((char *)this + 200));
  }
}
