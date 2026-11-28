/*
 * XREFs of ??$WriteInfoToXML@PEBG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x18011F814
 * Callers:
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x180120598 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 *     ?WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x180129D68 (-WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$WriteInfoToXML@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800AEE04 (--$WriteInfoToXML@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Utils@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4)
{
  _QWORD v7[4]; // [rsp+38h] [rbp-30h] BYREF

  std::wstring::wstring((char *)v7, *a4);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<std::wstring>(a1, (__int64)L"info", a3, v7);
  return std::wstring::_Tidy(v7, 1, 0LL);
}
