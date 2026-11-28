/*
 * XREFs of _Concurrency::details::_Task_impl_wil::cloud_store_save_result_::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1800EB358
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_Task_impl_wil::cloud_store_save_result_::_FinalizeAndRunContinuations_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>((LPCRITICAL_SECTION *)(a2 + 64));
}
