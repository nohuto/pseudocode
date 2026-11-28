/*
 * XREFs of ??1event_impl@details@pplx@@QEAA@XZ @ 0x18012C8E0
 * Callers:
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$0 @ 0x1800CA044 (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$1 @ 0x18012C343 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$1 @ 0x18012C86C (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
