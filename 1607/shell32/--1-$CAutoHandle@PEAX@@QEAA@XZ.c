/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18025BD5C
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$23 @ 0x1801C384B (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$23.c)
 *     _SystemSettings::Environment::WindowMessageObserver::_WindowMessageObserver_::_1_::dtor$0 @ 0x18025D4EB (_SystemSettings--Environment--WindowMessageObserver--_WindowMessageObserver_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1);
}
