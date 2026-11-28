/*
 * XREFs of ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180033B74
 * Callers:
 *     ??_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180035320 (--_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180035758 (-RemoveAll@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18005A1E0 (-RemoveAll@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180062990 (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180062AFC (-InternalRelease@-$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@I.c)
 *     ?TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18006EF4C (-TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?UnsubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEAAXPEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800815A8 (-UnsubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@A.c)
 *     ?TearDown@WindowMessageObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180089920 (-TearDown@WindowMessageObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ @ 0x1801244C0 (-TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180124AB0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::~SettingsEnvironmentImpl(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  __int64 v2; // rcx
  CRegistryChangeListener *v3; // rcx
  __int64 (__fastcall *v4)(CRegistryChangeListener *__hidden); // rax
  void *v5; // r9
  void *v6; // rcx
  void *v7; // rcx
  struct _WNF_USER_SUBSCRIPTION **v8; // rbx
  SystemSettings::Environment::DeviceEncryptionObserverImpl *v9; // rcx
  SystemSettings::Environment::DeviceEncryptionObserverImpl *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 i; // rsi
  __int64 v15; // rax
  __int64 j; // rsi
  __int64 v17; // rax
  __int64 k; // rsi
  __int64 v19; // rax
  __int64 m; // rsi
  __int64 v21; // rax
  void *v22; // rcx
  char *v23; // [rsp+88h] [rbp+50h] BYREF
  char *v24; // [rsp+90h] [rbp+58h]
  char **v25; // [rsp+98h] [rbp+60h]

  *(_QWORD *)this = &SystemSettings::Environment::SettingsEnvironmentImpl::`vftable';
  *((_QWORD *)this + 1) = &SystemSettings::Environment::SettingsEnvironmentImpl::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &SystemSettings::Environment::SettingsEnvironmentImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = *((_QWORD *)this + 448);
  if ( v2 )
    DevCloseObjectQuery(v2);
  v3 = (CRegistryChangeListener *)*((_QWORD *)this + 451);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CRegistryChangeListener *__hidden))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CRegistryChangeListener::Shutdown )
      CRegistryChangeListener::Shutdown(v3);
    else
      v4(v3);
  }
  SystemSettings::Environment::RegistryObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3616));
  SystemSettings::Environment::RegistryObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3648));
  v5 = (void *)*((_QWORD *)this + 460);
  if ( v5 )
    SLUnregisterEvent(0LL, L"msft:rm/event/policychanged", &WINDOWS_SLID, v5);
  v6 = (void *)*((_QWORD *)this + 461);
  if ( v6 )
  {
    UnregisterWaitEx(v6, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 461) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 460);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 460) = 0LL;
  }
  SystemSettings::Environment::WindowMessageObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3704));
  v8 = (struct _WNF_USER_SUBSCRIPTION **)*((_QWORD *)this + 467);
  SystemSettings::Environment::DeviceEncryptionObserverImpl::UnsubscribeForDeviceEncryptionEvents(v9, v8);
  SystemSettings::Environment::DeviceEncryptionObserverImpl::UnsubscribeForDeviceEncryptionEvents(v10, v8 + 1);
  v11 = *((_QWORD *)this + 467);
  if ( v11 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)(v11 + 24));
    CZeroInitNew::operator delete((void *)v11);
  }
  *((_QWORD *)this + 467) = 0LL;
  v12 = *((_QWORD *)this + 469);
  if ( v12 )
    DevCloseObjectQuery(v12);
  SystemSettings::Environment::NetworkAdapterObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3768));
  SystemSettings::Environment::RadialControllerObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3784));
  v23 = (char *)this + 3912;
  v13 = (void *)*((_QWORD *)this + 489);
  if ( v13 )
  {
    CoTaskMemFree(v13);
    *((_QWORD *)this + 489) = 0LL;
  }
  *((_QWORD *)this + 490) = 0LL;
  *((_QWORD *)this + 492) = 0LL;
  v24 = (char *)this + 3888;
  v25 = &v23;
  if ( *((_QWORD *)this + 488) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 973); i = (unsigned int)(i + 1) )
    {
      v15 = *((_QWORD *)this + 488);
      if ( *(_DWORD *)(v15 + 24 * i) == 1 )
        CoTaskMemFree(*(LPVOID *)(v15 + 24 * i + 8));
    }
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3888);
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3888);
  v24 = (char *)this + 3864;
  v25 = &v23;
  if ( *((_QWORD *)this + 485) )
  {
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 967); j = (unsigned int)(j + 1) )
    {
      v17 = *((_QWORD *)this + 485);
      if ( *(_DWORD *)(v17 + 24 * j) == 1 )
        CoTaskMemFree(*(LPVOID *)(v17 + 24 * j + 8));
    }
  }
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3864);
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3864);
  v24 = (char *)this + 3840;
  v25 = &v23;
  if ( *((_QWORD *)this + 482) )
  {
    for ( k = 0LL; (unsigned int)k < *((_DWORD *)this + 961); k = (unsigned int)(k + 1) )
    {
      v19 = *((_QWORD *)this + 482);
      if ( *(_DWORD *)(v19 + 24 * k) == 1 )
        CoTaskMemFree(*(LPVOID *)(v19 + 24 * k + 8));
    }
  }
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3840);
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3840);
  v24 = (char *)this + 3816;
  v25 = &v23;
  if ( *((_QWORD *)this + 479) )
  {
    for ( m = 0LL; (unsigned int)m < *((_DWORD *)this + 955); m = (unsigned int)(m + 1) )
    {
      v21 = *((_QWORD *)this + 479);
      if ( *(_DWORD *)(v21 + 24 * m) == 1 )
        CoTaskMemFree(*(LPVOID *)(v21 + 24 * m + 8));
    }
  }
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3816);
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3816);
  v23 = (char *)this + 3784;
  *((_QWORD *)this + 473) = &SystemSettings::Environment::RadialControllerObserver::`vftable';
  SystemSettings::Environment::RadialControllerObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3784));
  v22 = (void *)*((_QWORD *)this + 476);
  if ( v22 )
    CZeroInitNew::operator delete(v22);
  v23 = (char *)this + 3768;
  SystemSettings::Environment::NetworkAdapterObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3768));
  Microsoft::WRL::ComPtr<SystemSettings::Environment::INetworkUXManagerClient>::InternalRelease((char *)this + 3776);
  v23 = (char *)this + 3704;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 3712);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 456);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 452);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 451);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
}
