/*
 * XREFs of ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800EAE7C
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800D51CC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_29ac.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_0e7e258dc9a7325498881c2ba1512d20___ @ 0x1801F37F4 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_0e7e.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_2757cb3b9caeeea3ce18846004c5b753___ @ 0x1801F3958 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2757.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Make@?$_Task_ptr@Vcloud_store_save_result@wil@@@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x1800ECC80 (-_Make@-$_Task_ptr@Vcloud_store_save_result@wil@@@details@Concurrency@@SA-AV-$shared_ptr@U-$_Tas.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800ED0F4 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801003E0 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  pplx::details::_CancellationTokenState *v8; // rbp
  volatile __int32 *v9; // rax
  struct pplx::details::_CancellationTokenRegistration *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  _BYTE v12[8]; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-38h]
  _QWORD v14[6]; // [rsp+38h] [rbp-30h] BYREF

  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v14, a3);
  v14[2] = a3[2];
  v6 = Concurrency::details::_Task_ptr<wil::cloud_store_save_result>::_Make(v12, a2, v14);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
    a1,
    v6);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  if ( a2 != 2 )
  {
    v7 = *a1;
    v8 = *(pplx::details::_CancellationTokenState **)(v7 + 112);
    v9 = (volatile __int32 *)operator new(0x38uLL);
    v10 = (struct pplx::details::_CancellationTokenRegistration *)v9;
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
