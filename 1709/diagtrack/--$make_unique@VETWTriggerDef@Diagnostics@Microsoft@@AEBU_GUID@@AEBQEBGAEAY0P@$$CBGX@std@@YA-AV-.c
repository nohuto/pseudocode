/*
 * XREFs of ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBGX@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x1800AFF90
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800B4660 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180131CFC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,unsigned short const * const &,unsigned short const (&)[15],void>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4)
{
  char *v6; // rbx
  char *v7; // rax
  char v9[32]; // [rsp+28h] [rbp-60h] BYREF
  char v10[64]; // [rsp+48h] [rbp-40h] BYREF
  void *v11; // [rsp+A0h] [rbp+18h]

  v11 = operator new(0x78uLL);
  v6 = std::wstring::wstring(v9, a4);
  v7 = std::wstring::wstring(v10, Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderName);
  *a1 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
          v11,
          &Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
          v7,
          v6,
          -2LL);
  return a1;
}
