/*
 * XREFs of ??1CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1802BD9F4
 * Callers:
 *     ??_GCAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1802BE110 (--_GCAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::~CAppPackageList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  PVOID *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  DWORD v7; // [rsp+50h] [rbp+8h] BYREF
  int TlsValue; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppPackageList::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppPackageList,SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &SystemSettings::StorageSenseHandlers::CAppPackageList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v5 = 5 * *p_TlsValue;
      if ( v5 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
          &asc_1803CCB40[479LL - v5],
          this);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
    {
      v6 = 5 * *p_TlsValue;
      if ( v6 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v4[2],
          0x25u,
          &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v4[2],
          0x25u,
          &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
          &asc_1803CCB40[479LL - v6],
          this);
    }
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,unsigned int>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,unsigned int> *>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,unsigned int>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,unsigned int> *>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((__int64)this);
}
