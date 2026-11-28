/*
 * XREFs of ?CloseRequest@CHttpRequest@@IEAAXXZ @ 0x1801435E4
 * Callers:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180143520 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1801449A4 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1801459A0 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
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
