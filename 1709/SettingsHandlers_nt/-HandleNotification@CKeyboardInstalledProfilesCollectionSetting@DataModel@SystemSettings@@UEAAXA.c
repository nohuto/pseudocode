/*
 * XREFs of ?HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1800BAFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NQEBG1PEAPEAV123@@Z @ 0x180020E24 (-CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049F04 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180049F0C (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?GetAddressOf@HString@Wrappers@WRL@Microsoft@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180058950 (-GetAddressOf@HString@Wrappers@WRL@Microsoft@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180058A90 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x18005A864 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x180063720 (-RemoveAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Col.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ABA60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801B9810 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B9810.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *this,
        struct SKeyboardNotification *a2,
        __int64 a3,
        const char *a4)
{
  int Size; // eax
  unsigned int i; // esi
  __int64 v8; // rbx
  __int64 *v9; // rax
  int v10; // eax
  _QWORD *v11; // rbx
  __int64 v12; // rdi
  HSTRING *AddressOf; // rax
  int v14; // eax
  const unsigned __int16 *RawBuffer; // rax
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int64 v18; // rdx
  int Instance; // eax
  int v20; // eax
  _OWORD v21[124]; // [rsp+40h] [rbp-7C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+808h] [rbp+0h]
  __int64 v23; // [rsp+810h] [rbp+8h] BYREF
  HSTRING v24; // [rsp+818h] [rbp+10h] BYREF
  _QWORD *v25; // [rsp+820h] [rbp+18h] BYREF
  __int64 *v26; // [rsp+828h] [rbp+20h] BYREF

  try
  {
    if ( *((SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting **)a2 + 1) == this )
    {
      if ( ((*(_DWORD *)a2 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( *(_DWORD *)a2 == 4 )
        {
          LODWORD(v23) = 0;
          Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                   *((_QWORD *)this + 31),
                   &v23);
          if ( Size < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              71LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)Size);
          for ( i = 0; i < (unsigned int)v23; ++i )
          {
            v25 = 0LL;
            v26 = (__int64 *)&v25;
            v8 = *((_QWORD *)this + 31);
            v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(&v26);
            v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    v8,
                    i,
                    v9);
            if ( v10 < 0 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                75LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
                (const char *)(unsigned int)v10);
            v24 = 0LL;
            v11 = v25;
            v12 = *v25;
            AddressOf = Microsoft::WRL::Wrappers::HString::GetAddressOf(&v24);
            v14 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING *))(v12 + 48))(v11, AddressOf);
            if ( v14 < 0 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                77LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
                (const char *)(unsigned int)v14);
            RawBuffer = Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v24, 0LL);
            if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, (LPCWCH)RawBuffer, -1, 1) == 2 )
            {
              Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAt(
                *((_QWORD *)this + 31),
                i);
              SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v24);
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v25);
              return;
            }
            SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v24);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v25);
          }
        }
      }
      else
      {
        v23 = 0LL;
        v16 = (_OWORD *)*((_QWORD *)a2 + 2);
        v17 = v21;
        v18 = 15LL;
        do
        {
          *v17 = *v16;
          v17[1] = v16[1];
          v17[2] = v16[2];
          v17[3] = v16[3];
          v17[4] = v16[4];
          v17[5] = v16[5];
          v17[6] = v16[6];
          v17 += 8;
          *(v17 - 1) = v16[7];
          v16 += 8;
          --v18;
        }
        while ( v18 );
        *v17 = *v16;
        *((_DWORD *)v17 + 4) = *((_DWORD *)v16 + 4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        Instance = SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CreateInstance(
                     v21,
                     0,
                     *((_QWORD *)a2 + 3),
                     0,
                     (__int64)&v23);
        if ( Instance < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            62LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)Instance);
        v20 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                *((_QWORD *)this + 31),
                0,
                v23,
                1);
        if ( v20 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            63LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x58,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      a4);
  }
}
