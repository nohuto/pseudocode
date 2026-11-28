/*
 * XREFs of ??1event_impl@details@pplx@@QEAA@XZ @ 0x180109068
 * Callers:
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$1 @ 0x180108637 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::_Task_impl_base_::_1_::dtor$1 @ 0x18010873A (_Concurrency--details--_Task_impl_base--_Task_impl_base_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$1 @ 0x180108ED0 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$0 @ 0x180108FDC (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
