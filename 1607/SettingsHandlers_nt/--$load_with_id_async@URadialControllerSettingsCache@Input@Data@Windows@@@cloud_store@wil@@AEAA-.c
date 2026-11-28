/*
 * XREFs of ??$load_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025F010
 * Callers:
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18025EC84 (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180110B04 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180111514 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801115AC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     ??$create_task@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@Concurrency@@YA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@0@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@AEBVtask_options@0@@Z @ 0x18025DB74 (--$create_task@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@Concurrency@@YA-AV-$task@V-$cloud_st.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18025F3BC (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$.c)
 *     ??0Load@cloud_store_telemetry@details@wil@@QEAA@AEBV0123@@Z @ 0x1802657D4 (--0Load@cloud_store_telemetry@details@wil@@QEAA@AEBV0123@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x180273D90 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=4
pplx::details::_RefCounterBase *__fastcall wil::cloud_store::load_with_id_async<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 *a1,
        pplx::details::_RefCounterBase *a2,
        _QWORD *a3,
        __int64 a4,
        struct wil::details::cloud_store_telemetry::Load *a5)
{
  __int64 *v7; // rax
  Concurrency::task_options *v8; // rsi
  __int64 v9; // r8
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rbx
  __int128 v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v16; // [rsp+50h] [rbp-B8h]
  _BYTE v17[32]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v18[3]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v19; // [rsp+90h] [rbp-78h] BYREF
  int v20; // [rsp+A0h] [rbp-68h]
  _BYTE v21[336]; // [rsp+A8h] [rbp-60h] BYREF

  v14 = -2LL;
  v13 = 0LL;
  if ( *a3 )
  {
    v7 = (__int64 *)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                      &v15,
                      a3);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
      &v13,
      v7);
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
  }
  v8 = Concurrency::task_options::task_options((Concurrency::task_options *)v17);
  *(_OWORD *)&v18[1] = 0LL;
  v9 = a1[1];
  v10 = *a1;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v18[1], v10, v9);
  v19 = 0LL;
  v11 = (std::_Ref_count_base *)*((_QWORD *)&v13 + 1);
  if ( *((_QWORD *)&v13 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL));
    v11 = (std::_Ref_count_base *)*((_QWORD *)&v13 + 1);
  }
  std::_Ptr_base<CHandWritingData>::_Reset0(&v19, v13, v11);
  v20 = 2;
  wil::details::cloud_store_telemetry::Load::Load((wil::details::cloud_store_telemetry::Load *)v21, a5);
  Concurrency::create_task<_lambda_edf0f563334cb2f96c743ded25f1f789_>(a2, (__int64)&v18[1], v8);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v17);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return a2;
}
