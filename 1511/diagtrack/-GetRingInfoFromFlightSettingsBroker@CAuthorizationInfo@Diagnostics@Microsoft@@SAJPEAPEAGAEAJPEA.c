/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800BDF38
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z @ 0x18007F574 (-PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180080C2C (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
        unsigned __int16 **a1,
        int *a2,
        unsigned int *a3,
        int *a4)
{
  HRESULT v8; // ebx
  const struct _TlgProvider_t *v9; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  HRESULT v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  _BYTE pData[32]; // [rsp+48h] [rbp-38h] BYREF
  HRESULT *v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+70h] [rbp-10h]
  int v17; // [rsp+74h] [rbp-Ch]

  v13 = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4, &ppv);
  v12 = v8;
  if ( v8 >= 0 )
  {
    if ( a1 )
      *a2 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **))(*(_QWORD *)ppv + 56LL))(ppv, a1);
    else
      *a2 = -2147024809;
    if ( a3 )
      *a4 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, a3);
    else
      *a4 = -2147024809;
    v8 = 0;
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v15 = &v12;
    v16 = 4;
    v17 = 0;
    TlgWrite(v9, &unk_1801298E0, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v8 = v12;
  }
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
