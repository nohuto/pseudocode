/*
 * XREFs of ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F248
 * Callers:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017110 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000F06C (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x18004E328 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ??$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004F5FC (--$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA-AV-$uni.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::CProxyConfig *__fastcall Microsoft::Diagnostics::CProxyConfig::CProxyConfig(
        Microsoft::Diagnostics::CProxyConfig *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  _WORD *v6; // rax
  _BYTE v8[32]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v9[32]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v10[32]; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v11[32]; // [rsp+A8h] [rbp+27h] BYREF

  std::wstring::wstring(v9, L"TelemetryProxyServer");
  std::wstring::wstring(v8, L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(this, 1);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(v8, v2, 0LL);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy(v9, v3, 0LL);
  std::wstring::wstring(v11, L"TelemetryProxyServer_PolicyManager");
  std::wstring::wstring(v10, L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
    (Microsoft::Diagnostics::CProxyConfig *)((char *)this + 232),
    1);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(v10, v4, 0LL);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(v11, v5, 0LL);
  *((_QWORD *)this + 61) = 7LL;
  *((_QWORD *)this + 60) = 0LL;
  if ( *((_QWORD *)this + 61) >= 8uLL )
    v6 = (_WORD *)*((_QWORD *)this + 58);
  else
    v6 = (_WORD *)((char *)this + 464);
  *v6 = 0;
  std::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>((char *)this + 496);
  std::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>((char *)this + 504);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CProxyConfig *)((char *)this + 512));
  *(_QWORD *)((char *)this + 596) = 0LL;
  Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride(this, 1);
  *((_DWORD *)this + 148) = *((_QWORD *)this + 60) != 0LL ? 2 : 0;
  return this;
}
