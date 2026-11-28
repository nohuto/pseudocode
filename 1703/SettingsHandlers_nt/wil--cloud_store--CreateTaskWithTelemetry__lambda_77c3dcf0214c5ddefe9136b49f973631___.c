/*
 * XREFs of wil::cloud_store::CreateTaskWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x1801F6370
 * Callers:
 *     _lambda_746f82468c98dc4640a94e513115cba8_::operator() @ 0x180215788 (_lambda_746f82468c98dc4640a94e513115cba8_--operator().c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801F3C54 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801F3C54.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0 @ 0x180212E14 (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22__0.c)
 */

_QWORD *__fastcall wil::cloud_store::CreateTaskWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___(
        _QWORD *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v4; // xmm0
  __int128 v6; // xmm1
  _OWORD v8[2]; // [rsp+28h] [rbp-70h] BYREF
  char v9; // [rsp+48h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-48h] BYREF

  v4 = *a2;
  v6 = a2[1];
  v9 = 0;
  v8[0] = v4;
  v8[1] = v6;
  lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0(&v10, a4);
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___(
    a1,
    v8);
  return a1;
}
