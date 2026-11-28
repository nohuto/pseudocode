/*
 * XREFs of wil::cloud_store::CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800D6430
 * Callers:
 *     _lambda_80aee7df850324891a832e0b782afb17_::operator() @ 0x1800E5250 (_lambda_80aee7df850324891a832e0b782afb17_--operator().c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800D51CC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_29ac.c)
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0 @ 0x1800E09B8 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0.c)
 */

_QWORD *__fastcall wil::cloud_store::CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___(
        _QWORD *a1,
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
  lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0(v10, a4);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___(
    a1,
    (__int64)v8);
  return a1;
}
