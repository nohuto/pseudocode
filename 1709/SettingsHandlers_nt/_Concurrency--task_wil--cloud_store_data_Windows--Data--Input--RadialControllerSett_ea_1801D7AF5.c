/*
 * XREFs of _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$8 @ 0x1801D7AF5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@std@@QEAA@XZ @ 0x1800395EC (--1-$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@s.c)
 */

__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::~function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(a2 + 144);
  }
  return result;
}
