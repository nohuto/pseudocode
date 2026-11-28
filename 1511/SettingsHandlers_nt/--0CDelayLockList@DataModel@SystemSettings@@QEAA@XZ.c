/*
 * XREFs of ??0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801F133C
 * Callers:
 *     ??$Make@VCDelayLockList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDelayLockList@DataModel@SystemSettings@@@12@XZ @ 0x1801F1128 (--$Make@VCDelayLockList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDelayL.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180006180 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x180012F68 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F988 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AA87C (-Register@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CDelayLockList *__fastcall SystemSettings::DataModel::CDelayLockList::CDelayLockList(
        SystemSettings::DataModel::CDelayLockList *this)
{
  __int64 v2; // rcx
  LPCSTR v3; // rdx

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CDelayLockList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CDelayLockList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CDelayLockList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::CCallback'};
  `eh vector constructor iterator'(
    (char *)this + 264,
    8LL,
    6,
    (void (__fastcall *)(char *))ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>);
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 82) = 0;
  *((_WORD *)this + 166) = 0;
  InitializeSRWLock((PSRWLOCK)this + 42);
  InitializeSRWLock((PSRWLOCK)this + 43);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::DataModel::g_MachineLockSingleton,
    (__int64)this + 184);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Register(
    v2,
    (__int64)this + 216);
  *((_BYTE *)this + 331) = SHWindowsPolicy(&POLID_AllowDomainDelayLock, v3);
  return this;
}
