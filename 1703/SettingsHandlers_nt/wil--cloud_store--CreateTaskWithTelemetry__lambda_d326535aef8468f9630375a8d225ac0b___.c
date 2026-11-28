/*
 * XREFs of wil::cloud_store::CreateTaskWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___ @ 0x1801F6458
 * Callers:
 *     _lambda_16b25cacd8da3092a502bec9c01dbb07_::operator() @ 0x180215460 (_lambda_16b25cacd8da3092a502bec9c01dbb07_--operator().c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_2757cb3b9caeeea3ce18846004c5b753___ @ 0x1801F3958 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2757.c)
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b__0 @ 0x180213038 (_lambda_d326535aef8468f9630375a8d225ac0b_--_lambda_d326535aef8468f9630375a8d225ac0b__0.c)
 */

__int64 *__fastcall wil::cloud_store::CreateTaskWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___(
        __int64 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v4; // xmm0
  __int128 v6; // xmm1
  _OWORD v8[2]; // [rsp+28h] [rbp-110h] BYREF
  char v9; // [rsp+48h] [rbp-F0h]
  _BYTE v10[232]; // [rsp+50h] [rbp-E8h] BYREF

  v4 = *a2;
  v6 = a2[1];
  v9 = 0;
  v8[0] = v4;
  v8[1] = v6;
  lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b__0(v10, a4);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_2757cb3b9caeeea3ce18846004c5b753___(
    a1,
    (__int64)v8);
  return a1;
}
