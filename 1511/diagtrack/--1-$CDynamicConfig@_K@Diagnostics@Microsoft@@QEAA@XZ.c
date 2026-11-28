/*
 * XREFs of ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EB9C
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006D560 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor$12 @ 0x18008FC5B (_Microsoft--Diagnostics--CSettingsManager--DownloadSettingsForNamespace_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$13 @ 0x1800973FD (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$13.c)
 * Callees:
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180006EB8 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1800BC9EC (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BCA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::~CDynamicConfig<unsigned __int64>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::`vftable';
  if ( *((_BYTE *)a1 + 32) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) )
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver((_RTL_CRITICAL_SECTION *)pv, a1);
    else
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xFB,
        (unsigned int)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
        (const char *)0x15,
        v2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>((char *)a1 + 152);
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>((char *)a1 + 144);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 112));
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 80));
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 40));
}
