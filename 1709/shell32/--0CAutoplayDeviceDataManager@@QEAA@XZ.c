/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x180078E34
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x1800014A0 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  void (*v1)(void); // rax
  CAutoplayDeviceDataManager *result; // rax

  dword_1805F0F2C = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v1();
  }
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  memset_0(&stru_1805F0F30, 0, 0x30uLL);
  qword_1805F0F68 = 0LL;
  result = (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
  byte_1805F0F60 = 0;
  return result;
}
