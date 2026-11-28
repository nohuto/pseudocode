/*
 * XREFs of ?FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180160440
 * Callers:
 *     ?FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180161EF0 (-FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800181BC (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800343A4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EB7C (-GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTenant::FlushToRegistry(Microsoft::Diagnostics::CTenant *this)
{
  int v2; // eax
  WCHAR *SettingsKey; // rax
  int Key; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  Microsoft::Diagnostics::CBandwidthMonitor *v8; // rcx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-58h]
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( Microsoft::Diagnostics::CTenant::IsEnabled(this) )
  {
    v2 = _Mtx_lock((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
    if ( v2 )
      std::_Throw_C_error(v2);
    hKey[0] = 0LL;
    SettingsKey = (WCHAR *)Microsoft::Diagnostics::CTenant::GetSettingsKey((__int64)this, v12);
    if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
      SettingsKey = *(WCHAR **)SettingsKey;
    Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, SettingsKey, hKey, 0LL, v10, 0);
    if ( Key < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
        (const char *)(unsigned int)Key);
    std::wstring::_Tidy_deallocate_only((__int64)v12);
    if ( hKey[0] )
    {
      v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             hKey[0],
             L"DailyUploadQuotaInBytes",
             *((_DWORD *)this + 22));
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x42,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v6);
      v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"DiskSizeInBytes", *((_DWORD *)this + 23));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v7);
      v8 = (Microsoft::Diagnostics::CBandwidthMonitor *)*((_QWORD *)this + 14);
      if ( v8 )
        Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(v8);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      v9 = _Mtx_unlock((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    else
    {
      v5 = _Mtx_unlock((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
      if ( v5 )
        std::_Throw_C_error(v5);
    }
  }
}
