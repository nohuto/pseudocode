/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801C7240
 * Callers:
 *     _lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_::operator() @ 0x18002D950 (_lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C8BCC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800C963C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800CA16C (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800CD6C0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801CE7EC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801CE7EC.c)
 *     _lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_ @ 0x1801D15E8 (_lambda_6be080b0e395af4385c662d3983bf271_--_lambda_6be080b0e395af4385c662d3983bf271_.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801D809C (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rsi
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15; // rcx
  _QWORD v17[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v18[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v21[128]; // [rsp+D8h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h]
  pplx::details::_RefCounterBase *v23; // [rsp+178h] [rbp+70h] BYREF

  v17[3] = -2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  v4 = (_QWORD *)lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_(&v20, a2);
  v5 = (std::_Ref_count_base *)v4[11];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (std::_Ref_count_base *)v4[9];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v7 = (std::_Ref_count_base *)v4[6];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v17, v18);
  v17[2] = v18[2];
  v8 = v19;
  if ( v19 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 8), 1u);
  v23 = (pplx::details::_RefCounterBase *)v8;
  if ( !v8 )
    v8 = 2LL;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_CreateImpl(
    a1,
    v8,
    v17);
  pplx::cancellation_token::_Clear(&v23);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v9 = (_QWORD *)lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_(v21, a2);
  v10 = (std::_Ref_count_base *)v9[11];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  v11 = (std::_Ref_count_base *)v9[9];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  v12 = (std::_Ref_count_base *)v9[6];
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271___(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v18);
  v13 = (std::_Ref_count_base *)a2[11];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  v14 = (std::_Ref_count_base *)a2[9];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  v15 = (std::_Ref_count_base *)a2[6];
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  return a1;
}
