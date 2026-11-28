/*
 * XREFs of _lambda_6be080b0e395af4385c662d3983bf271_::__lambda_6be080b0e395af4385c662d3983bf271_ @ 0x1801D261C
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e____::_1_::dtor$0 @ 0x1801C7210 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271____::_1_::dtor$0 @ 0x1801C73AC (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_6be080b0e395af4385c662d3983bf271_::__lambda_6be080b0e395af4385c662d3983bf271_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v2 = (std::_Ref_count_base *)a1[11];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[9];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)a1[6];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
