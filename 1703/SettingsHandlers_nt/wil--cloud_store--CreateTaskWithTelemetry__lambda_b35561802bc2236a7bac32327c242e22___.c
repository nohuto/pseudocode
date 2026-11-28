/*
 * XREFs of wil::cloud_store::CreateTaskWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x1801F63BC
 * Callers:
 *     _lambda_7b5a23412c6d6ecce887cb40c9ae79fe_::operator() @ 0x180215914 (_lambda_7b5a23412c6d6ecce887cb40c9ae79fe_--operator().c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e___ @ 0x1801F3ACC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task_.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0 @ 0x180212E14 (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22__0.c)
 */

_QWORD *__fastcall wil::cloud_store::CreateTaskWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___(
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
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e___(
    a1,
    v8);
  return a1;
}
