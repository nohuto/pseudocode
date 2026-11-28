/*
 * XREFs of _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$1 @ 0x180110867
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>((LPCRITICAL_SECTION *)(a2 + 128));
}
