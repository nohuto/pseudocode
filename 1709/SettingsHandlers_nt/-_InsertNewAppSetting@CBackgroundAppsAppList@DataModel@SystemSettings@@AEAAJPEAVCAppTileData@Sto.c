/*
 * XREFs of ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180093688
 * Callers:
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180093A04 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180058A90 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180091C18 (-CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSens.c)
 *     ?_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x18009390C (-_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801B9810 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B9810.c)
 *     ?GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18021FCD8 (-GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_InsertNewAppSetting(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2,
        char a3,
        HSTRING a4)
{
  __int64 v7; // rdx
  int AppId; // edi
  __int64 v9; // r9
  const unsigned __int16 *v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // r14d
  __int64 v13; // rdi
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v15; // rax
  signed __int64 v16; // rdi
  int v17; // edx
  int v18; // ecx
  HSTRING v20; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+90h] [rbp+30h] BYREF

  LOBYTE(v25) = a3;
  v24[1] = -2LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  AppId = SystemSettings::StorageSenseHandlers::CAppTileData::GetAppId(a2, &string);
  if ( AppId < 0
    || (v10 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL),
        !SystemSettings::DataModel::CBackgroundAppsAppList::_PackageInExceptionList(this, v10)) )
  {
    v24[0] = 0LL;
    AppId = SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance((__int64)a2, v7, a4, v9, v24);
    v11 = v24[0];
    if ( AppId >= 0 )
    {
      *(_QWORD *)(v24[0] + 112LL) = this;
      WindowsDeleteString(0LL);
      v21 = 0LL;
      (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 88LL))(v11, &v21);
      AppId = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 27),
                &v25);
      if ( AppId >= 0 )
      {
        v22 = 0LL;
        v12 = 0;
        if ( v25 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                      *((_QWORD *)this + 27),
                      v12,
                      &v22);
            if ( AppId < 0 )
              break;
            v13 = v22;
            v20 = 0LL;
            WindowsDeleteString(0LL);
            v20 = 0LL;
            (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 88LL))(v13, &v20);
            StringRawBuffer = WindowsGetStringRawBuffer(v21, 0LL);
            v15 = WindowsGetStringRawBuffer(v20, 0LL);
            v16 = (char *)StringRawBuffer - (char *)v15;
            do
            {
              v17 = *(unsigned __int16 *)((char *)v15 + v16);
              v18 = *(unsigned __int16 *)v15 - v17;
              if ( v18 )
                break;
              ++v15;
            }
            while ( v17 );
            if ( v18 > 0 )
            {
              AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                        *((_QWORD *)this + 27),
                        v12,
                        v11,
                        0);
              if ( AppId >= 0 )
              {
                WindowsDeleteString(v20);
                if ( *((_BYTE *)this + 264) )
                {
                  *((_BYTE *)this + 264) = 0;
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180308638);
                }
              }
              else
              {
                WindowsDeleteString(v20);
              }
              break;
            }
            WindowsDeleteString(v20);
            v20 = 0LL;
            if ( ++v12 >= v25 )
              goto LABEL_17;
          }
        }
        else
        {
LABEL_17:
          AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                    *((_QWORD *)this + 27),
                    0,
                    v11,
                    1);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
      WindowsDeleteString(v21);
      v21 = 0LL;
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  WindowsDeleteString(string);
  return (unsigned int)AppId;
}
