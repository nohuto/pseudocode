/*
 * XREFs of ??1WindowMessageObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18025D4CC
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$4 @ 0x1801C3727 (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$4.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$6 @ 0x1801C38CC (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::WindowMessageObserver::~WindowMessageObserver(void **this)
{
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(this + 1);
}
