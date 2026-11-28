/*
 * XREFs of ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x180101370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18002DAB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x1800FD71C (-CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDAT.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        struct SInputMethodNotification *a2)
{
  int v4; // ecx
  unsigned int i; // r12d
  volatile signed __int32 *v6; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rax
  bool v9; // si
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  __int64 v12; // rdx
  _OWORD v13[125]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+820h] [rbp+720h] BYREF
  HSTRING string; // [rsp+828h] [rbp+728h] BYREF
  volatile signed __int32 *v16; // [rsp+830h] [rbp+730h] BYREF

  if ( *((SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting **)a2 + 1) == this )
  {
    v4 = *(_DWORD *)a2;
    if ( ((*(_DWORD *)a2 - 1) & 0xFFFFFFFD) != 0 )
    {
      if ( v4 == 4 )
      {
        --*((_DWORD *)this + 56);
        LODWORD(v14) = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 27),
                    &v14) >= 0 )
        {
          for ( i = 0; i < (unsigned int)v14; ++i )
          {
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                        *((_QWORD *)this + 27),
                        i,
                        &v16) >= 0 )
            {
              string = 0LL;
              v6 = v16;
              WindowsDeleteString(0LL);
              string = 0LL;
              if ( (*(int (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &string) >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, StringRawBuffer, -1, 1) == 2 )
                {
                  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                    *((_QWORD *)this + 27),
                    i,
                    0);
                  WindowsDeleteString(string);
                  string = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
                  return;
                }
              }
              WindowsDeleteString(string);
              string = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
        }
      }
      else if ( v4 == 5 )
      {
        *((_BYTE *)a2 + 4) = 0;
        LODWORD(v14) = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 27),
                    &v14) >= 0
          && (unsigned int)v14 > 1 )
        {
          v8 = *((_QWORD *)a2 + 2);
          if ( *(_BYTE *)(v8 + 1405) )
            v9 = *((_DWORD *)this + 56) > 1u;
          else
            v9 = *(_DWORD *)(v8 + 1400) != 1;
          *((_BYTE *)a2 + 4) = v9;
        }
      }
    }
    else
    {
      v14 = 0LL;
      v10 = (_OWORD *)*((_QWORD *)a2 + 2);
      v11 = v13;
      v12 = 15LL;
      do
      {
        *v11 = *v10;
        v11[1] = v10[1];
        v11[2] = v10[2];
        v11[3] = v10[3];
        v11[4] = v10[4];
        v11[5] = v10[5];
        v11[6] = v10[6];
        v11 += 8;
        *(v11 - 1) = v10[7];
        v10 += 8;
        --v12;
      }
      while ( v12 );
      *v11 = *v10;
      *((_DWORD *)v11 + 4) = *((_DWORD *)v10 + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (int)SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(v13, 0, &v14) >= 0 )
      {
        if ( *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
          ++*((_DWORD *)this + 56);
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                    *((_QWORD *)this + 27),
                    0,
                    v14,
                    1) < 0
          && *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
        {
          --*((_DWORD *)this + 56);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
  }
}
