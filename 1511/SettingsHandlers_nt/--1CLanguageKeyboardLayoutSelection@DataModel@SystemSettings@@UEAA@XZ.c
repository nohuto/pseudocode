/*
 * XREFs of ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FA970
 * Callers:
 *     ??_GCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FBBC0 (--_GCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002E6C0 (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x180085CD4 (-_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x180102900 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::~CLanguageKeyboardLayoutSelection(
        RTL_SRWLOCK *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  std::_Ref_count_base *Ptr; // rcx
  RTL_SRWLOCK *v6; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v8; // [rsp+98h] [rbp+20h]

  this->Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[6].Ptr = &SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v6) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v6) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v8 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Au,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Au,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v3],
        this);
  }
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(&this[29]);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&g_LanguageKeyboardLayoutSingleton,
    this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Bu,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Bu,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v4],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v6);
  this[35].Ptr = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring((SystemSettings::DataModel::CAdminFlowResizeHelper *)&this[35]);
  Ptr = (std::_Ref_count_base *)this[34].Ptr;
  if ( Ptr )
    std::_Ref_count_base::_Decref(Ptr);
  v6 = this + 29;
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(&this[29]);
  SystemSettings::DataModel::CActionSetting::~CActionSetting((SystemSettings::DataModel::CActionSetting *)&this[4]);
}
