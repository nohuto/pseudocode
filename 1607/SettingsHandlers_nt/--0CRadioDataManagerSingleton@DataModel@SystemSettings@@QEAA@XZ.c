/*
 * XREFs of ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18001423C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180002000 (SystemSettings--DataModel--_dynamic_initializer_for__g_RadioDataManagerSingleton__.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800153B0 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::CRadioDataManagerSingleton(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  void (*v1)(void); // rax
  void *result; // rax

  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::`vftable';
  dword_180451038 = 0;
  qword_180451040 = 0LL;
  word_180451058 = 0;
  byte_18045105A = 0;
  InitializeCriticalSectionEx(&stru_180451060, 0, 0);
  dword_180451088 = 0;
  InitializeCriticalSectionEx(&stru_180451090, 0, 0);
  qword_180451050 = (__int64)&qword_180451048;
  qword_180451048 = (__int64)&qword_180451048;
  qword_1804510B8 = 0LL;
  byte_1804510C0 = 0;
  qword_1804510C8 = 0LL;
  dword_1804510D0 = -2147418113;
  qword_1804510D8 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  dword_1804510E4 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
    else
      v1();
  }
  qword_1804510E8 = 0LL;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_1804510D8 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  result = &SystemSettings::DataModel::g_RadioDataManagerSingleton;
  qword_1804510F0 = 0LL;
  qword_1804510F8 = 0LL;
  dword_180451100 = 0;
  return result;
}
