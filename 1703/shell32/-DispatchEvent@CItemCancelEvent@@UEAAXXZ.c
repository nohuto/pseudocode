/*
 * XREFs of ?DispatchEvent@CItemCancelEvent@@UEAAXXZ @ 0x1803B9A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemCancelEvent::DispatchEvent(CItemCancelEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 40LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2));
}
