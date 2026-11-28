/*
 * XREFs of ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800CD81C
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C5B5C (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2621.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_850582288c0f075ad29f2bb3b211f2da___ @ 0x1801C73DC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8505.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_d5c61f338ed90b8f1c81a470ba1e7c85___ @ 0x1801C7560 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_d5c6.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800C5964 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-$_Ref_count_o.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C8BCC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800CE8B8 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D4ADC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(__int64 *a1, __int64 a2, __int64 *a3)
{
  char *v6; // rax
  __int64 v7; // rdi
  pplx::details::_CancellationTokenState *v8; // r14
  volatile __int32 *v9; // rax
  struct pplx::details::_CancellationTokenRegistration *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-18h]
  __int64 v15; // [rsp+48h] [rbp-10h]
  __int64 v16; // [rsp+98h] [rbp+40h] BYREF
  __int64 *v17; // [rsp+A0h] [rbp+48h]
  volatile __int32 *v18; // [rsp+A8h] [rbp+50h]

  v17 = a3;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(&v13, a3);
  v15 = a3[2];
  v18 = (volatile __int32 *)&v13;
  v16 = a2;
  v6 = (char *)operator new(0xB8uLL);
  if ( v6 )
    v6 = (char *)std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>(
                   (__int64)v6,
                   &v16,
                   (__int64)&v13);
  *(_OWORD *)v12 = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(v12, v6 + 16, v6);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
    a1,
    v12);
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  if ( a2 != 2 )
  {
    v7 = *a1;
    v8 = *(pplx::details::_CancellationTokenState **)(v7 + 112);
    v9 = (volatile __int32 *)operator new(0x38uLL);
    v10 = (struct pplx::details::_CancellationTokenRegistration *)v9;
    v18 = v9;
    if ( v9 )
    {
      *(_QWORD *)v9 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v9 + 2, 1);
      *(_QWORD *)v9 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v9 + 4, 3);
      *((_QWORD *)v9 + 4) = 0LL;
      *(_QWORD *)v9 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v9 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v9 + 6) = v7;
    }
    else
    {
      v10 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v8, v10);
    *(_QWORD *)(v7 + 120) = v10;
  }
  v11 = (std::_Ref_count_base *)a3[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
}
