/*
 * XREFs of ??1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801964D0
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowFolderPicker::HandleNotification_::_1_::dtor$0 @ 0x1801974F7 (_SystemSettings--Personalization--CSlideshowFolderPicker--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::~SlideshowFolderPickerHandleNotification(
        PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
