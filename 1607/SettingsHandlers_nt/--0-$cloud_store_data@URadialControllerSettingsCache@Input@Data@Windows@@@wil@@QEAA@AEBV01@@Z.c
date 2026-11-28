/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264F40
 * Callers:
 *     ??$_ApplyX@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@?$_Callable_obj@V_lambda_45491af93d255c2460999bf96b97e30f_@@$0A@@std@@QEAAE$$QEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18025A804 (--$_ApplyX@EV-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@-$_Cal.c)
 *     ??$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261620 (--$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-.c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f_ @ 0x180262DF0 (_lambda_a5444def3f71658a4479e82f298a149f_--_lambda_a5444def3f71658a4479e82f298a149f_.c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f__0 @ 0x180262EC0 (_lambda_a5444def3f71658a4479e82f298a149f_--_lambda_a5444def3f71658a4479e82f298a149f__0.c)
 *     ?_GetResult@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ @ 0x18027166C (-_GetResult@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@.c)
 * Callees:
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@1@@Z @ 0x180263ABC (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@_ea_180263ABC.c)
 *     ??0versioned_buffer@details@wil@@QEAA@AEBV012@@Z @ 0x1802662EC (--0versioned_buffer@details@wil@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2)
{
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>(
    (__int64 *)a1,
    (_QWORD *)a2);
  wil::details::versioned_buffer::versioned_buffer(
    (wil::details::versioned_buffer *)(a1 + 16),
    (const struct wil::details::versioned_buffer *)(a2 + 16));
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_BYTE *)(a1 + 33) = *(_BYTE *)(a2 + 33);
  return a1;
}
