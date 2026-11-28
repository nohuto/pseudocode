/*
 * XREFs of ?DefaultWorkCallback@_Scheduler_Param@details@pplx@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801017C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall pplx::details::_Scheduler_Param::DefaultWorkCallback(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PTP_WORK a3)
{
  ((void (__fastcall *)(_QWORD, _QWORD *, PTP_WORK))*a2)(a2[1], a2, a3);
  operator delete(a2);
}
