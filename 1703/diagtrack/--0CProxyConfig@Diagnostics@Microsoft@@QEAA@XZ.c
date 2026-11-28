/*
 * XREFs of ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A13C
 * Callers:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000C1B8 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180019F24 (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x180074CD0 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ??$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007707C (--$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA-AV-$uni.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::CProxyConfig *__fastcall Microsoft::Diagnostics::CProxyConfig::CProxyConfig(
        Microsoft::Diagnostics::CProxyConfig *this)
{
  _BYTE v3[32]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE Src[32]; // [rsp+68h] [rbp+27h] BYREF

  std::wstring::wstring(Src, L"TelemetryProxyServer");
  std::wstring::wstring(v3, (void *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(this, 1);
  std::wstring::_Tidy_deallocate_only(v3);
  std::wstring::_Tidy_deallocate_only(Src);
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 7LL;
  *((_WORD *)this + 160) = 0;
  std::wstring::wstring(v3, L"TelemetryProxyServer_PolicyManager");
  std::wstring::wstring(Src, (void *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
    (Microsoft::Diagnostics::CProxyConfig *)((char *)this + 352),
    1);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v3);
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 7LL;
  *((_WORD *)this + 336) = 0;
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 91) = 7LL;
  *((_WORD *)this + 352) = 0;
  std::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>((char *)this + 736);
  std::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>((char *)this + 744);
  _Mtx_init_in_situ((Microsoft::Diagnostics::CProxyConfig *)((char *)this + 752), 258);
  *(_QWORD *)((char *)this + 836) = 0LL;
  Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride(this, 1);
  *((_DWORD *)this + 208) = *((_QWORD *)this + 90) != 0LL ? 2 : 0;
  return this;
}
