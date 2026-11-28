/*
 * XREFs of ?DispatchEvent@CCollectionChangeEvent@@UEAAXXZ @ 0x1803B99B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCollectionChangeEvent::DispatchEvent(CCollectionChangeEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 24LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 5),
    *((unsigned int *)this + 4));
}
