/*
 * XREFs of ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180011330
 * Callers:
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180010384 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180010538 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180010830 (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x180010C60 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x180010E40 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180103F4C (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

void __fastcall CHttpRequest::EnterWinHttpRequest(CHttpRequest *this)
{
  _QWORD *v2; // rcx

  if ( *((_DWORD *)this + 30) )
  {
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 14));
    _InterlockedIncrement((volatile signed __int32 *)this + 32);
  }
  else
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_edc408277420311c0620a14e29640b53_Traceguids);
        v2 = WPP_GLOBAL_Control;
      }
      if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 )
        WPP_SF_d(v2[2], 10LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, 2147947423LL);
    }
  }
}
