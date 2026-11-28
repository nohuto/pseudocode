/*
 * XREFs of ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180144E04
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180144E38 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1801454A4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x18014586C (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180145B5C (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180149240 (-Unlock@CLock@@QEAAXXZ.c)
 */

void __fastcall CHttpRequest::LeaveWinHttpRequest(CHttpRequest *this)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  CLock::Unlock((CHttpRequest *)((char *)this + 72));
  SetLastError(LastError);
}
