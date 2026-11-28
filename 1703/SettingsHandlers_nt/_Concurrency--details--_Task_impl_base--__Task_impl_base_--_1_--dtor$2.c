/*
 * XREFs of _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$2 @ 0x1800E4934
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 40LL));
}
