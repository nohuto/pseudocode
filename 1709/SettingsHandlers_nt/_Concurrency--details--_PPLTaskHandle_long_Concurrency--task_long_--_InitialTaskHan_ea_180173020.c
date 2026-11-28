/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$2 @ 0x180173020
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception_ptr@std@@QEAA@XZ @ 0x1800CA10C (--1exception_ptr@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~2u;
    std::exception_ptr::~exception_ptr((std::exception_ptr *)(a2 + 56));
  }
}
