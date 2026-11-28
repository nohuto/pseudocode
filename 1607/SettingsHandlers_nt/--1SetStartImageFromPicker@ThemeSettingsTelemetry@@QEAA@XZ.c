/*
 * XREFs of ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801F5EE0
 * Callers:
 *     ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801F9D50 (-_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$2 @ 0x1801F9FBD (_SystemSettings--DataModel--CBackgroundPicker--_SetImage_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176DD8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ThemeSettingsTelemetry::SetStartImageFromPicker::~SetStartImageFromPicker(
        ThemeSettingsTelemetry::SetStartImageFromPicker *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
