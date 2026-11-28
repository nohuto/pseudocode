/*
 * XREFs of ?InitializeTestHooks@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800253FC
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovUploader::InitializeTestHooks(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  unsigned __int16 Src[16]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring(Src, L"MockCallsToVortexWithSuccessResponse");
  *((_BYTE *)this + 9416) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::wstring(Src, L"SimulateOptimalNetworkAndBatteryReqs");
  *((_BYTE *)this + 9417) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src);
  std::wstring::_Tidy_deallocate_only(Src);
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"AsimovEventDumpDirectory",
              (char *)this + 9424,
              -2LL) >= 0 )
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)this + 9424);
  *((_DWORD *)this + 2364) = 0;
  *((_DWORD *)this + 2365) = 0;
}
