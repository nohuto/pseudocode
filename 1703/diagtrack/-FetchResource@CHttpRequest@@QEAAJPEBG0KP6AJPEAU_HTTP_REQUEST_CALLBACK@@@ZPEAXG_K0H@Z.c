/*
 * XREFs of ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x18001C894
 * Callers:
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18001D7DC (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 * Callees:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18001C758 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?CloseRequest@CHttpRequest@@IEAAXXZ @ 0x18001C814 (-CloseRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18001CE0C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18001CEF0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::FetchResource(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        int a4,
        int (*a5)(struct _HTTP_REQUEST_CALLBACK *),
        void *a6,
        unsigned __int16 a7,
        unsigned __int64 a8,
        unsigned __int16 *a9)
{
  int ConnectionAndSendRequest; // ebx
  int (*v12)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-30h]
  void *v13; // [rsp+30h] [rbp-28h]
  unsigned __int64 v14; // [rsp+40h] [rbp-18h]

  if ( a2 && a3 )
  {
    ConnectionAndSendRequest = CHttpRequest::CreateConnectionAndSendRequest(
                                 this,
                                 a2,
                                 a3,
                                 a4 & 0xFFFFFFF1 | 2,
                                 0,
                                 v12,
                                 v13,
                                 a7,
                                 v14,
                                 a9);
    if ( ConnectionAndSendRequest >= 0 )
    {
      ConnectionAndSendRequest = CHttpRequest::DownloadData(this, 0, 1);
      if ( ConnectionAndSendRequest >= 0 )
      {
        ConnectionAndSendRequest = 0;
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          118LL,
          &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids,
          (unsigned int)ConnectionAndSendRequest);
      }
    }
  }
  else
  {
    ConnectionAndSendRequest = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids);
  }
  CHttpRequest::CloseRequest(this);
  if ( !*((_BYTE *)this + 882) )
    CHttpRequest::CloseConnection(this);
  return (unsigned int)ConnectionAndSendRequest;
}
