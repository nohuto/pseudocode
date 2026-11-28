/*
 * XREFs of ?IsImpersonating@EscalationWorkItemState@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007E9C4
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::EscalationWorkItemState::IsImpersonating(
        Microsoft::Diagnostics::EscalationWorkItemState *this)
{
  return (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
}
