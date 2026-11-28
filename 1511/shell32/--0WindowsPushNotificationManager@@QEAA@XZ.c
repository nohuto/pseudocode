/*
 * XREFs of ??0WindowsPushNotificationManager@@QEAA@XZ @ 0x1800D50B8
 * Callers:
 *     ??$MakeAndInitialize@VWindowsPushNotificationManager@@UIWindowsPushNotificationManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIWindowsPushNotificationManager@@@Z @ 0x1800D4FB0 (--$MakeAndInitialize@VWindowsPushNotificationManager@@UIWindowsPushNotificationManager@@@Details.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

WindowsPushNotificationManager *__fastcall WindowsPushNotificationManager::WindowsPushNotificationManager(
        WindowsPushNotificationManager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWindowsPushNotificationManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &WindowsPushNotificationManager::`vftable';
  return this;
}
