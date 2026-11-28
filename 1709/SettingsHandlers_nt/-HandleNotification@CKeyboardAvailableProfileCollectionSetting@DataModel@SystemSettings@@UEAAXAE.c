/*
 * XREFs of ?HandleNotification@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180021980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NQEBG1PEAPEAV123@@Z @ 0x180020E24 (-CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *this,
        struct SKeyboardNotification *a2,
        __int64 a3,
        const char *a4)
{
  _OWORD *v5; // rax
  _OWORD *v6; // rdx
  __int64 v7; // rcx
  int Instance; // eax
  __int64 v9; // r9
  _OWORD v10[122]; // [rsp+40h] [rbp-7A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7E8h] [rbp+0h]
  __int64 v12; // [rsp+7F8h] [rbp+10h] BYREF

  try
  {
    if ( *(_DWORD *)a2 == 2 )
    {
      v12 = 0LL;
      v5 = (_OWORD *)*((_QWORD *)a2 + 2);
      v6 = v10;
      v7 = 15LL;
      do
      {
        *v6 = *v5;
        v6[1] = v5[1];
        v6[2] = v5[2];
        v6[3] = v5[3];
        v6[4] = v5[4];
        v6[5] = v5[5];
        v6[6] = v5[6];
        v6 += 8;
        *(v6 - 1) = v5[7];
        v5 += 8;
        --v7;
      }
      while ( v7 );
      *v6 = *v5;
      *((_DWORD *)v6 + 4) = *((_DWORD *)v5 + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Instance = SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CreateInstance(
                   v10,
                   *((_BYTE *)this + 56),
                   *((_QWORD *)this + 4),
                   1,
                   (__int64)&v12);
      if ( Instance < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          742LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)Instance);
      LOBYTE(v9) = 1;
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
        *((_QWORD *)this - 1),
        0LL,
        v12,
        v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2EA,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      a4);
  }
}
