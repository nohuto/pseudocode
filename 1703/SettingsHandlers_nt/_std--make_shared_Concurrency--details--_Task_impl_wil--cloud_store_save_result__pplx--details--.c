/*
 * XREFs of _std::make_shared_Concurrency::details::_Task_impl_wil::cloud_store_save_result__pplx::details::_CancellationTokenState_____ptr64_&___ptr64_Concurrency::scheduler_ptr_&___ptr64__::_1_::dtor$1 @ 0x1800DDFC3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800F5EBC (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

__int64 __fastcall std::make_shared_Concurrency::details::_Task_impl_wil::cloud_store_save_result__pplx::details::_CancellationTokenState_____ptr64_____ptr64_Concurrency::scheduler_ptr_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
