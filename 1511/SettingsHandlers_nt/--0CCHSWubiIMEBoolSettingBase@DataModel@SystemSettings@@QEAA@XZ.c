/*
 * XREFs of ??0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1801324E4
 * Callers:
 *     ??0CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180132604 (--0CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18013265C (--0CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801326B4 (--0CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180006310 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801FD678 (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase *__fastcall SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::CCHSWubiIMEBoolSettingBase(
        SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(&g_CHSWubiIMELogicSingleton);
  return this;
}
