/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1802136E0
 * Callers:
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b_ @ 0x180212F90 (_lambda_d326535aef8468f9630375a8d225ac0b_--_lambda_d326535aef8468f9630375a8d225ac0b_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_7cc96d5f93f0bbc8c2be9d17f5242554__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18021AA90 (std--_Func_impl_std--_Callable_obj__lambda_7cc96d5f93f0bbc8c2be9d17f5242554__0__std_ea_18021AA90.c)
 * Callees:
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x180213B0C (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  Windows::Data::Input::RadialControllerSettings::RadialControllerSettings();
  v4 = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a1 + 120) = v4;
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  return a1;
}
