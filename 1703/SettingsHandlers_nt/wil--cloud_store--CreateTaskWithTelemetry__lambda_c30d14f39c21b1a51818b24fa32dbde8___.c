/*
 * XREFs of wil::cloud_store::CreateTaskWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___ @ 0x1801F6408
 * Callers:
 *     _lambda_a950a646e6ae66d146d16d80a6cd7383_::operator() @ 0x180215B10 (_lambda_a950a646e6ae66d146d16d80a6cd7383_--operator().c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_0e7e258dc9a7325498881c2ba1512d20___ @ 0x1801F37F4 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_0e7e.c)
 *     _lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8__0 @ 0x180212F00 (_lambda_c30d14f39c21b1a51818b24fa32dbde8_--_lambda_c30d14f39c21b1a51818b24fa32dbde8__0.c)
 */

__int64 *__fastcall wil::cloud_store::CreateTaskWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___(
        __int64 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v4; // xmm0
  __int128 v6; // xmm1
  _OWORD v8[2]; // [rsp+28h] [rbp-A0h] BYREF
  char v9; // [rsp+48h] [rbp-80h]
  _BYTE v10[120]; // [rsp+50h] [rbp-78h] BYREF

  v4 = *a2;
  v6 = a2[1];
  v9 = 0;
  v8[0] = v4;
  v8[1] = v6;
  lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8__0(v10, a4);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_0e7e258dc9a7325498881c2ba1512d20___(
    a1,
    (__int64)v8);
  return a1;
}
