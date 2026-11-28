/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801F3C54
 * Callers:
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x1801F6370 (wil--cloud_store--CreateTaskWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800E3188 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800E4A00 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800EAC6C (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1800EF5F0 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271___ @ 0x18020FB78 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_18020FB78.c)
 *     _lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_ @ 0x180212D8C (_lambda_6be080b0e395af4385c662d3983bf271_--_lambda_6be080b0e395af4385c662d3983bf271_.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18021A7CC (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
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
  __int64 v9; // r9
  _QWORD *v10; // rsi
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v16; // rcx
  __int64 v18[5]; // [rsp+30h] [rbp-61h] BYREF
  _QWORD v19[3]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v20[120]; // [rsp+70h] [rbp-21h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh]
  pplx::details::_RefCounterBase *v22; // [rsp+108h] [rbp+77h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  v4 = (_QWORD *)lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_(v20, a2);
  v5 = (std::_Ref_count_base *)v4[11];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (std::_Ref_count_base *)v4[9];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v7 = (std::_Ref_count_base *)v4[6];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  Custom::_TaskCollectionImpl::_GetScheduler(v18, v19);
  v8 = *Concurrency::task_options::get_cancellation_token((__int64)v18, &v22);
  if ( !v8 )
    v8 = 2LL;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_CreateImpl(a1, v8, v9);
  pplx::cancellation_token::_Clear(&v22);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v10 = (_QWORD *)lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_(v20, a2);
  v11 = (std::_Ref_count_base *)v10[11];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  v12 = (std::_Ref_count_base *)v10[9];
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  v13 = (std::_Ref_count_base *)v10[6];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271___(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v18);
  v14 = (std::_Ref_count_base *)a2[11];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  v15 = (std::_Ref_count_base *)a2[9];
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v16 = (std::_Ref_count_base *)a2[6];
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  return a1;
}
