/*
 * XREFs of _lambda_7ea9a03264b81b304e80aaeb64eff6fc_::__lambda_7ea9a03264b81b304e80aaeb64eff6fc_ @ 0x1803C0A7C
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@W4cloud_store_change_types@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@3@@Z @ 0x1803BCE58 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4 @ 0x1803BD0D2 (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSetting_ea_1803BD0D2.c)
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAA@XZ @ 0x1803C0D20 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V-$alloca.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

void __fastcall lambda_7ea9a03264b81b304e80aaeb64eff6fc_::__lambda_7ea9a03264b81b304e80aaeb64eff6fc_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  std::function<void (void)>::~function<void (void)>(a1 + 32);
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
