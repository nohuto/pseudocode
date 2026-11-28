/*
 * XREFs of ??0CDeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEBU_GUID@@@Z @ 0x180007F84
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

GUID *__fastcall Microsoft::Diagnostics::CDeviceTicket::CDeviceTicket(GUID *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx

  std::wstring::wstring(a1, a2);
  std::wstring::wstring(&a1[2], a3);
  LOBYTE(v6) = 1;
  a1[4] = Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuid;
  std::wstring::_Tidy(a2, v6, 0LL);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(a3, v7, 0LL);
  return a1;
}
