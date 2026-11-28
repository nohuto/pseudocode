/*
 * XREFs of ?DispatchEvent@CGetCountDoneEvent@@UEAAXXZ @ 0x18044BED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGetCountDoneEvent::DispatchEvent(CGetCountDoneEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 32LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 4),
    0LL,
    *((unsigned int *)this + 5));
}
