/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039104
 * Callers:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180037194 (--0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V-$basic_string@.c)
 *     ??$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18015E1D8 (--$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCTimeTriggerD.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(_QWORD *a1, __int64 a2)
{
  *a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::wstring(a1 + 1, a2);
  std::wstring::_Tidy_deallocate_only(a2);
  return a1;
}
