/*
 * XREFs of ?DeleteIMEHistory@@YAJXZ @ 0x1801140B8
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F3580 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18003E9B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18003EA88 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??$create_task@V_lambda_5dfba951225f443a77ed674579a0d9e7_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_5dfba951225f443a77ed674579a0d9e7_@@AEBVtask_options@0@@Z @ 0x18010FC84 (--$create_task@V_lambda_5dfba951225f443a77ed674579a0d9e7_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$create_task@V_lambda_a08bc5c1eda597c32490406a64608d11_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_a08bc5c1eda597c32490406a64608d11_@@AEBVtask_options@0@@Z @ 0x18010FCB8 (--$create_task@V_lambda_a08bc5c1eda597c32490406a64608d11_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$create_task@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@AEBVtask_options@0@@Z @ 0x18010FCEC (--$create_task@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$create_task@V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@AEBVtask_options@0@@Z @ 0x18010FD20 (--$create_task@V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$create_task@V_lambda_d732f96aa91a397a276e16d711202c5f_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_d732f96aa91a397a276e16d711202c5f_@@AEBVtask_options@0@@Z @ 0x18010FD54 (--$create_task@V_lambda_d732f96aa91a397a276e16d711202c5f_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$when_all@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@0AEBVtask_options@0@@Z @ 0x180110170 (--$when_all@V-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@Concurrency@@YA-AV-$task@X@0@V-$.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180110A90 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180110B04 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180111514 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18011155C (--4-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18012327C (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 */

// Hidden C++ exception states: #wind=17
__int64 DeleteIMEHistory(void)
{
  int *Value; // rbx
  unsigned int v1; // ecx
  __int64 v2; // rcx
  Concurrency::task_options *v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // r14
  __int64 v6; // rsi
  __int64 *v7; // rdi
  Concurrency::task_options *v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // r14
  __int64 v11; // rsi
  __int64 *v12; // rdi
  Concurrency::task_options *v13; // rax
  __int64 v14; // rdx
  __int64 *v15; // r14
  __int64 v16; // rsi
  __int64 *v17; // rdi
  Concurrency::task_options *v18; // rax
  __int64 v19; // rdx
  __int64 *v20; // r14
  __int64 v21; // rsi
  __int64 *v22; // rdi
  Concurrency::task_options *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // r14
  __int64 v26; // rsi
  __int64 *v27; // rdi
  unsigned int v28; // edx
  __int64 v29; // r15
  void (*v31)(void *); // [rsp+28h] [rbp-E0h]
  DWORD v32; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v34; // [rsp+48h] [rbp-C0h]
  int TlsValue; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v36[40]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h] BYREF
  std::_Ref_count_base *v38; // [rsp+88h] [rbp-80h]
  __int64 v39; // [rsp+90h] [rbp-78h]
  int *v40; // [rsp+98h] [rbp-70h]
  _BYTE v41[80]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+F8h] [rbp-10h] BYREF

  v39 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v32 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v32 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v40 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v1 = 5 * *Value;
    if ( v1 > 0x1E1 )
      v2 = 0LL;
    else
      v2 = 479LL - v1;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v2]);
  }
  `eh vector constructor iterator'(
    v41,
    0x10uLL,
    5,
    (void (*)(void *))Concurrency::task<void>::task<void>,
    (void (*)(void *))Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>);
  v3 = Concurrency::task_options::task_options((Concurrency::task_options *)v36);
  LOBYTE(v4) = 0;
  v5 = Concurrency::create_task<_lambda_5dfba951225f443a77ed674579a0d9e7_>(&v33, v4, (__int64)v3);
  v6 = 5LL;
  v7 = (__int64 *)v41;
  do
  {
    if ( v7 != v5 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v7, v5);
    v7 += 2;
    --v6;
  }
  while ( v6 );
  if ( v34 )
    std::_Ref_count_base::_Decref(v34);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v36);
  v8 = Concurrency::task_options::task_options((Concurrency::task_options *)v36);
  LOBYTE(v9) = 0;
  v10 = Concurrency::create_task<_lambda_c062d5eeed8dae0dba76749090d6f12c_>(&v33, v9, (__int64)v8);
  v11 = 5LL;
  v12 = (__int64 *)v41;
  do
  {
    if ( v12 != v10 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v12, v10);
    v12 += 2;
    --v11;
  }
  while ( v11 );
  if ( v34 )
    std::_Ref_count_base::_Decref(v34);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v36);
  v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v36);
  LOBYTE(v14) = 0;
  v15 = Concurrency::create_task<_lambda_a08bc5c1eda597c32490406a64608d11_>(&v33, v14, (__int64)v13);
  v16 = 5LL;
  v17 = (__int64 *)v41;
  do
  {
    if ( v17 != v15 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v17, v15);
    v17 += 2;
    --v16;
  }
  while ( v16 );
  if ( v34 )
    std::_Ref_count_base::_Decref(v34);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v36);
  v18 = Concurrency::task_options::task_options((Concurrency::task_options *)v36);
  LOBYTE(v19) = 0;
  v20 = Concurrency::create_task<_lambda_a82e98e233cfeb4754ac07b1cb9178d1_>(&v33, v19, (__int64)v18);
  v21 = 5LL;
  v22 = (__int64 *)v41;
  do
  {
    if ( v22 != v20 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v22, v20);
    v22 += 2;
    --v21;
  }
  while ( v21 );
  if ( v34 )
    std::_Ref_count_base::_Decref(v34);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v36);
  v23 = Concurrency::task_options::task_options((Concurrency::task_options *)v36);
  LOBYTE(v24) = 0;
  v25 = Concurrency::create_task<_lambda_d732f96aa91a397a276e16d711202c5f_>(&v33, v24, (__int64)v23);
  v26 = 5LL;
  v27 = (__int64 *)v41;
  do
  {
    if ( v27 != v25 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v27, v25);
    v27 += 2;
    --v26;
  }
  while ( v26 );
  if ( v34 )
    std::_Ref_count_base::_Decref(v34);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v36);
  Concurrency::task_options::task_options((Concurrency::task_options *)v36);
  Concurrency::when_all<std::_Array_iterator<Concurrency::task<void>,5>>((__int64)&v37);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v36);
  if ( !v37 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait();
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = 0;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v29],
      v31);
  }
  if ( v38 )
    std::_Ref_count_base::_Decref(v38);
  `eh vector destructor iterator'(
    v41,
    0x10uLL,
    5,
    (void (*)(void *))Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v32);
  return 0LL;
}
