/*
 * XREFs of ?IsImpersonating@EscalationWorkItemState@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800937DC
 * Callers:
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048C08 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::EscalationWorkItemState::IsImpersonating(
        Microsoft::Diagnostics::EscalationWorkItemState *this)
{
  return (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
}
