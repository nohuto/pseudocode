/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_eee2c6c77ed3ba2891a71106d787637e__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18021AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180214C9C (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1802170FC (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 */

void __fastcall std::_Func_impl_std::_Callable_obj__lambda_eee2c6c77ed3ba2891a71106d787637e__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(*(_QWORD *)(a1 + 8) + 184LL, a2);
  SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled((__int64 *)(*(_QWORD *)(a1 + 8) + 184LL));
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 168LL));
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xB7u,
    "OnSingletonInit: RadialControllerSettings loaded.");
}
