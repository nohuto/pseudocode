/*
 * XREFs of ??$create_task@V_lambda_6443db940031a6dcd2367cfa638f1713_@@@Concurrency@@YA?AV?$task@Vcloud_store_save_result@wil@@@0@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@0@@Z @ 0x18025D9A0
 * Callers:
 *     ??$save_with_id_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x18026146C (--$save_with_id_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$t.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$?0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@1@@Z @ 0x18024504C (--$-0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0 @ 0x180262D3C (_lambda_6443db940031a6dcd2367cfa638f1713_--_lambda_6443db940031a6dcd2367cfa638f1713__0.c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_ @ 0x180266424 (_lambda_6443db940031a6dcd2367cfa638f1713_--__lambda_6443db940031a6dcd2367cfa638f1713_.c)
 */

// Hidden C++ exception states: #wind=1
pplx::details::_RefCounterBase *__fastcall Concurrency::create_task<_lambda_6443db940031a6dcd2367cfa638f1713_>(
        pplx::details::_RefCounterBase *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  __int64 v6; // rax
  _BYTE v8[488]; // [rsp+38h] [rbp-210h] BYREF
  __int64 v9; // [rsp+220h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+248h] [rbp+0h]

  v9 = a2;
  v6 = lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0(v8);
  Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(a1, v6, a3);
  *(_QWORD *)(*(_QWORD *)a1 + 152LL) = retaddr;
  lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_(a2);
  return a1;
}
