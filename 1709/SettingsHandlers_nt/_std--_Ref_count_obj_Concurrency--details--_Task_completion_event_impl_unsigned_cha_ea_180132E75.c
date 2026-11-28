/*
 * XREFs of _std::_Ref_count_obj_Concurrency::details::_Task_completion_event_impl_unsigned_char___::_Destroy_::_1_::dtor$1 @ 0x180132E75
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj_Concurrency::details::_Task_completion_event_impl_unsigned_char___::_Destroy_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 80) + 24LL));
}
