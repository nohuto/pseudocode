/*
 * XREFs of ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x18000FBF0
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x180089180 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1@Z @ 0x1800A3258 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ?Initialize@CLock@@QEAAJXZ @ 0x1800114E4 (-Initialize@CLock@@QEAAJXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::Init(CHttpRequest *this, void *a2)
{
  int v4; // ebx
  HANDLE EventW; // rax
  HANDLE v6; // rax
  HANDLE v7; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  DWORD LastError; // eax
  DWORD v12; // eax
  DWORD v13; // eax
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx

  v4 = CLock::Initialize((CHttpRequest *)((char *)this + 72));
  if ( v4 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v10 = 11LL;
LABEL_16:
    WPP_SF_d(v9[2], v10, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, (unsigned int)v4);
    goto LABEL_11;
  }
  v4 = CLock::Initialize((CHttpRequest *)((char *)this + 136));
  if ( v4 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v10 = 12LL;
    goto LABEL_16;
  }
  v4 = CLock::Initialize((CHttpRequest *)((char *)this + 200));
  if ( v4 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v10 = 13LL;
    goto LABEL_16;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 3) = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v4 = ERROR_HR_FROM_WIN32(LastError);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_11;
      v10 = 14LL;
      goto LABEL_16;
    }
  }
  if ( !*((_QWORD *)this + 4) )
  {
    v6 = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 4) = v6;
    if ( !v6 )
    {
      v12 = GetLastError();
      v4 = ERROR_HR_FROM_WIN32(v12);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_11;
      v10 = 15LL;
      goto LABEL_16;
    }
  }
  if ( *((_QWORD *)this + 6) || (v7 = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 6) = v7) != 0LL) )
  {
    *((_QWORD *)this + 5) = a2;
    v4 = 0;
    goto LABEL_11;
  }
  v13 = GetLastError();
  v4 = ERROR_HR_FROM_WIN32(v13);
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v10 = 16LL;
    goto LABEL_16;
  }
LABEL_11:
  if ( v4 < 0 )
  {
    v14 = (void *)*((_QWORD *)this + 3);
    if ( v14 )
    {
      CloseHandle(v14);
      *((_QWORD *)this + 3) = 0LL;
    }
    v15 = (void *)*((_QWORD *)this + 4);
    if ( v15 )
    {
      CloseHandle(v15);
      *((_QWORD *)this + 4) = 0LL;
    }
    v16 = (void *)*((_QWORD *)this + 6);
    if ( v16 )
    {
      CloseHandle(v16);
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  return (unsigned int)v4;
}
