/*
 * XREFs of ?GetPathlessProcessName@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18017DC98
 * Callers:
 *     ?DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18017D364 (-DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM.c)
 * Callees:
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800143C0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x18005BB48 (--$_Traits_rfind_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall Microsoft::Diagnostics::CGetMemoryInfoActionDef::GetPathlessProcessName(
        const void **a1,
        __int64 a2)
{
  __int64 v3; // r8
  _WORD *v4; // rcx
  __int64 v5; // rax
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_WORD *)(a2 + 56) )
  {
    std::wstring::wstring((__int64)v7, *(char **)(a2 + 64), (unsigned __int64)*(unsigned __int16 *)(a2 + 56) >> 1);
    v4 = v7;
    if ( v7[3] >= 8uLL )
      v4 = (_WORD *)v7[0];
    v5 = std::_Traits_rfind_ch<std::char_traits<unsigned short>,unsigned __int64>(v4, v7[2], v3, 92);
    if ( v5 != -1 )
      std::wstring::erase(v7, 0LL, v5 + 1);
    Microsoft::Diagnostics::Utils::String::ToLowercase((char *)v7);
    std::wstring::wstring(a1, v7);
    std::wstring::_Tidy_deallocate_only((__int64)v7);
  }
  else
  {
    std::wstring::wstring(a1, L"N/A");
  }
  return a1;
}
