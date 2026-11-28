/*
 * XREFs of ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DA58
 * Callers:
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012F640 (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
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
