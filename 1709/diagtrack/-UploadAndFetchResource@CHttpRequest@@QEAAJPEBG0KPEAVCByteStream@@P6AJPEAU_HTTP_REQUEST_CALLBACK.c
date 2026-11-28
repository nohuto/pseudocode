/*
 * XREFs of ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1801459A0
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180143520 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?CloseRequest@CHttpRequest@@IEAAXXZ @ 0x1801435E4 (-CloseRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143608 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180145954 (-Stop@CTimer@@QEAAKXZ.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180145B5C (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::UploadAndFetchResource(
        CHttpRequest *this,
        LPCWSTR pswzServerName,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct CByteStream *a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        unsigned __int16 a8,
        unsigned __int16 *a9,
        int a10)
{
  struct CByteStream *v14; // rsi
  unsigned int v15; // eax
  unsigned int v16; // r9d
  int ConnectionAndSendRequest; // ebx
  int (*v18)(struct _HTTP_REQUEST_CALLBACK *); // r8
  void *v19; // r9
  CString *v20; // rcx
  __int64 v21; // rdx
  int (*v23)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-40h]
  void *v24; // [rsp+30h] [rbp-38h]
  unsigned __int64 v25; // [rsp+40h] [rbp-28h]
  DWORD TickCount; // [rsp+70h] [rbp+8h] BYREF

  if ( pswzServerName && a3 && (v14 = a5) != 0LL )
  {
    v15 = (*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a5 + 40LL))(a5);
    v16 = a4 | 4;
    if ( (a4 & 0xE) != 0 )
      v16 = a4;
    ConnectionAndSendRequest = CHttpRequest::CreateConnectionAndSendRequest(
                                 this,
                                 pswzServerName,
                                 a3,
                                 v16,
                                 v15,
                                 v23,
                                 v24,
                                 a8,
                                 v25,
                                 a9);
    if ( ConnectionAndSendRequest >= 0 )
    {
      TickCount = GetTickCount();
      ConnectionAndSendRequest = CHttpRequest::UploadData(this, v14, v18, v19);
      *((_DWORD *)this + 75) = CTimer::Stop((CTimer *)&TickCount);
      if ( ConnectionAndSendRequest >= 0 )
      {
        TickCount = GetTickCount();
        ConnectionAndSendRequest = CHttpRequest::DownloadData((HINTERNET *)this, 0, a10);
        *((_DWORD *)this + 76) = CTimer::Stop((CTimer *)&TickCount);
        if ( ConnectionAndSendRequest >= 0 )
        {
          ConnectionAndSendRequest = 0;
        }
        else
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v21 = 101LL;
            goto LABEL_11;
          }
        }
      }
      else
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v21 = 100LL;
LABEL_11:
          WPP_SF_D(
            *((_QWORD *)v20 + 2),
            v21,
            &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
            (unsigned int)ConnectionAndSendRequest);
        }
      }
    }
  }
  else
  {
    ConnectionAndSendRequest = -2147024809;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
  }
  CHttpRequest::CloseRequest(this);
  if ( !*((_BYTE *)this + 894) )
    CHttpRequest::CloseConnection(this);
  return (unsigned int)ConnectionAndSendRequest;
}
