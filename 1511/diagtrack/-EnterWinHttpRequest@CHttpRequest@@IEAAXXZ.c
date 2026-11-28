/*
 * XREFs of ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18007A558
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x180079868 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1800798F4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180079CF4 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180079EFC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18007A118 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     ?Lock@CLock@@QEAAJXZ @ 0x18007A578 (-Lock@CLock@@QEAAJXZ.c)
 */

void __fastcall CHttpRequest::EnterWinHttpRequest(CHttpRequest *this)
{
  int v1; // eax

  v1 = CLock::Lock((CHttpRequest *)((char *)this + 72));
  if ( v1 < 0 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10LL,
      &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids,
      (unsigned int)v1);
}
