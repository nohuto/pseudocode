/*
 * XREFs of ??1event_impl@details@pplx@@QEAA@XZ @ 0x1801114C0
 * Callers:
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$1 @ 0x180110863 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::_Task_impl_base_::_1_::dtor$1 @ 0x180110965 (_Concurrency--details--_Task_impl_base--_Task_impl_base_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$1 @ 0x180111328 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$0 @ 0x180111434 (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$1 @ 0x18011DF4B (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
