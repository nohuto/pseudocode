/*
 * XREFs of ??1CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F9C2C
 * Callers:
 *     ??_GCLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FBA30 (--_GCLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::~CLanguageAvailableProfileSetting(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5; // edx
  DWORD v6; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v8; // [rsp+88h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageAvailableProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageAvailableProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v6 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v6 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v8 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v4 = 5 * *Value;
      if ( v4 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x47u,
          &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x47u,
          &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
          &asc_18030A100[479LL - v4],
          this);
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
    {
      v5 = 5 * *Value;
      if ( v5 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v3[2],
          0x48u,
          &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v3[2],
          0x48u,
          &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
          &asc_18030A100[479LL - v5],
          this);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 240);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
}
