/*
 * XREFs of ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x18004768C
 * Callers:
 *     ??_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180048F80 (--_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18002C494 (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?UnsubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEAAXPEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800456F0 (-UnsubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@A.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180046630 (-RemoveAll@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 *     ?TearDown@WindowMessageObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180046718 (-TearDown@WindowMessageObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180049550 (-TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@AEBQEBGAEAPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800D9588 (--$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@-$CSimpleHashTable@PEBGPEAP6A_NPEA.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=22
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::~SettingsEnvironmentImpl(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  void *v4; // r9
  unsigned int v5; // esi
  void *v6; // rcx
  void *v7; // rcx
  struct _WNF_USER_SUBSCRIPTION **v8; // rbx
  SystemSettings::Environment::DeviceEncryptionObserverImpl *v9; // rcx
  SystemSettings::Environment::DeviceEncryptionObserverImpl *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rax
  char *v21; // [rsp+88h] [rbp+50h] BYREF
  char **v22; // [rsp+90h] [rbp+58h] BYREF
  char **v23; // [rsp+98h] [rbp+60h]

  *(_QWORD *)this = &SystemSettings::Environment::SettingsEnvironmentImpl::`vftable'{for `SystemSettings::Environment::SettingsEnvironment'};
  *((_QWORD *)this + 1) = &SystemSettings::Environment::SettingsEnvironmentImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = *((_QWORD *)this + 377);
  if ( v2 )
    DevCloseObjectQuery(v2);
  v3 = *((_QWORD *)this + 380);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL))(*((_QWORD *)this + 380));
  SystemSettings::Environment::RegistryObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3048));
  SystemSettings::Environment::RegistryObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3080));
  v4 = (void *)*((_QWORD *)this + 389);
  v5 = 0;
  if ( v4 )
    SLUnregisterEvent(0LL, L"msft:rm/event/policychanged", &WINDOWS_SLID, v4);
  v6 = (void *)*((_QWORD *)this + 390);
  if ( v6 )
  {
    UnregisterWaitEx(v6, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 390) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 389);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 389) = 0LL;
  }
  SystemSettings::Environment::WindowMessageObserver::TearDown((HANDLE *)this + 392);
  v8 = (struct _WNF_USER_SUBSCRIPTION **)*((_QWORD *)this + 396);
  SystemSettings::Environment::DeviceEncryptionObserverImpl::UnsubscribeForDeviceEncryptionEvents(v9, v8);
  SystemSettings::Environment::DeviceEncryptionObserverImpl::UnsubscribeForDeviceEncryptionEvents(v10, v8 + 1);
  v11 = *((_QWORD *)this + 396);
  if ( v11 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)(v11 + 24));
    CZeroInitNew::operator delete((void *)v11);
  }
  *((_QWORD *)this + 396) = 0LL;
  v12 = *((_QWORD *)this + 398);
  if ( v12 )
    DevCloseObjectQuery(v12);
  SystemSettings::Environment::NetworkAdapterObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3200));
  v21 = (char *)this + 3312;
  v13 = (void *)*((_QWORD *)this + 414);
  if ( v13 )
  {
    CoTaskMemFree(v13);
    *((_QWORD *)this + 414) = 0LL;
  }
  *((_QWORD *)this + 415) = 0LL;
  *((_QWORD *)this + 417) = 0LL;
  v22 = (char **)((char *)this + 3288);
  v23 = &v21;
  if ( *((_QWORD *)this + 413) )
  {
    while ( v5 < *((_DWORD *)this + 823) )
    {
      v14 = *((_QWORD *)this + 413);
      if ( *(_DWORD *)(v14 + 24LL * v5) == 1 )
        CoTaskMemFree(*(LPVOID *)(v14 + 24LL * v5 + 8));
      ++v5;
    }
    v5 = 0;
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 3288);
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 3288);
  v23 = (char **)((char *)this + 3264);
  v22 = &v21;
  v15 = 1;
  if ( *((_QWORD *)this + 410) )
  {
    do
    {
      if ( v5 >= *((_DWORD *)this + 817) )
        break;
      v16 = *((_QWORD *)this + 410);
      if ( *(_DWORD *)(v16 + 24LL * v5) == 1 )
        v15 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                &v22,
                v16 + 8 + 24LL * v5,
                v16 + 16 + 24LL * v5);
      ++v5;
    }
    while ( v15 );
    v5 = 0;
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 3264);
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 3264);
  v23 = (char **)((char *)this + 3240);
  v22 = &v21;
  v17 = 1;
  if ( *((_QWORD *)this + 407) )
  {
    do
    {
      if ( v5 >= *((_DWORD *)this + 811) )
        break;
      v18 = *((_QWORD *)this + 407);
      if ( *(_DWORD *)(v18 + 24LL * v5) == 1 )
        v17 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                &v22,
                v18 + 8 + 24LL * v5,
                v18 + 16 + 24LL * v5);
      ++v5;
    }
    while ( v17 );
    v5 = 0;
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 3240);
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 3240);
  v23 = (char **)((char *)this + 3216);
  v22 = &v21;
  v19 = 1;
  if ( *((_QWORD *)this + 404) )
  {
    do
    {
      if ( v5 >= *((_DWORD *)this + 805) )
        break;
      v20 = *((_QWORD *)this + 404);
      if ( *(_DWORD *)(v20 + 24LL * v5) == 1 )
        v19 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                &v22,
                v20 + 8 + 24LL * v5,
                v20 + 16 + 24LL * v5);
      ++v5;
    }
    while ( v19 );
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 3216);
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 3216);
  v21 = (char *)this + 3200;
  SystemSettings::Environment::NetworkAdapterObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3200));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 401);
  v21 = (char *)this + 3136;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 3144);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 385);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 381);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 380);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
}
