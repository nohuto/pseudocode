/*
 * XREFs of ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104A1C
 * Callers:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008C08 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x1800BCCE0 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ??$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180104964 (--$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$u.c)
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801050F0 (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::CProxyConfig *__fastcall Microsoft::Diagnostics::CProxyConfig::CProxyConfig(
        Microsoft::Diagnostics::CProxyConfig *this)
{
  void *v3[4]; // [rsp+48h] [rbp-39h] BYREF
  void *v4[4]; // [rsp+68h] [rbp-19h] BYREF
  void *Src[4]; // [rsp+88h] [rbp+7h] BYREF
  void *v6[4]; // [rsp+A8h] [rbp+27h] BYREF

  std::wstring::wstring(Src, (void **)L"TelemetryProxyServer");
  std::wstring::wstring(v3, (void **)L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(this, (__int64)&unk_1801770B8, v3, Src, 1);
  std::wstring::_Tidy(v3, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::wstring(v6, (void **)L"TelemetryProxyServer_PolicyManager");
  std::wstring::wstring(v4, (void **)L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
    (Microsoft::Diagnostics::CProxyConfig *)((char *)this + 232),
    (__int64)&unk_1801770B8,
    v4,
    v6,
    1);
  std::wstring::_Tidy(v4, 1, 0LL);
  std::wstring::_Tidy(v6, 1, 0LL);
  *((_QWORD *)this + 61) = 7LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_WORD *)this + 232) = 0;
  nstd::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>((_QWORD *)this + 62);
  nstd::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>((_QWORD *)this + 63);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 512), 0, 0);
  *(_QWORD *)((char *)this + 556) = 0LL;
  Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride(this, 1);
  *((_DWORD *)this + 138) = *((_QWORD *)this + 60) != 0LL ? 2 : 0;
  return this;
}
