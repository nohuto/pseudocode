/*
 * XREFs of ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x1801167F4
 * Callers:
 *     ?TryImpersonateFromTriggers@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088998 (-TryImpersonateFromTriggers@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenar.c)
 *     ?ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011426C (-ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(_QWORD *a1)
{
  if ( !((a1[1] - *a1) / 24LL) )
  {
    std::_Xout_of_range("invalid vector<T> subscript");
    __debugbreak();
  }
  return *a1;
}
