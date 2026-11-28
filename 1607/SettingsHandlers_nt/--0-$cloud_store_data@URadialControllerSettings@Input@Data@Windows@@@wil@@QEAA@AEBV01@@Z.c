/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264E90
 * Callers:
 *     ??$_ApplyX@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@?$_Callable_obj@V_lambda_7cc96d5f93f0bbc8c2be9d17f5242554_@@$0A@@std@@QEAAE$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18025A74C (--$_ApplyX@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@-$_Callable.c)
 *     ??$save_with_id_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x18026146C (--$save_with_id_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$t.c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713_ @ 0x180262C64 (_lambda_6443db940031a6dcd2367cfa638f1713_--_lambda_6443db940031a6dcd2367cfa638f1713_.c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0 @ 0x180262D3C (_lambda_6443db940031a6dcd2367cfa638f1713_--_lambda_6443db940031a6dcd2367cfa638f1713__0.c)
 *     ?_GetResult@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x180271640 (-_GetResult@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@1@@Z @ 0x180263A3C (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadial.c)
 *     ??0RadialControllerActions@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802658D4 (--0RadialControllerActions@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??0versioned_buffer@details@wil@@QEAA@AEBV012@@Z @ 0x1802662EC (--0versioned_buffer@details@wil@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2)
{
  Windows::Data::Input::RadialControllerActions::RadialControllerActions(
    (Windows::Data::Input::RadialControllerActions *)a1,
    (const struct Windows::Data::Input::RadialControllerActions *)a2);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>(
    (__int64 *)(a1 + 104),
    (_QWORD *)(a2 + 104));
  wil::details::versioned_buffer::versioned_buffer(
    (wil::details::versioned_buffer *)(a1 + 120),
    (const struct wil::details::versioned_buffer *)(a2 + 120));
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  return a1;
}
