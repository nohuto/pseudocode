/*
 * XREFs of ??$create_task@V_lambda_a5444def3f71658a4479e82f298a149f_@@@Concurrency@@YA?AV?$task@Vcloud_store_save_result@wil@@@0@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@0@@Z @ 0x18025DA3C
 * Callers:
 *     ??$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261620 (--$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$?0V_lambda_a5444def3f71658a4479e82f298a149f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@1@@Z @ 0x1802451B8 (--$-0V_lambda_a5444def3f71658a4479e82f298a149f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f__0 @ 0x180262EC0 (_lambda_a5444def3f71658a4479e82f298a149f_--_lambda_a5444def3f71658a4479e82f298a149f__0.c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::__lambda_a5444def3f71658a4479e82f298a149f_ @ 0x18026646C (_lambda_a5444def3f71658a4479e82f298a149f_--__lambda_a5444def3f71658a4479e82f298a149f_.c)
 */

// Hidden C++ exception states: #wind=1
pplx::details::_RefCounterBase *__fastcall Concurrency::create_task<_lambda_a5444def3f71658a4479e82f298a149f_>(
        pplx::details::_RefCounterBase *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  __int64 v6; // rax
  _BYTE v8[384]; // [rsp+38h] [rbp-1B0h] BYREF
  __int64 v9; // [rsp+1B8h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+0h]

  v9 = a2;
  v6 = lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f__0(v8);
  Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(a1, v6, a3);
  *(_QWORD *)(*(_QWORD *)a1 + 152LL) = retaddr;
  lambda_a5444def3f71658a4479e82f298a149f_::__lambda_a5444def3f71658a4479e82f298a149f_(a2);
  return a1;
}
