/*
 * XREFs of ??0MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E09CC
 * Callers:
 *     ??$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWND__@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@AEAPEAUHWND__@@AEAH@Z @ 0x1800E08D4 (--$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWN.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *__fastcall SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::MonitorIdentifyWindowUIAProvider(
        SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *this)
{
  SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::`vftable';
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
