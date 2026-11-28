/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180131F8C
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x180131A88 (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V-$basic_string@G.c)
 *     ??$make_unique@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VSyntheticTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18013496C (--$make_unique@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VSyntheti.c)
 *     ??$make_unique@VTimeTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801349C8 (--$make_unique@VTimeTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VTimeTriggerDe.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@W4AsimovSyntheticType@@PEBG@Z @ 0x180138990 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@W4AsimovSyntheticType@@PEBG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::_Tidy_deallocate(a2);
  return a1;
}
