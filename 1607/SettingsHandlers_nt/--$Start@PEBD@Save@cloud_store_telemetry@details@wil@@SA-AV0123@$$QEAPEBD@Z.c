/*
 * XREFs of ??$Start@PEBD@Save@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD@Z @ 0x180259690
 * Callers:
 *     ??$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180260F10 (--$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180261090 (--$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 * Callees:
 *     ??0?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18026318C (--0-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgRef_ea_18026318C.c)
 *     ?StartActivity@Save@cloud_store_telemetry@details@wil@@QEAAXPEBD@Z @ 0x18026EC84 (-StartActivity@Save@cloud_store_telemetry@details@wil@@QEAAXPEBD@Z.c)
 */

wil::details::cloud_store_telemetry::Save *__fastcall wil::details::cloud_store_telemetry::Save::Start<char const *>(
        wil::details::cloud_store_telemetry::Save *this,
        const char **a2)
{
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &wil::details::cloud_store_telemetry::Save::`vftable';
  wil::details::cloud_store_telemetry::Save::StartActivity(this, *a2);
  return this;
}
