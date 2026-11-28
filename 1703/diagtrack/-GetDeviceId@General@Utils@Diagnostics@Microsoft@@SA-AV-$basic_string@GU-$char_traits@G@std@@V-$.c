/*
 * XREFs of ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@Os@234@@Z @ 0x180059E94
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x18003BB54 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180059F1C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall Microsoft::Diagnostics::Utils::General::GetDeviceId(void *Src, _BYTE *a2)
{
  const void *v5[4]; // [rsp+30h] [rbp-38h] BYREF

  std::wstring::wstring(v5, L"TreatDeviceAsXbox");
  *a2 = 2 - Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)v5);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  Microsoft::Diagnostics::Utils::Os::GetDeviceId(Src);
  return Src;
}
