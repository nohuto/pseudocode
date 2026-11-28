/*
 * XREFs of ?EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180081510
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18007BBF4 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::EstablishOneSettingsVersion(
        Microsoft::Diagnostics::SettingsManager *this)
{
  char *v2; // rbx
  int v3; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+28h] [rbp-40h]
  char v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = -2LL;
  *((_DWORD *)this + 2) = 3;
  v3 = 0;
  std::wstring::wstring(v5, L"OneSettingsVersion");
  Microsoft::Diagnostics::SettingsManager::GetSetting(this, v5, &v3);
  std::wstring::_Tidy_deallocate((__int64)v5);
  if ( v3 == 2 )
  {
    *((_DWORD *)this + 2) = 2;
    v2 = std::wstring::wstring(v5, L"https://settings-win.data.microsoft.com/settings/v2.0/");
    std::wstring::operator=((_OWORD *)this + 36, (__int64)v2);
    std::wstring::_Tidy_deallocate((__int64)v2);
  }
}
