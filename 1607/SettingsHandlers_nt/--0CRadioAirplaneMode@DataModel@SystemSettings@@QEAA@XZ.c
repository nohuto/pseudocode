/*
 * XREFs of ??0CRadioAirplaneMode@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D08F0
 * Callers:
 *     ??$Make@VCRadioAirplaneMode@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioAirplaneMode@DataModel@SystemSettings@@@12@XZ @ 0x1801D02D4 (--$Make@VCRadioAirplaneMode@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRa.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180010760 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801154BC (-Release@-$CTSmartObj@PEAVCDataDeployment@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 *     ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D4968 (-Register@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CRadioAirplaneMode *__fastcall SystemSettings::DataModel::CRadioAirplaneMode::CRadioAirplaneMode(
        SystemSettings::DataModel::CRadioAirplaneMode *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rbx

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::CCallback::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::DataModel::CRadioAirplaneMode::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CRadioAirplaneMode::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(v2);
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    *v3 = &SystemSettings::DataModel::DelayedProgressDisplayer::`vftable';
    v3[2] = this;
    *((_DWORD *)v3 + 6) = 0;
    v3[1] = CreateThreadpoolTimer(SystemSettings::DataModel::DelayedProgressDisplayer::s_TimerCallback, v3, 0LL);
  }
  else
  {
    v3 = 0LL;
  }
  CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this + 29);
  *((_QWORD *)this + 29) = v3;
  return this;
}
