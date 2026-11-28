/*
 * XREFs of ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18011D7C8
 * Callers:
 *     ??$?0V_lambda_5dfba951225f443a77ed674579a0d9e7_@@@?$task@X@Concurrency@@QEAA@V_lambda_5dfba951225f443a77ed674579a0d9e7_@@AEBVtask_options@1@@Z @ 0x18010E4EC (--$-0V_lambda_5dfba951225f443a77ed674579a0d9e7_@@@-$task@X@Concurrency@@QEAA@V_lambda_5dfba95122.c)
 *     ??$?0V_lambda_a08bc5c1eda597c32490406a64608d11_@@@?$task@X@Concurrency@@QEAA@V_lambda_a08bc5c1eda597c32490406a64608d11_@@AEBVtask_options@1@@Z @ 0x18010E600 (--$-0V_lambda_a08bc5c1eda597c32490406a64608d11_@@@-$task@X@Concurrency@@QEAA@V_lambda_a08bc5c1ed.c)
 *     ??$?0V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@?$task@X@Concurrency@@QEAA@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@AEBVtask_options@1@@Z @ 0x18010E714 (--$-0V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@-$task@X@Concurrency@@QEAA@V_lambda_a82e98e233.c)
 *     ??$?0V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@@?$task@X@Concurrency@@QEAA@V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@AEBVtask_options@1@@Z @ 0x18010E828 (--$-0V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@@-$task@X@Concurrency@@QEAA@V_lambda_c062d5eeed.c)
 *     ??$?0V_lambda_d732f96aa91a397a276e16d711202c5f_@@@?$task@X@Concurrency@@QEAA@V_lambda_d732f96aa91a397a276e16d711202c5f_@@AEBVtask_options@1@@Z @ 0x18010E93C (--$-0V_lambda_d732f96aa91a397a276e16d711202c5f_@@@-$task@X@Concurrency@@QEAA@V_lambda_d732f96aa9.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x18010EA50 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18011D8C8 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180110AD0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801115AC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     ?_Make@?$_Task_ptr@E@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x180120EC0 (-_Make@-$_Task_ptr@E@details@Concurrency@@SA-AV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180121A98 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task<unsigned char>::_CreateImpl(
        __int64 *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  Concurrency::scheduler_ptr *v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rdi
  pplx::details::_CancellationTokenState *v9; // rsi
  volatile __int32 *v10; // rax
  struct pplx::details::_CancellationTokenRegistration *v11; // rbx
  std::_Ref_count_base *v12; // rcx
  _BYTE v13[8]; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF

  v6 = Concurrency::scheduler_ptr::scheduler_ptr((Concurrency::scheduler_ptr *)&v15, a3);
  v7 = (__int64 *)Concurrency::details::_Task_ptr<unsigned char>::_Make(v13, a2, v6);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
    a1,
    v7);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( a2 != 2 )
  {
    v8 = *a1;
    v9 = *(pplx::details::_CancellationTokenState **)(v8 + 112);
    v10 = (volatile __int32 *)operator new(0x38uLL);
    v11 = (struct pplx::details::_CancellationTokenRegistration *)v10;
    if ( v10 )
    {
      *(_QWORD *)v10 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v10 + 2, 1);
      *(_QWORD *)v10 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v10 + 4, 3);
      *((_QWORD *)v10 + 4) = 0LL;
      *(_QWORD *)v10 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v10 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v10 + 6) = v8;
    }
    else
    {
      v11 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v9, v11);
    *(_QWORD *)(v8 + 120) = v11;
  }
  v12 = (std::_Ref_count_base *)*((_QWORD *)a3 + 1);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
}
