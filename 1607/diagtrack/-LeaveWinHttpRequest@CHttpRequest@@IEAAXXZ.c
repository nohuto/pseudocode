/*
 * XREFs of ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800112F8
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180010538 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x180010C60 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x180010E40 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180103F4C (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180011474 (-Unlock@CLock@@QEAAXXZ.c)
 */

void __fastcall CHttpRequest::LeaveWinHttpRequest(CHttpRequest *this)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  CLock::Unlock((CHttpRequest *)((char *)this + 72));
  SetLastError(LastError);
}
