/*
 * XREFs of ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x180078E7C
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800D6E44 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180079840 (-Stop@CTimer@@QEAAKXZ.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180079CF4 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180079EFC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18007A404 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 *     WPP_SF_SSD @ 0x18010269C (WPP_SF_SSD.c)
 */

__int64 __fastcall CHttpRequest::UploadAndFetchResource(
        CHttpRequest *this,
        LPCWSTR pswzServerName,
        LPCWSTR pwszReferrer,
        unsigned int a4,
        struct CByteStream *a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        unsigned __int16 a8,
        unsigned __int16 *a9,
        DWORD TickCount)
{
  unsigned int v10; // edi
  unsigned int v14; // eax
  int v15; // edx
  int ConnectionAndSendRequest; // ebx
  int v17; // r8d
  int (*v18)(struct _HTTP_REQUEST_CALLBACK *); // r8
  void *v19; // r9
  int v20; // r8d
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  int (*v24)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-40h]
  void *v25; // [rsp+30h] [rbp-38h]
  unsigned __int64 v26; // [rsp+40h] [rbp-28h]

  v10 = a4;
  if ( pswzServerName && pwszReferrer && a5 )
  {
    if ( (a4 & 0xE) == 0 )
      v10 = a4 | 4;
    v14 = (*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a5 + 40LL))(a5);
    ConnectionAndSendRequest = CHttpRequest::CreateConnectionAndSendRequest(
                                 this,
                                 pswzServerName,
                                 pwszReferrer,
                                 v10,
                                 v14,
                                 v24,
                                 v25,
                                 a8,
                                 v26,
                                 a9);
    if ( ConnectionAndSendRequest < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_SSD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v15,
          v17,
          (_DWORD)pswzServerName,
          (__int64)pwszReferrer,
          ConnectionAndSendRequest);
    }
    else
    {
      TickCount = GetTickCount();
      ConnectionAndSendRequest = CHttpRequest::UploadData(this, a5, v18, v19);
      *((_DWORD *)this + 75) = CTimer::Stop((CTimer *)&TickCount);
      if ( ConnectionAndSendRequest < 0 )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v23 = 94LL;
LABEL_17:
          WPP_SF_D(
            v22[2],
            v23,
            &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids,
            (unsigned int)ConnectionAndSendRequest);
        }
      }
      else
      {
        TickCount = GetTickCount();
        ConnectionAndSendRequest = CHttpRequest::DownloadData(this, 0, v20);
        *((_DWORD *)this + 76) = CTimer::Stop((CTimer *)&TickCount);
        if ( ConnectionAndSendRequest >= 0 )
        {
          CHttpRequest::CloseConnection(this);
          return 0;
        }
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v23 = 95LL;
          goto LABEL_17;
        }
      }
    }
  }
  else
  {
    ConnectionAndSendRequest = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids);
  }
  return (unsigned int)ConnectionAndSendRequest;
}
