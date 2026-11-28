/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x1803C236C
 * Callers:
 *     _Concurrency::details::_ExceptionHolder::__ExceptionHolder_::_1_::dtor$0 @ 0x1803C2235 (_Concurrency--details--_ExceptionHolder--__ExceptionHolder_--_1_--dtor$0.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7770eaa4db02282d7c20dd61c9e4e141__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$0 @ 0x1803C3C99 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1803C3C99.c)
 *     _std::exception_ptr::_Current_exception_::_1_::dtor$0 @ 0x1803CD4EC (_std--exception_ptr--_Current_exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
