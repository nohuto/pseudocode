/*
 * XREFs of ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801119E0
 * Callers:
 *     ??$?0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@?$task@X@Concurrency@@QEAA@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@AEBVtask_options@1@@Z @ 0x18010666C (--$-0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@-$task@X@Concurrency@@QEAA@V_lambda_5324368cec.c)
 *     ??$?0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@?$task@X@Concurrency@@QEAA@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@AEBVtask_options@1@@Z @ 0x180106780 (--$-0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@-$task@X@Concurrency@@QEAA@V_lambda_79970520d6.c)
 *     ??$?0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@?$task@X@Concurrency@@QEAA@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@AEBVtask_options@1@@Z @ 0x180106894 (--$-0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@-$task@X@Concurrency@@QEAA@V_lambda_93c01105bf.c)
 *     ??$?0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@?$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@AEBVtask_options@1@@Z @ 0x1801069A8 (--$-0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@-$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca2.c)
 *     ??$?0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@?$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@AEBVtask_options@1@@Z @ 0x180106ABC (--$-0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@-$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e1.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x180106BD0 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180111AE0 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1801088A4 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180109104 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Make@?$_Task_ptr@E@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x1801145D4 (-_Make@-$_Task_ptr@E@details@Concurrency@@SA-AV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180115168 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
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
  std::shared_ptr<CTextServicesData>::operator=(a1, v7);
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
