/*
 * XREFs of ??0CHttpRequest@@QEAA@XZ @ 0x18001C1CC
 * Callers:
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAVCWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1KKKK@Z @ 0x180005F34 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800710BC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

CHttpRequest *__fastcall CHttpRequest::CHttpRequest(CHttpRequest *this)
{
  BOOL v2; // eax
  bool v3; // zf
  CHttpRequest *result; // rax
  DWORD LastError; // eax
  int v6; // [rsp+28h] [rbp-140h]
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF

  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 14) = (char *)this + 72;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 22) = (char *)this + 136;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *((_QWORD *)this + 30) = (char *)this + 200;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_DWORD *)this + 216) = -1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 120000;
  *((_DWORD *)this + 78) = 60000;
  *((_DWORD *)this + 79) = 30000;
  *((_DWORD *)this + 80) = 30000;
  *((_DWORD *)this + 232) = 0;
  *((_DWORD *)this + 222) = 0;
  *((_QWORD *)this + 109) = 0LL;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( GetVersionExW(&VersionInformation) )
  {
    v2 = VersionInformation.dwMajorVersion >= 6;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 103LL, &WPP_1be5c1090e5030457e857519c416814d_Traceguids, LastError);
    }
    v2 = 0;
  }
  *((_DWORD *)this + 16) = v2;
  *((_BYTE *)this + 880) = 0;
  v3 = UtilRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\Configuration\\CfgClient\\RegistryFlightValues",
         L"WerEnablePriorityHintVeryLow",
         1u,
         0LL,
         v6) == 0;
  *((_BYTE *)this + 882) = 0;
  result = this;
  *((_BYTE *)this + 881) = !v3;
  return result;
}
