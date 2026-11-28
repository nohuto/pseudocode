/*
 * XREFs of ??1CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180102A24
 * Callers:
 *     ??_GCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801034D8 (--_GCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065F1C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010B170 (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::~CLanguageSpellCheckerOptionsCollectionSetting(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this)
{
  __int64 v2; // rcx
  int *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  std::_Ref_count_base *v6; // rcx
  DWORD v7; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v9; // [rsp+98h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 12) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 13) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v9 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Au,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Au,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    v2,
    (char *)this + 32);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&g_LanguageTextServicesSingleton,
    (RTL_SRWLOCK *)this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Bu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Bu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v5],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
  std::wstring::_Tidy((_QWORD *)this + 37, 1, 0LL);
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 36);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting((SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *)((char *)this + 64));
}
