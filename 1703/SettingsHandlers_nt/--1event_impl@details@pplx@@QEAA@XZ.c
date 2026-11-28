/*
 * XREFs of ??1event_impl@details@pplx@@QEAA@XZ @ 0x1801003D4
 * Callers:
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$0 @ 0x1800E4914 (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$1 @ 0x1800EB0F3 (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$1 @ 0x1800FFCDF (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$1 @ 0x180100364 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
