/*
 * XREFs of ?GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ @ 0x1801DAC4C
 * Callers:
 *     ?DoGenericAsyncWork@CFlightingAccountList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801DABB0 (-DoGenericAsyncWork@CFlightingAccountList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180062CB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006A0CC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x1800810BC (--$Initialize@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800AA2C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@@Z @ 0x1801DA9C4 (-ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801DAAC4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801DAAC4.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountProvider@Credentials@Security@Windows@@@Z @ 0x1801E0E58 (-GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountPro.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountList::GetAndProcessFlightingAccount(
        SystemSettings::DataModel::CFlightingAccountList *this)
{
  unsigned int v1; // edi
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax
  int MSAProvider; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int Size; // eax
  int v14; // ebx
  const WCHAR *v15[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  struct Windows::Security::Credentials::IWebAccountProvider *v17; // [rsp+80h] [rbp+28h] BYREF
  struct Windows::Security::Credentials::IWebAccount *v18; // [rsp+88h] [rbp+30h] BYREF
  HSTRING v19; // [rsp+90h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+98h] [rbp+40h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 25) )
    return 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 328, (__int64)&v20);
  memset(v15, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v15,
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\WindowsSelfhost\\Account",
              (__int64)L"Id") < 0
    || *((_BYTE *)this + 400) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 376);
    v12 = *((_QWORD *)this + 25);
    LODWORD(v17) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             v12,
             &v17);
    v14 = Size;
    if ( Size >= 0 )
    {
      if ( (_DWORD)v17 == 1 )
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
          *((_QWORD *)this + 25),
          0,
          0);
      *((_BYTE *)this + 400) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
      v14 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)(unsigned int)Size);
    }
    v1 = v14;
    goto LABEL_27;
  }
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 47,
         v15) == 2 )
  {
LABEL_27:
    v5 = v1;
    goto LABEL_28;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)this + 376,
         (__int64)v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = (struct Windows::Security::Credentials::IWebAccountProvider *)v15[0];
    v19 = 0LL;
    v6 = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           &v19,
           (const WCHAR **)&v17);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)(unsigned int)v6);
LABEL_20:
      Windows::Internal::String::~String(&v19);
      goto LABEL_28;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Instance = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance();
    MSAProvider = SystemSettings::DataModel::CPilotStateManagerSingleton::GetMSAProvider(Instance, &v17);
    v5 = MSAProvider;
    if ( MSAProvider < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)(unsigned int)MSAProvider);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      goto LABEL_20;
    }
    v9 = *((_QWORD *)this + 46);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::Credentials::IWebAccountProvider *, HSTRING, struct Windows::Security::Credentials::IWebAccount **))(*(_QWORD *)v9 + 72LL))(
            v9,
            v17,
            v19,
            &v18);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = SystemSettings::DataModel::CFlightingAccountList::ChangeAccount(this, v18);
      v5 = v10;
      if ( v10 >= 0 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
        goto LABEL_18;
      }
      v11 = 296LL;
    }
    else
    {
      v11 = 293LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
      (const char *)(unsigned int)v10);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x118,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
    (const char *)(unsigned int)v4);
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  return v5;
}
