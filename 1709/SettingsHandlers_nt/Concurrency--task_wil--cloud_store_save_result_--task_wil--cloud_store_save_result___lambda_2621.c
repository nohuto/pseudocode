/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C5B5C
 * Callers:
 *     _lambda_b60bb3578c14947ce297cdcaa8fa543e_::operator() @ 0x180025D30 (_lambda_b60bb3578c14947ce297cdcaa8fa543e_--operator().c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C7350 (Concurrency--task_wil--cloud_store_save_result_--_TaskInitWithFunctor_wil--cloud_store_save_resu.c)
 *     _lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_ @ 0x1800C8878 (_lambda_26216c96e6fb4d30fb51c21f81bf4f38_--_lambda_26216c96e6fb4d30fb51c21f81bf4f38_.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C8BCC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800C963C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_ @ 0x1800C977C (_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_--__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800CA16C (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800CD6C0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800CD81C (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_26216c96e6fb4d30fb51c21f81bf4f38___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  _BYTE v11[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  _BYTE v14[144]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v15[168]; // [rsp+F8h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]
  __int64 v17; // [rsp+1C0h] [rbp+C0h] BYREF

  v10 = -2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v11);
  v4 = lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_(v14, a2);
  lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_(v4 + 40);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v8, v11);
  v9 = v12;
  v5 = v13;
  if ( v13 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 8), 1u);
  v17 = v5;
  if ( !v5 )
    v5 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v5, v8);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)&v17);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v6 = lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_(v15, a2);
  lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_(v6 + 40);
  Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38___(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v11);
  lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_(a2 + 40);
  return a1;
}
