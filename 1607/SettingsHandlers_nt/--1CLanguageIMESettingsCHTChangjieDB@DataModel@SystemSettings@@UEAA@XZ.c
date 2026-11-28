/*
 * XREFs of ??1CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAA@XZ @ 0x18014FA10
 * Callers:
 *     ??_ECLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151D30 (--_ECLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::~CLanguageIMESettingsCHTChangjieDB(
        SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5; // edx
  DWORD v6; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v8; // [rsp+88h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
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
          0x22u,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          &asc_1803A4780[479LL - v4],
          this);
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
    {
      v5 = 5 * *Value;
      if ( v5 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v3[2],
          0x23u,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v3[2],
          0x23u,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          &asc_1803A4780[479LL - v5],
          this);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((__int64)this);
}
