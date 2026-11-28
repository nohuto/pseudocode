/*
 * XREFs of ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA348
 * Callers:
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DA49C (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::EscalationWorkItemState *__fastcall Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState(
        Microsoft::Diagnostics::EscalationWorkItemState *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 7LL;
  *((_WORD *)this + 4) = 0;
  return this;
}
