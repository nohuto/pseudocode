/*
 * XREFs of ??$save_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@W4cloud_store_save_options@1@@Z @ 0x180212090
 * Callers:
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18021900C (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@@Z @ 0x1802120C8 (--$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 */

__int64 __fastcall wil::cloud_store::save_async<Windows::Data::Input::RadialControllerSettings>(
        struct wil::cloud_store *a1,
        __int64 a2)
{
  wil::cloud_store::save_async_internal<Windows::Data::Input::RadialControllerSettings>(a1);
  return a2;
}
