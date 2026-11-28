/*
 * XREFs of ??$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261620
 * Callers:
 *     ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180261090 (--$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180110B04 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180111514 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801115AC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     ??$create_task@V_lambda_a5444def3f71658a4479e82f298a149f_@@@Concurrency@@YA?AV?$task@Vcloud_store_save_result@wil@@@0@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@0@@Z @ 0x18025DA3C (--$create_task@V_lambda_a5444def3f71658a4479e82f298a149f_@@@Concurrency@@YA-AV-$task@Vcloud_stor.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18025F3BC (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264F40 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0Save@cloud_store_telemetry@details@wil@@QEAA@AEBV0123@@Z @ 0x180265C48 (--0Save@cloud_store_telemetry@details@wil@@QEAA@AEBV0123@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x180273D90 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=6
pplx::details::_RefCounterBase *__fastcall wil::cloud_store::save_with_id_async<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 *a1,
        pplx::details::_RefCounterBase *a2,
        __int64 a3,
        _QWORD *a4,
        struct wil::details::cloud_store_telemetry::Save *a5)
{
  __int64 *v8; // rax
  Concurrency::task_options *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rbx
  __int128 v14; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h]
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v17; // [rsp+50h] [rbp-B8h]
  _BYTE v18[32]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v19[3]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v20; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v21[40]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v22[320]; // [rsp+C8h] [rbp-40h] BYREF

  v15 = -2LL;
  v14 = 0LL;
  if ( *a4 )
  {
    v8 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           &v16,
           a4);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
      &v14,
      v8);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
  }
  v9 = Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  *(_OWORD *)&v19[1] = 0LL;
  v10 = a1[1];
  v11 = *a1;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v19[1], v11, v10);
  v20 = 0LL;
  v12 = (std::_Ref_count_base *)*((_QWORD *)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 8LL));
    v12 = (std::_Ref_count_base *)*((_QWORD *)&v14 + 1);
  }
  std::_Ptr_base<CHandWritingData>::_Reset0(&v20, v14, v12);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    v21,
    a3);
  wil::details::cloud_store_telemetry::Save::Save((wil::details::cloud_store_telemetry::Save *)v22, a5);
  Concurrency::create_task<_lambda_a5444def3f71658a4479e82f298a149f_>(a2, (__int64)&v19[1], v9);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v18);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return a2;
}
