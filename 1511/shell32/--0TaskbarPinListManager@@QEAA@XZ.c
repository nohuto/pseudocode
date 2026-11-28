/*
 * XREFs of ??0TaskbarPinListManager@@QEAA@XZ @ 0x18011273C
 * Callers:
 *     ??$MakeAndInitialize@VTaskbarPinListManager@@UITaskbarPinListManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskbarPinListManager@@@Z @ 0x1800D57E4 (--$MakeAndInitialize@VTaskbarPinListManager@@UITaskbarPinListManager@@@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

TaskbarPinListManager *__fastcall TaskbarPinListManager::TaskbarPinListManager(TaskbarPinListManager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaskbarPinListManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &TaskbarPinListManager::`vftable';
  return this;
}
