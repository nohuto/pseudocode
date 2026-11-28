/*
 * XREFs of ??1event_impl@details@pplx@@QEAA@XZ @ 0x1803C235C
 * Callers:
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$0 @ 0x1803C22B8 (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
