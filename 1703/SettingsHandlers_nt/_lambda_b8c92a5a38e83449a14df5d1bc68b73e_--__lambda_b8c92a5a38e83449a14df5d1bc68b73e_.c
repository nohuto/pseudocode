/*
 * XREFs of _lambda_b8c92a5a38e83449a14df5d1bc68b73e_::__lambda_b8c92a5a38e83449a14df5d1bc68b73e_ @ 0x180213EA0
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17____::_1_::dtor$1 @ 0x1800DA88B (_wil--cloud_store--RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17____--_1_--dtor$1.c)
 *     _wil::cloud_store::save_async_internal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x1800DFADA (_wil--cloud_store--save_async_internal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07____::_1_::dtor$1 @ 0x18020A197 (_wil--cloud_store--RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8____::_1_::dtor$1 @ 0x18020A2BF (_wil--cloud_store--RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe____::_1_::dtor$1 @ 0x18020A507 (_wil--cloud_store--RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe____--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383____::_1_::dtor$1 @ 0x18020A637 (_wil--cloud_store--RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383____--_1_--dtor$1.c)
 *     _wil::cloud_store::load_async_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x1802117A1 (_wil--cloud_store--load_async_internal_Windows--Data--Input--RadialControllerSettings__--_1_--dt.c)
 *     _wil::cloud_store::load_async_internal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x180211899 (_wil--cloud_store--load_async_internal_Windows--Data--Input--RadialControllerSettingsCache__--_1.c)
 *     _wil::cloud_store::save_async_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x180212186 (_wil--cloud_store--save_async_internal_Windows--Data--Input--RadialControllerSettings__--_1_--dt.c)
 *     _wil::cloud_store::save_async_internal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x180212252 (_wil--cloud_store--save_async_internal_Windows--Data--Input--RadialControllerSettingsCache__--_1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_b8c92a5a38e83449a14df5d1bc68b73e_::__lambda_b8c92a5a38e83449a14df5d1bc68b73e_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
