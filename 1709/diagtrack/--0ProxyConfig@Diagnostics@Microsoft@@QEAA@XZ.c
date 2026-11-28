/*
 * XREFs of ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800611EC
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800749B4 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006181C (-UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x18009363C (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::ProxyConfig *__fastcall Microsoft::Diagnostics::ProxyConfig::ProxyConfig(
        Microsoft::Diagnostics::ProxyConfig *this)
{
  char v3[32]; // [rsp+48h] [rbp+7h] BYREF
  char v4[32]; // [rsp+68h] [rbp+27h] BYREF

  _Mtx_init_in_situ(this, 258);
  std::wstring::wstring(v4, L"TelemetryProxyServer");
  std::wstring::wstring(v3, L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 80));
  std::wstring::_Tidy_deallocate((__int64)v3);
  std::wstring::_Tidy_deallocate((__int64)v4);
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 7LL;
  *((_WORD *)this + 200) = 0;
  std::wstring::wstring(v3, L"TelemetryProxyServer_PolicyManager");
  std::wstring::wstring(v4, L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 432));
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v3);
  *((_QWORD *)this + 96) = 0LL;
  *((_QWORD *)this + 97) = 7LL;
  *((_WORD *)this + 376) = 0;
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 101) = 7LL;
  *((_WORD *)this + 392) = 0;
  *((_QWORD *)this + 102) = 0LL;
  Microsoft::Diagnostics::ProxyConfig::UpdateTelemetryProxyOverride(this);
  return this;
}
