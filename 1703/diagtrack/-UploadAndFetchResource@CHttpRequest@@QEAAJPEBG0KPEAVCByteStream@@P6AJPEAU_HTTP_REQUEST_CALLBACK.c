/*
 * XREFs of ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18001C46C
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18001C758 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?CloseRequest@CHttpRequest@@IEAAXXZ @ 0x18001C814 (-CloseRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x18001C988 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18001CE0C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18001CEF0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x18001DBC8 (-Stop@CTimer@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::UploadAndFetchResource(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        LPCWSTR pwszReferrer,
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
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  int (*v23)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-40h]
  void *v24; // [rsp+30h] [rbp-38h]
  unsigned __int64 v25; // [rsp+40h] [rbp-28h]
  DWORD TickCount; // [rsp+70h] [rbp+8h] BYREF

  if ( a2 && pwszReferrer && (v14 = a5) != 0LL )
  {
    v15 = (*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a5 + 40LL))(a5);
    v16 = a4 | 4;
    if ( (a4 & 0xE) != 0 )
      v16 = a4;
    ConnectionAndSendRequest = CHttpRequest::CreateConnectionAndSendRequest(
                                 this,
                                 a2,
                                 pwszReferrer,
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
        ConnectionAndSendRequest = CHttpRequest::DownloadData(this, 0, a10);
        *((_DWORD *)this + 76) = CTimer::Stop((CTimer *)&TickCount);
        if ( ConnectionAndSendRequest >= 0 )
        {
          ConnectionAndSendRequest = 0;
        }
        else
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v21 = 98LL;
            goto LABEL_11;
          }
        }
      }
      else
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v21 = 97LL;
LABEL_11:
          WPP_SF_D(
            v20[2],
            v21,
            &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids,
            (unsigned int)ConnectionAndSendRequest);
        }
      }
    }
  }
  else
  {
    ConnectionAndSendRequest = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids);
  }
  CHttpRequest::CloseRequest(this);
  if ( !*((_BYTE *)this + 882) )
    CHttpRequest::CloseConnection(this);
  return (unsigned int)ConnectionAndSendRequest;
}
