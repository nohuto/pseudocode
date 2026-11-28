/*
 * XREFs of ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D66C
 * Callers:
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x18001C988 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18001CB14 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18001CE0C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x18001D130 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x18001D218 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x18001D948 (-Unlock@CLock@@QEAAXXZ.c)
 */

void __fastcall CHttpRequest::LeaveWinHttpRequest(CHttpRequest *this)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  CLock::Unlock((CHttpRequest *)((char *)this + 72));
  SetLastError(LastError);
}
