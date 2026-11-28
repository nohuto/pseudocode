/*
 * XREFs of ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143608
 * Callers:
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1801449A4 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1801459A0 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 * Callees:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180143520 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_SSDD @ 0x180145FF8 (WPP_SF_SSDD.c)
 */

__int64 __fastcall CHttpRequest::CreateConnectionAndSendRequest(
        CHttpRequest *this,
        LPCWSTR pswzServerName,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        unsigned __int16 a8,
        unsigned __int64 a9,
        unsigned __int16 *a10)
{
  int v14; // edx
  int ConnectionAndSendRequestImpl; // ebx
  int v16; // r8d
  int (*v18)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-50h]
  int (*v19)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-50h]
  void *v20; // [rsp+30h] [rbp-48h]
  void *v21; // [rsp+30h] [rbp-48h]
  unsigned __int64 v22; // [rsp+40h] [rbp-38h]
  unsigned __int64 v23; // [rsp+40h] [rbp-38h]

  ConnectionAndSendRequestImpl = CHttpRequest::CreateConnectionAndSendRequestImpl(
                                   this,
                                   pswzServerName,
                                   a3,
                                   a4,
                                   a5,
                                   v18,
                                   v20,
                                   a8,
                                   v22,
                                   a10);
  if ( ConnectionAndSendRequestImpl >= 0 )
    return (unsigned int)ConnectionAndSendRequestImpl;
  if ( (a4 & 0xC00) != 0x800 || ConnectionAndSendRequestImpl != -2147012721 )
    goto LABEL_9;
  if ( *((_DWORD *)this + 225) == 1 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
    CHttpRequest::CloseConnection(this);
    ConnectionAndSendRequestImpl = CHttpRequest::CreateConnectionAndSendRequestImpl(
                                     this,
                                     pswzServerName,
                                     a3,
                                     a4 | 0x400,
                                     a5,
                                     v19,
                                     v21,
                                     a8,
                                     v23,
                                     a10);
LABEL_9:
    if ( ConnectionAndSendRequestImpl >= 0 )
      return (unsigned int)ConnectionAndSendRequestImpl;
  }
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_SSDD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v14,
      v16,
      (_DWORD)pswzServerName,
      (__int64)a3,
      ConnectionAndSendRequestImpl,
      *((_DWORD *)this + 225));
  return (unsigned int)ConnectionAndSendRequestImpl;
}
