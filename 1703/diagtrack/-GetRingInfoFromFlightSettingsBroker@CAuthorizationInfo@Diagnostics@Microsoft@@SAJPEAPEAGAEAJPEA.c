/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800F5040
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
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
  HRESULT v14; // [rsp+30h] [rbp-88h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-70h] BYREF
  HRESULT *v17; // [rsp+68h] [rbp-50h]
  int v18; // [rsp+70h] [rbp-48h]
  int v19; // [rsp+74h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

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
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v17 = &v14;
        v18 = 4;
        v19 = 0;
        TlgWrite(v9, &unk_1801CBAC6, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        Instance = v14;
      }
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppv);
      result = (unsigned int)Instance;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           v12);
  }
  return result;
}
