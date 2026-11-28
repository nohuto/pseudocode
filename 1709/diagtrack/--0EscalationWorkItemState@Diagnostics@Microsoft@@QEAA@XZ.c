/*
 * XREFs of ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000ABC8
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8EBC (-ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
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
