/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ @ 0x180110B04
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x1801140B8 (-DeleteIMEHistory@@YAJXZ.c)
 *     ??$load_with_id_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025EE98 (--$load_with_id_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$t.c)
 *     ??$load_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025F010 (--$load_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-.c)
 *     ??$save_with_id_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x18026146C (--$save_with_id_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$t.c)
 *     ??$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261620 (--$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-.c)
 *     ??$then@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@Z @ 0x180261A38 (--$then@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@-$task@V-$cloud_store_data@URadialControlle.c)
 *     ??$then@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@@Z @ 0x180261AEC (--$then@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@-$task@V-$cloud_store_data@URadialControlle.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180123338 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  Concurrency::task_options *ambient_scheduler; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  ambient_scheduler = (Concurrency::task_options *)pplx::get_ambient_scheduler(v7);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  if ( this != ambient_scheduler )
  {
    v3 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = *((_QWORD *)ambient_scheduler + 1);
    *((_QWORD *)ambient_scheduler + 1) = v3;
    v4 = *(_QWORD *)this;
    *(_QWORD *)this = *(_QWORD *)ambient_scheduler;
    *(_QWORD *)ambient_scheduler = v4;
  }
  *((_QWORD *)this + 2) = *(_QWORD *)this;
  v5 = (std::_Ref_count_base *)*((_QWORD *)ambient_scheduler + 1);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>((_QWORD *)this + 3);
  *(_WORD *)((char *)this + 33) = 0;
  return this;
}
