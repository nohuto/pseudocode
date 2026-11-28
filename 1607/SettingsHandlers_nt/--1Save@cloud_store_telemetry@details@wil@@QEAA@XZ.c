/*
 * XREFs of ??1Save@cloud_store_telemetry@details@wil@@QEAA@XZ @ 0x180268174
 * Callers:
 *     ??$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180260F10 (--$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     _wil::cloud_store::save_async_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x18026104C (_wil--cloud_store--save_async_internal_Windows--Data--Input--RadialControllerSettings__--_1_--dt.c)
 *     ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180261090 (--$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 *     _wil::cloud_store::save_async_internal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x1802611C9 (_wil--cloud_store--save_async_internal_Windows--Data--Input--RadialControllerSettingsCache__--_1.c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_ @ 0x180266424 (_lambda_6443db940031a6dcd2367cfa638f1713_--__lambda_6443db940031a6dcd2367cfa638f1713_.c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::__lambda_a5444def3f71658a4479e82f298a149f_ @ 0x18026646C (_lambda_a5444def3f71658a4479e82f298a149f_--__lambda_a5444def3f71658a4479e82f298a149f_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18026B0EC (-Destroy@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 */

void __fastcall wil::details::cloud_store_telemetry::Save::~Save(wil::details::cloud_store_telemetry::Save *this)
{
  *(_QWORD *)this = &wil::details::cloud_store_telemetry::Save::`vftable';
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
