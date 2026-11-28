/*
 * XREFs of ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180016E10
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180002410 (SystemSettings--DataModel--_dynamic_initializer_for__g_RadioDataManagerSingleton__.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180017A00 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::CRadioDataManagerSingleton(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  void (*v1)(void); // rax
  void *result; // rax

  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1804091A8 = 0;
  qword_1804091B0 = 0LL;
  word_1804091C8 = 0;
  byte_1804091CA = 0;
  InitializeCriticalSectionEx(&stru_1804091D0, 0, 0);
  dword_1804091F8 = 0;
  InitializeCriticalSectionEx(&stru_180409200, 0, 0);
  qword_1804091C0 = (__int64)&qword_1804091B8;
  qword_1804091B8 = (__int64)&qword_1804091B8;
  qword_180409228 = 0LL;
  byte_180409230 = 0;
  qword_180409238 = 0LL;
  dword_180409240 = -2147418113;
  qword_180409248 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  dword_180409254 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
    else
      v1();
  }
  qword_180409258 = 0LL;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_180409248 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  result = &SystemSettings::DataModel::g_RadioDataManagerSingleton;
  qword_180409260 = 0LL;
  qword_180409268 = 0LL;
  dword_180409270 = 0;
  return result;
}
