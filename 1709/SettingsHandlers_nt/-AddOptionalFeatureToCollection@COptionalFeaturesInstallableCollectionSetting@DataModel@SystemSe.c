/*
 * XREFs of ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A04B8
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A19D0 (-DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180058A90 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019DA04 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCCHSPinyinIME_EUDPProfileSetting@DataMo.c)
 *     ??4?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@Z @ 0x18019FEF0 (--4-$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x1801A0B18 (-CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_Opti.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801B9810 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B9810.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::AddOptionalFeatureToCollection(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this,
        struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *a2)
{
  int v4; // esi
  int v5; // r12d
  int Size; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r14d
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v10; // rbx
  BOOL v11; // edi
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v18; // [rsp+98h] [rbp+48h] BYREF

  v15[1] = -2LL;
  v4 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v18 = 0LL;
  v5 = 0;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v18);
  Size = SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::CreateInstance(a2, &v18);
  v7 = Size;
  if ( Size < 0 )
  {
    v8 = 1333LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
      (const char *)(unsigned int)Size);
    goto LABEL_21;
  }
  Size = Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting>::As<SystemSettings::DataModel::ISettingItem>(
           (__int64)&v18,
           &v14);
  v7 = Size;
  if ( Size < 0 )
  {
    v8 = 1334LL;
    goto LABEL_15;
  }
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 31),
           &v17);
  v7 = Size;
  if ( Size < 0 )
  {
    v8 = 1335LL;
    goto LABEL_15;
  }
  v9 = 0;
  v10 = v18;
  while ( v9 < v17 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           *((_QWORD *)this + 31),
           v9,
           &v13);
    if ( v4 >= 0 )
    {
      v15[0] = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::operator=(
        v15,
        (v13 - 32) & -(__int64)(v13 != 0));
      v11 = CompareStringOrdinal(*((LPCWCH *)v10 + 35), -1, *(LPCWCH *)(v15[0] + 280), -1, 1) == 1;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(v15);
      if ( v11 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                 *((_QWORD *)this + 31),
                 v9,
                 v14,
                 0);
        v7 = Size;
        if ( Size < 0 )
        {
          v8 = 1357LL;
          goto LABEL_15;
        }
        v5 = 1;
        break;
      }
    }
    ++v9;
    if ( v4 < 0 )
      break;
  }
  if ( v4 >= 0 && !v5 )
    v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
           *((_QWORD *)this + 31),
           0,
           v14,
           1);
  v7 = v4;
LABEL_21:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v7;
}
