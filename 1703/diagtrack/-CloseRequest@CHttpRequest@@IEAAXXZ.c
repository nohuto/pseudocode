/*
 * XREFs of ?CloseRequest@CHttpRequest@@IEAAXXZ @ 0x18001C814
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18001C46C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18001C758 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x18001C894 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHttpRequest::CloseRequest(CHttpRequest *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    WinHttpCloseHandle(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
}
