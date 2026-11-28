/*
 * XREFs of ??1Load@cloud_store_telemetry@details@wil@@QEAA@XZ @ 0x180268048
 * Callers:
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18025EB50 (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     _wil::cloud_store::load_async_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x18025EC66 (_wil--cloud_store--load_async_internal_Windows--Data--Input--RadialControllerSettings__--_1_--dt.c)
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18025EC84 (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 *     _wil::cloud_store::load_async_internal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x18025ED9A (_wil--cloud_store--load_async_internal_Windows--Data--Input--RadialControllerSettingsCache__--_1.c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::__lambda_edf0f563334cb2f96c743ded25f1f789_ @ 0x1802664B0 (_lambda_edf0f563334cb2f96c743ded25f1f789_--__lambda_edf0f563334cb2f96c743ded25f1f789_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18026B0EC (-Destroy@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 */

void __fastcall wil::details::cloud_store_telemetry::Load::~Load(wil::details::cloud_store_telemetry::Load *this)
{
  *(_QWORD *)this = &wil::details::cloud_store_telemetry::Load::`vftable';
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
