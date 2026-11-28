/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800AEBD4
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
        unsigned __int16 **a1,
        int *a2,
        unsigned int *a3,
        int *a4)
{
  HRESULT Instance; // ebx
  const GUID *v9; // r8
  const GUID *v10; // r9
  HRESULT v12; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-11h] BYREF
  HRESULT *v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+74h] [rbp+1Bh]

  ppv[1] = (LPVOID)-2LL;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_68aa1716_aeba_47f0_90dd_31b916c7f607, ppv);
  v12 = Instance;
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
    Instance = 0;
  }
  else if ( (unsigned int)hProvider > 4
         && (qword_1801CD860 & 0x1000000) != 0
         && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
  {
    v15 = &v12;
    v16 = 4;
    v17 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D88C, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    Instance = v12;
  }
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppv);
  return (unsigned int)Instance;
}
