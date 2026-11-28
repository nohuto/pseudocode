/*
 * XREFs of ??1SlideshowSettingsObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18025D510
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$1 @ 0x1801C36EE (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$1.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$2 @ 0x1801C3880 (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::SlideshowSettingsObserver::~SlideshowSettingsObserver(
        SystemSettings::Environment::SlideshowSettingsObserver *this)
{
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 1);
}
