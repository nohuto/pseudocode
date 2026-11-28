/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x180212330
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180216F44 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 * Callees:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800E3188 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800E4A00 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x18020FC10 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Then.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___(
        __int64 *a1,
        __int64 a2,
        int a3)
{
  Concurrency::task_options *v6; // rax
  _BYTE v8[48]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e___(
    a1,
    a2,
    a3,
    (__int64)v6);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  *(_QWORD *)(*(_QWORD *)a2 + 152LL) = retaddr;
  return a2;
}
