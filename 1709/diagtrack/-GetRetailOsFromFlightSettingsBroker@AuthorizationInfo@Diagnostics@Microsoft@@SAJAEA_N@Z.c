/*
 * XREFs of ?GetRetailOsFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1800911F8
 * Callers:
 *     ?AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefinition@23@@Z @ 0x1800548E8 (-AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefi.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::GetRetailOsFromFlightSettingsBroker(bool *a1)
{
  HRESULT Instance; // ebx
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // ebx
  _WORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  HRESULT v11; // [rsp+34h] [rbp-54h] BYREF
  LPVOID v12[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  HRESULT *v14; // [rsp+68h] [rbp-20h]
  __int64 v15; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12[1] = (LPVOID)-2LL;
  try
  {
    *a1 = 1;
    v12[0] = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_FlightSettingsAPIBroker,
                 0LL,
                 1u,
                 &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
                 v12);
    v11 = Instance;
    if ( Instance >= 0 )
    {
      v10[0] = 0;
      v8 = (*(__int64 (__fastcall **)(LPVOID, _WORD *))(*(_QWORD *)v12[0] + 112LL))(v12[0], v10);
      v9 = v8;
      if ( v8 >= 0 )
      {
        *a1 = v10[0] == 0xFFFF;
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x12E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v8);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v12);
        result = v9;
      }
    }
    else
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        v14 = &v11;
        v15 = 4LL;
        TlgWrite(v3, &unk_1801E2120, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        Instance = v11;
      }
      if ( Instance < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)Instance);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v12);
      result = (unsigned int)Instance;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           v6);
  }
  return result;
}
