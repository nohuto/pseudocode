/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800913B0
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0QEBGAEAK0@Z @ 0x180082920 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tra.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x180091578 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
        unsigned __int16 **a1,
        int *a2,
        unsigned int *a3,
        int *a4)
{
  HRESULT Instance; // ebx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const char *v12; // r9
  __int64 result; // rax
  HRESULT v14; // [rsp+30h] [rbp-78h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-60h] BYREF
  HRESULT *v17; // [rsp+68h] [rbp-40h]
  int v18; // [rsp+70h] [rbp-38h]
  int v19; // [rsp+74h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ppv[1] = (LPVOID)-2LL;
  try
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_FlightSettingsAPIBroker,
                 0LL,
                 1u,
                 &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
                 ppv);
    v14 = Instance;
    if ( Instance >= 0 )
    {
      if ( a1 )
        *a2 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], a1);
      else
        *a2 = -2147024809;
      if ( a3 )
        *a4 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], a3);
      else
        *a4 = -2147024809;
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppv);
      result = 0LL;
    }
    else
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        v17 = &v14;
        v18 = 4;
        v19 = 0;
        TlgWrite(v9, &unk_1801E216A, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        Instance = v14;
      }
      if ( Instance < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)Instance);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppv);
      result = (unsigned int)Instance;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           v12);
  }
  return result;
}
