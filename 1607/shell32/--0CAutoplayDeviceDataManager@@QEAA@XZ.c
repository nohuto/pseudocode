/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x180070B10
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180001490 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  void (*v1)(void); // rax

  dword_1806BC7AC = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
    else
      v1();
  }
  qword_1806BC7D8 = 0LL;
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  byte_1806BC7E0 = 0;
  memset_0(&stru_1806BC7B0, 0, sizeof(stru_1806BC7B0));
  qword_1806BC7E8 = 0LL;
  return (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
}
