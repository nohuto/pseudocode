/*
 * XREFs of _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_53e19a87b892bb9f00d246cf0b834e8e__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$7 @ 0x1801D89C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@std@@QEAA@XZ @ 0x1800395EC (--1-$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@s.c)
 */

__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_53e19a87b892bb9f00d246cf0b834e8e__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::~function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(a2 + 240);
  }
  return result;
}
