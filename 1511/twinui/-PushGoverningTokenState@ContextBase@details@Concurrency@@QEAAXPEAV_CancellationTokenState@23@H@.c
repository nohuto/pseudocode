/*
 * XREFs of ?PushGoverningTokenState@ContextBase@details@Concurrency@@QEAAXPEAV_CancellationTokenState@23@H@Z @ 0x180165670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::ContextBase::PushGoverningTokenState(
        Concurrency::details::ContextBase *this,
        struct Concurrency::details::_CancellationTokenState *a2,
        int a3)
{
  *((_QWORD *)this + 13) = a2;
  *((_DWORD *)this + 28) = a3;
}
