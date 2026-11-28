/*
 * XREFs of ??1CExclusionsList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801FBF94
 * Callers:
 *     ??_ECExclusionsList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801FC3D0 (--_ECExclusionsList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E4028 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CExclusionsList::~CExclusionsList(
        SystemSettings::DataModel::CExclusionsList *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi

  *(_QWORD *)this = &SystemSettings::DataModel::CExclusionsList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CExclusionsList::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&qword_1803A5D10,
    (_QWORD *)this + 24);
  v2 = (_QWORD *)*((_QWORD *)this + 34);
  if ( v2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 35);
    while ( v2 != v3 )
    {
      std::wstring::_Tidy(v2, 1, 0LL);
      v2 += 5;
    }
    operator delete(*((void **)this + 34));
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
}
