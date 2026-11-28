/*
 * XREFs of ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C7938
 * Callers:
 *     ??$Make@VCAccountPictureSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801C69E0 (--$Make@VCAccountPictureSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180006180 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Register@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801CB064 (-Register@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CD774 (-_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x1801F5250 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CAccountPictureSetting *__fastcall SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting(
        SystemSettings::DataModel::CAccountPictureSetting *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  v2 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  CImageWithHistorySetting::CImageWithHistorySetting((SystemSettings::DataModel::CAccountPictureSetting *)((char *)this + 64));
  *(_QWORD *)this = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *v2 = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 56) = 3;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_ExtendedChangeNotificationSingleton,
    (__int64)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Register(v3, v2);
  *((_DWORD *)this + 68) = 1;
  *((_QWORD *)this + 33) = CreateThreadpoolTimer(
                             SystemSettings::DataModel::CAccountPictureSetting::s_TimerCallback,
                             this,
                             0LL);
  SystemSettings::DataModel::CAccountPictureSetting::_StartTimer(this);
  return this;
}
