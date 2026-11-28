/*
 * XREFs of ??$create_task@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@0@@Z @ 0x1803BA200
 * Callers:
 *     ?subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@2@V?$function@$$A6AXXZ@4@V?$function@$$A6AX_N@Z@4@@Z @ 0x1803D65C4 (-subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr@Vcloud_store_data_watcher_t@details@wil@.c)
 * Callees:
 *     ??$?0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@?$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@1@@Z @ 0x1803A9AD4 (--$-0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@-$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d__0 @ 0x1803BDCE4 (_lambda_1049dedf8d9cd9c9324824426e06499d_--_lambda_1049dedf8d9cd9c9324824426e06499d__0.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_ @ 0x1803C0A3C (_lambda_1049dedf8d9cd9c9324824426e06499d_--__lambda_1049dedf8d9cd9c9324824426e06499d_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::create_task<_lambda_7770eaa4db02282d7c20dd61c9e4e141_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE v7[96]; // [rsp+30h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d__0(v7);
  Concurrency::task<void>::task<void>(a1, (__int64)v7, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_(a2);
  return a1;
}
