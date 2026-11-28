/*
 * XREFs of ??$create_task@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@Concurrency@@YA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@0@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@AEBVtask_options@0@@Z @ 0x18025DB74
 * Callers:
 *     ??$load_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025F010 (--$load_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$?0V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@AEBVtask_options@1@@Z @ 0x180245440 (--$-0V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_ @ 0x180262F70 (_lambda_edf0f563334cb2f96c743ded25f1f789_--_lambda_edf0f563334cb2f96c743ded25f1f789_.c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::__lambda_edf0f563334cb2f96c743ded25f1f789_ @ 0x1802664B0 (_lambda_edf0f563334cb2f96c743ded25f1f789_--__lambda_edf0f563334cb2f96c743ded25f1f789_.c)
 */

// Hidden C++ exception states: #wind=1
pplx::details::_RefCounterBase *__fastcall Concurrency::create_task<_lambda_edf0f563334cb2f96c743ded25f1f789_>(
        pplx::details::_RefCounterBase *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  __int64 v6; // rax
  _BYTE v8[352]; // [rsp+38h] [rbp-190h] BYREF
  __int64 v9; // [rsp+198h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+0h]

  v9 = a2;
  v6 = lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_(v8);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
    a1,
    v6,
    a3);
  *(_QWORD *)(*(_QWORD *)a1 + 152LL) = retaddr;
  lambda_edf0f563334cb2f96c743ded25f1f789_::__lambda_edf0f563334cb2f96c743ded25f1f789_(a2);
  return a1;
}
