/*
 * XREFs of ?SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18008E480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18008DFE0 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18008E044 (-SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C351C (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::SetProperty(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int PackageFullName; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v9; // rcx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v10; // rcx
  int v11; // r8d
  int v12; // eax
  const unsigned __int16 *v13; // r8
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v14; // rcx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v15; // rcx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v16; // rcx
  __int64 v18[2]; // [rsp+20h] [rbp-10h] BYREF
  char v19; // [rsp+60h] [rbp+30h] BYREF
  HSTRING v20; // [rsp+68h] [rbp+38h] BYREF

  v18[1] = -2LL;
  v20 = 0LL;
  v19 = 0;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  PackageFullName = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
                      a3,
                      &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                      v18);
  if ( PackageFullName >= 0 )
  {
    PackageFullName = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18[0] + 144LL))(v18[0], &v19);
    if ( PackageFullName >= 0 )
    {
      if ( v19 )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038CAE0, v7) )
        {
          PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[30], &v20);
          if ( PackageFullName >= 0 )
          {
            PackageFullName = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(v9, v20, 1);
            if ( PackageFullName >= 0 )
            {
              v11 = 0;
LABEL_8:
              v12 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppExemptState(v10, v20, v11);
LABEL_17:
              PackageFullName = v12;
            }
          }
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038CB90, v8) )
        {
          PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[30], &v20);
          if ( PackageFullName >= 0 )
          {
            PackageFullName = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(v14, v20, 1);
            if ( PackageFullName >= 0 )
            {
              v11 = 1;
              goto LABEL_8;
            }
          }
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038CB78, v13) )
        {
          PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[30], &v20);
          if ( PackageFullName >= 0 )
          {
            PackageFullName = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppExemptState(
                                v15,
                                v20,
                                0);
            if ( PackageFullName >= 0 )
            {
              v12 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(v16, v20, 0);
              goto LABEL_17;
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return (unsigned int)PackageFullName;
}
