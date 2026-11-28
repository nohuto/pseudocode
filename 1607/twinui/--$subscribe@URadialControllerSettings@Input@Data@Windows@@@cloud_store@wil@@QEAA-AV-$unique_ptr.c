/*
 * XREFs of ??$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@W4cloud_store_change_types@1@V?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@3@@Z @ 0x1803BCDBC
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1803C7620 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@W4cloud_store_change_types@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@3@@Z @ 0x1803BCE58 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ?_Reset@?$_Func_class@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@std@@IEAAXAEBV12@@Z @ 0x1803D079C (-_Reset@-$_Func_class@XW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerS.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store::subscribe<Windows::Data::Input::RadialControllerSettings>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // r8d
  int v8; // r9d
  _BYTE v10[24]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-10h]

  v11 = 0LL;
  std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    v10,
    a4);
  wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(a1, a2, v7, v8, (__int64)v10);
  std::function<void (void)>::~function<void (void)>(a4);
  return a2;
}
