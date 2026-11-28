/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x1800C3B60
 * Callers:
 *     sub_1800012D0 @ 0x1800012D0 (sub_1800012D0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  void (__fastcall *v1)(struct Microsoft::WRL::Details::ModuleBase *); // rdi

  dword_18070C55C = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
    else
      v1(Microsoft::WRL::Details::ModuleBase::module_);
  }
  qword_18070C588 = 0LL;
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  byte_18070C590 = 0;
  memset_0(&stru_18070C560, 0, sizeof(stru_18070C560));
  qword_18070C598 = 0LL;
  return (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
}
