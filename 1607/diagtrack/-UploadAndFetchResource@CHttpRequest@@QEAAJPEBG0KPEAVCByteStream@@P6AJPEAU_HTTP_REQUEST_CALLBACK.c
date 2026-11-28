/*
 * XREFs of ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18000FE74
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x180089180 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180010160 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180010384 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180010830 (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180010934 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180011708 (-Stop@CTimer@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?CloseRequest@CHttpRequest@@IEAAXXZ @ 0x180103F20 (-CloseRequest@CHttpRequest@@IEAAXXZ.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::UploadAndFetchResource(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct CByteStream *a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        unsigned __int16 a8,
        unsigned __int16 *a9,
        int a10)
{
  unsigned int v10; // ebx
  struct CByteStream *v14; // rsi
  unsigned int v15; // eax
  int ConnectionAndSendRequest; // ebx
  int (*v17)(struct _HTTP_REQUEST_CALLBACK *); // r8
  void *v18; // r9
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  int (*v22)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-40h]
  void *v23; // [rsp+30h] [rbp-38h]
  unsigned __int64 v24; // [rsp+40h] [rbp-28h]
  DWORD TickCount; // [rsp+78h] [rbp+10h] BYREF

  v10 = a4;
  if ( a2 && a3 && (v14 = a5) != 0LL )
  {
    if ( (a4 & 0xE) == 0 )
      v10 = a4 | 4;
    v15 = (*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a5 + 40LL))(a5);
    ConnectionAndSendRequest = CHttpRequest::CreateConnectionAndSendRequest(
                                 this,
                                 a2,
                                 a3,
                                 v10,
                                 v15,
                                 v22,
                                 v23,
                                 a8,
                                 v24,
                                 a9);
    if ( ConnectionAndSendRequest >= 0 )
    {
      TickCount = GetTickCount();
      ConnectionAndSendRequest = CHttpRequest::UploadData(this, v14, v17, v18);
      *((_DWORD *)this + 75) = CTimer::Stop((CTimer *)&TickCount);
      if ( ConnectionAndSendRequest >= 0 )
      {
        TickCount = GetTickCount();
        ConnectionAndSendRequest = CHttpRequest::DownloadData(this, 0, a10);
        *((_DWORD *)this + 76) = CTimer::Stop((CTimer *)&TickCount);
        if ( ConnectionAndSendRequest >= 0 )
        {
          CHttpRequest::CloseRequest(this);
          if ( !*((_BYTE *)this + 866) )
            CHttpRequest::CloseConnection(this);
          return 0;
        }
        else
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v20 = 98LL;
            goto LABEL_11;
          }
        }
      }
      else
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v20 = 97LL;
LABEL_11:
          WPP_SF_d(
            v19[2],
            v20,
            &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
            (unsigned int)ConnectionAndSendRequest);
        }
      }
    }
  }
  else
  {
    ConnectionAndSendRequest = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
  }
  return (unsigned int)ConnectionAndSendRequest;
}
