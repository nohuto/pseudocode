/*
 * XREFs of ??$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD$$QEAI@Z @ 0x1802596D8
 * Callers:
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18025EB50 (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18025EC84 (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 * Callees:
 *     ??0?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18026318C (--0-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgRef_ea_18026318C.c)
 *     ?StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z @ 0x18026EB88 (-StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z.c)
 */

wil::details::cloud_store_telemetry::Load *__fastcall wil::details::cloud_store_telemetry::Load::Start<char const *,unsigned int>(
        wil::details::cloud_store_telemetry::Load *this,
        const char **a2,
        unsigned int *a3)
{
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &wil::details::cloud_store_telemetry::Load::`vftable';
  wil::details::cloud_store_telemetry::Load::StartActivity(this, *a2, *a3);
  return this;
}
