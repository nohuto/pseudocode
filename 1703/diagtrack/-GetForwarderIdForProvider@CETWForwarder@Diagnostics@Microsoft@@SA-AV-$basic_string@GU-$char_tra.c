/*
 * XREFs of ?GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180038C08
 * Callers:
 *     ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015078 (--0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetProducerId@CETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800372F0 (-GetProducerId@CETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18010BE78 (-GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VIForwarder@D.c)
 *     ?DisableProvider@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@@Z @ 0x180159F80 (-DisableProvider@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::GetForwarderIdForProvider(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF

  LOBYTE(a3) = 1;
  v4 = Microsoft::Diagnostics::Utils::String::StringFromGUID(v6, a2, a3);
  std::operator+<unsigned short>(a1, L"etw_", v4);
  std::wstring::_Tidy_deallocate_only(v6);
  return a1;
}
