/*
 * XREFs of _lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_ @ 0x1803C0A3C
 * Callers:
 *     ??$?0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@?$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@1@@Z @ 0x1803A9AD4 (--$-0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@-$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db.c)
 *     ??$create_task@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@0@@Z @ 0x1803BA200 (--$create_task@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     _lambda_7770eaa4db02282d7c20dd61c9e4e141_::__lambda_7770eaa4db02282d7c20dd61c9e4e141_ @ 0x1803C0A70 (_lambda_7770eaa4db02282d7c20dd61c9e4e141_--__lambda_7770eaa4db02282d7c20dd61c9e4e141_.c)
 *     _lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_ @ 0x1803C0AD8 (_lambda_e507a00ecb27dddef30e05f0944927d4_--__lambda_e507a00ecb27dddef30e05f0944927d4_.c)
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAA@XZ @ 0x1803C0CEC (--1-$_Func_impl@U-$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V-$alloca.c)
 *     ??1?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x1803C0DBC (--1-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@detai.c)
 *     ?subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@2@V?$function@$$A6AXXZ@4@V?$function@$$A6AX_N@Z@4@@Z @ 0x1803D65C4 (-subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr@Vcloud_store_data_watcher_t@details@wil@.c)
 *     _wil::cloud_store::subscribe_with_id_::_1_::dtor$4 @ 0x1803D68F9 (_wil--cloud_store--subscribe_with_id_--_1_--dtor$4.c)
 *     _wil::cloud_store::subscribe_with_id_::_1_::dtor$16 @ 0x1803D6905 (_wil--cloud_store--subscribe_with_id_--_1_--dtor$16.c)
 *     _wil::cloud_store::subscribe_with_id_::_1_::dtor$18 @ 0x1803D6985 (_wil--cloud_store--subscribe_with_id_--_1_--dtor$18.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6AX_N@Z@std@@QEAA@XZ @ 0x1802762AC (--1-$function@$$A6AX_N@Z@std@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  v3 = *(std::_Ref_count_base **)(a1 + 80);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  std::function<void (bool)>::~function<void (bool)>(a1 + 32, a2);
  return std::function<void (void)>::~function<void (void)>(a1);
}
