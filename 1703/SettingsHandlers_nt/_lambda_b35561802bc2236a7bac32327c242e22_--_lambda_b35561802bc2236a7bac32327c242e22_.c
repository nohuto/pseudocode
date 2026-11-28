/*
 * XREFs of _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_ @ 0x180212DC0
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x18020A2D8 (wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x18020A650 (wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_53e19a87b892bb9f00d246cf0b834e8e__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18021BE60 (std--_Func_impl_std--_Callable_obj__lambda_53e19a87b892bb9f00d246cf0b834e8e__0__std_ea_18021BE60.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6be080b0e395af4385c662d3983bf271__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18021BF00 (std--_Func_impl_std--_Callable_obj__lambda_6be080b0e395af4385c662d3983bf271__0__std_ea_18021BF00.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800E2CFC (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // r11
  __int64 *v4; // r8
  __int64 *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rcx

  wil::cloud_store::cloud_store(a1, (__int64 *)a2);
  v4 = (__int64 *)(v3 + 40);
  *(_QWORD *)(v3 + 40) = 0LL;
  v5 = (__int64 *)(a2 + 40);
  *(_QWORD *)(v3 + 48) = 0LL;
  if ( v3 + 40 != a2 + 40 )
  {
    v6 = *(_QWORD *)(v3 + 48);
    *(_QWORD *)(v3 + 48) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 48) = v6;
    v7 = *v4;
    *v4 = *v5;
    *v5 = v7;
  }
  *(_DWORD *)(v3 + 56) = *(_DWORD *)(a2 + 56);
  return v3;
}
