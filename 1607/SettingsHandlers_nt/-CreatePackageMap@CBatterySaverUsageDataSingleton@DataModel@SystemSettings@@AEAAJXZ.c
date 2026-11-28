/*
 * XREFs of ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008AAAC
 * Callers:
 *     ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008D830 (-OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x18008D180 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@2.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x1802BEB2C (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEA.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1802BEE70 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  HRESULT inserted; // ebx
  void *v3; // rbx
  IShellFolder *v4; // rbx
  void *v5; // rcx
  void *v6; // rcx
  struct SystemSettings::DataModel::IPackageInfo *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  void *ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+28h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v12; // [rsp+80h] [rbp+30h] BYREF
  IShellFolder *psfParent; // [rsp+88h] [rbp+38h] BYREF

  ppv[1] = (void *)-2LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  inserted = SHGetKnownFolderItem(
               &FOLDERID_AppsFolder,
               KF_FLAG_DONT_VERIFY,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               ppv);
  if ( inserted >= 0 )
  {
    psfParent = 0LL;
    v3 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
    inserted = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v3 + 24LL))(
                 v3,
                 0LL,
                 &BHID_SFObject,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &psfParent);
    if ( inserted >= 0 )
    {
      v9 = 0LL;
      v4 = psfParent;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      inserted = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v4->lpVtbl->EnumObjects)(
                   v4,
                   0LL,
                   64LL,
                   &v9);
      if ( inserted >= 0 )
      {
        pv = 0LL;
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &pv) )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(psfParent, (LPCITEMIDLIST)pv, &v12);
          if ( inserted < 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            break;
          }
          v8 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
          SystemSettings::StorageSenseHandlers::CPackageInfo::Create(v12, &v8);
          inserted = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InsertPackage(this, v8);
          v5 = pv;
          pv = 0LL;
          CoTaskMemFree(v5);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
        v6 = pv;
        pv = 0LL;
        CoTaskMemFree(v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)inserted;
}
