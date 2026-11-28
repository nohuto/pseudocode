/*
 * XREFs of ?InitializeTestHooks@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CC4C
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CAsimovUploader::InitializeTestHooks(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 v6[16]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring(v6, L"MockCallsToVortexWithSuccessResponse");
  *((_BYTE *)this + 7665) = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v6);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(v6, v2, 0LL);
  std::wstring::wstring(v6, L"SimulateOptimalNetworkAndBatteryReqs");
  *((_BYTE *)this + 7666) = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v6);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy(v6, v3, 0LL);
  std::wstring::wstring(v6, L"AllowAllTelClientSyntheticEvents");
  *((_BYTE *)this + 7667) = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v6);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(v6, v4, 0LL);
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              v5,
              L"%DiagtrackRegistryRoot%\\TestHooks",
              L"AsimovEventDumpDirectory",
              (char *)this + 7672) >= 0 )
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((char *)this + 7672);
  *((_DWORD *)this + 1926) = 0;
  *((_DWORD *)this + 1927) = 0;
}
