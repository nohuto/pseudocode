/*
 * XREFs of ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180097C10
 * Callers:
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180097F10 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18005F790 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800684A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180096598 (-CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSens.c)
 *     ?_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x180097EA8 (-_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801E5DC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E5DC0.c)
 *     ?GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802628F8 (-GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_InsertNewAppSetting(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2,
        char a3,
        HSTRING a4)
{
  __int64 v7; // rdx
  int AppId; // ebx
  __int64 v9; // r9
  const unsigned __int16 *v10; // rax
  __int64 v11; // rsi
  unsigned int v12; // r14d
  __int64 v13; // rbx
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v15; // rax
  signed __int64 v16; // rbx
  int v17; // edx
  int v18; // ecx
  HSTRING v20; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v21; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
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
      *(_QWORD *)(v24[0] + 96) = this;
      WindowsDeleteString(0LL);
      v21 = 0LL;
      (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 88LL))(v11, &v21);
      AppId = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 25),
                &v25);
      if ( AppId >= 0 )
      {
        v23 = 0LL;
        v12 = 0;
        if ( v25 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                      *((_QWORD *)this + 25),
                      v12,
                      &v23);
            if ( AppId < 0 )
              break;
            v13 = v23;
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
                        *((_QWORD *)this + 25),
                        v12,
                        v11,
                        0);
              if ( AppId >= 0 )
              {
                WindowsDeleteString(v20);
                v20 = 0LL;
                if ( *((_BYTE *)this + 248) )
                {
                  *((_BYTE *)this + 248) = 0;
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18033DD38);
                }
              }
              else
              {
                WindowsDeleteString(v20);
                v20 = 0LL;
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
                    *((_QWORD *)this + 25),
                    0,
                    v11,
                    1);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
      WindowsDeleteString(v21);
      v21 = 0LL;
    }
    if ( v11 )
    {
      v24[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  WindowsDeleteString(string);
  return (unsigned int)AppId;
}
