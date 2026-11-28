/*
 * XREFs of ?IsImpersonating@EscalationWorkItemState@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000E8BC
 * Callers:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180021D54 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::EscalationWorkItemState::IsImpersonating(
        Microsoft::Diagnostics::EscalationWorkItemState *this)
{
  return (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
}
