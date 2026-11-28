/*
 * XREFs of ??1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180166EF0
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowFolderPicker::HandleNotification_::_1_::dtor$0 @ 0x1801680C7 (_SystemSettings--Personalization--CSlideshowFolderPicker--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::~SlideshowFolderPickerHandleNotification(
        PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
