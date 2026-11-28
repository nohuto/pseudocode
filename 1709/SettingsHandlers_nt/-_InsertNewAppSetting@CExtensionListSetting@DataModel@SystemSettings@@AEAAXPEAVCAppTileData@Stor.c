/*
 * XREFs of ?_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z @ 0x1800B124C
 * Callers:
 *     ?HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z @ 0x1800B0CC0 (-HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CExtensionListItemSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@@Z @ 0x1800AF848 (--0CExtensionListItemSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandler.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801B9810 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B9810.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CExtensionListSetting::_InsertNewAppSetting(
        SystemSettings::DataModel::CExtensionListSetting *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2)
{
  SystemSettings::DataModel::CExtensionListItemSetting *v4; // rbx
  SystemSettings::DataModel::CExtensionListItemSetting *v5; // rax
  SystemSettings::DataModel::CExtensionListItemSetting *v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v6 = 0LL;
  v5 = (SystemSettings::DataModel::CExtensionListItemSetting *)operator new(
                                                                 0xF8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CExtensionListItemSetting::CExtensionListItemSetting(v5, a2);
    v6 = v4;
  }
  if ( v4 )
  {
    *((_QWORD *)v4 + 14) = this;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v4 + 224,
                *(char **)(*((_QWORD *)this + 12) + 16LL),
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
        *((_QWORD *)this + 27),
        0,
        (__int64)v4,
        1);
  }
  if ( *((_BYTE *)this + 265)
    && (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *((_QWORD *)this + 27),
              &v6) >= 0
    && (_DWORD)v6 )
  {
    *((_BYTE *)this + 265) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180308638);
  }
  if ( v4 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CExtensionListItemSetting *))(*(_QWORD *)v4 + 16LL))(v4);
}
