/*
 * XREFs of ??0AppsFolderManager@@QEAA@XZ @ 0x1800D5228
 * Callers:
 *     ??$MakeAndInitialize@VAppsFolderManager@@UIAppsFolderManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppsFolderManager@@@Z @ 0x1800D5120 (--$MakeAndInitialize@VAppsFolderManager@@UIAppsFolderManager@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

AppsFolderManager *__fastcall AppsFolderManager::AppsFolderManager(AppsFolderManager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppsFolderManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &AppsFolderManager::`vftable';
  return this;
}
