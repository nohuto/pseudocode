/*
 * XREFs of ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801402B0
 * Callers:
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180142640 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005D8BC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800CA4BC (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180140440 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tenant::FlushToRegistry(Microsoft::Diagnostics::Tenant *this)
{
  int v2; // eax
  __int64 SettingsKey; // rax
  int Key; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v8; // rcx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-58h]
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( Microsoft::Diagnostics::Tenant::IsEnabled(this) )
  {
    v2 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
    if ( v2 )
      std::_Throw_C_error(v2);
    hKey[0] = 0LL;
    SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(this, v12);
    if ( *(_QWORD *)(SettingsKey + 24) >= 8uLL )
      SettingsKey = *(_QWORD *)SettingsKey;
    Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
            HKEY_LOCAL_MACHINE,
            (LPCWSTR)SettingsKey,
            hKey,
            0LL,
            v10,
            0);
    if ( Key < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
        (const char *)(unsigned int)Key);
    std::wstring::_Tidy_deallocate((__int64)v12);
    if ( hKey[0] )
    {
      v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             hKey[0],
             (const WCHAR *)L"DailyUploadQuotaInBytes",
             *((_DWORD *)this + 22));
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          52LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v6);
      v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             hKey[0],
             (const WCHAR *)L"DiskSizeInBytes",
             *((_DWORD *)this + 23));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v7);
      v8 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 14);
      if ( v8 )
        Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(v8);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      v9 = _Mtx_unlock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    else
    {
      v5 = _Mtx_unlock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
      if ( v5 )
        std::_Throw_C_error(v5);
    }
  }
}
