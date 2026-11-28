/*
 * XREFs of ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800884B0
 * Callers:
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18008839C (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 * Callees:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180079EFC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18007A404 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::FetchResource(
        HINTERNET *this,
        unsigned __int16 *a2,
        const WCHAR *a3,
        int a4,
        int (*a5)(struct _HTTP_REQUEST_CALLBACK *),
        void *a6,
        INTERNET_PORT a7,
        unsigned __int64 a8,
        unsigned __int16 *a9)
{
  int ConnectionAndSendRequest; // ebx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  int (*v14)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-30h]
  void *v15; // [rsp+30h] [rbp-28h]
  unsigned __int64 v16; // [rsp+40h] [rbp-18h]

  if ( a2 && a3 )
  {
    ConnectionAndSendRequest = CHttpRequest::CreateConnectionAndSendRequest(
                                 this,
                                 a2,
                                 a3,
                                 a4 & 0xFFFFFFF1 | 2,
                                 0,
                                 v14,
                                 v15,
                                 a7,
                                 v16,
                                 a9);
    if ( ConnectionAndSendRequest < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v13 = 115LL;
LABEL_13:
        WPP_SF_D(v12[2], v13, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, (unsigned int)ConnectionAndSendRequest);
      }
    }
    else
    {
      ConnectionAndSendRequest = CHttpRequest::DownloadData(this, 0);
      if ( ConnectionAndSendRequest >= 0 )
      {
        CHttpRequest::CloseConnection((CHttpRequest *)this);
        return 0;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v13 = 116LL;
        goto LABEL_13;
      }
    }
  }
  else
  {
    ConnectionAndSendRequest = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 114LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids);
  }
  return (unsigned int)ConnectionAndSendRequest;
}
