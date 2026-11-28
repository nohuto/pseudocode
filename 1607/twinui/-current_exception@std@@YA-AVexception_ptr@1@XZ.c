/*
 * XREFs of ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1803D1A64
 * Callers:
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7770eaa4db02282d7c20dd61c9e4e141__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$2 @ 0x1803C3C58 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1803C3C58.c)
 * Callees:
 *     ?_Current_exception@exception_ptr@std@@SA?AV12@XZ @ 0x1803CD4B0 (-_Current_exception@exception_ptr@std@@SA-AV12@XZ.c)
 */

void *__fastcall std::current_exception(void *a1)
{
  std::exception_ptr::_Current_exception(a1);
  return a1;
}
