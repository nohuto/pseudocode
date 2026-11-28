/*
 * XREFs of ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C48
 * Callers:
 *     ?PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z @ 0x18007F574 (-PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z.c)
 *     _Microsoft::Diagnostics::CAuthorizationInfo::PopulateScriptingPermissions_::_1_::dtor$2 @ 0x180098526 (_Microsoft--Diagnostics--CAuthorizationInfo--PopulateScriptingPermissions_--_1_--dtor$2.c)
 *     ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BF904 (--1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D0F48 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EndpointConfig::EndpointConfig_::_1_::dtor$4 @ 0x1800D11CC (_Microsoft--Diagnostics--EndpointConfig--EndpointConfig_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EndpointConfig::EndpointConfig_::_1_::dtor$9 @ 0x1800D120C (_Microsoft--Diagnostics--EndpointConfig--EndpointConfig_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EndpointConfig::EndpointConfig_::_1_::dtor$15 @ 0x1800D124C (_Microsoft--Diagnostics--EndpointConfig--EndpointConfig_--_1_--dtor$15.c)
 *     ??1EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D12CC (--1EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CProxyConfig::CProxyConfig_::_1_::dtor$2 @ 0x180104BB6 (_Microsoft--Diagnostics--CProxyConfig--CProxyConfig_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CProxyConfig::CProxyConfig_::_1_::dtor$5 @ 0x180104BDA (_Microsoft--Diagnostics--CProxyConfig--CProxyConfig_--_1_--dtor$5.c)
 * Callees:
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180006EB8 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1800BC9EC (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BCA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<std::wstring>::`vftable';
  if ( *((_BYTE *)a1 + 104) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) )
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver((_RTL_CRITICAL_SECTION *)pv, a1);
    else
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
        (const char *)0x15);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>((char *)a1 + 224);
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>((char *)a1 + 216);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 184),
    v2);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 152),
    v3);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 112),
    v4);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 72),
    v5);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 40),
    v6);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8),
    v7);
}
