/*
 * XREFs of ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x180261BFC
 * Callers:
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800968CC (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18009FC74 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x180266C14 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x180260950 (--0-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIAppInfo@Data.c)
 *     ??0CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x180260C3C (--0CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::Create(
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a1,
        struct SystemSettings::DataModel::IPackageInfo **a2)
{
  SystemSettings::StorageSenseHandlers::CPackageInfo *v4; // rbx
  SystemSettings::StorageSenseHandlers::CPackageInfo *v5; // rax
  SystemSettings::StorageSenseHandlers::CPackageInfo *v6; // rax
  struct SystemSettings::DataModel::IPackageInfo *v7; // rsi
  __int64 *v8; // r12
  __int64 v9; // r14
  void *v10; // rax
  int v11; // ebp
  int v12; // edi
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (SystemSettings::StorageSenseHandlers::CPackageInfo *)operator new(
                                                               0x28uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = SystemSettings::StorageSenseHandlers::CPackageInfo::CPackageInfo(v5), v7 = v6, (v4 = v6) != 0LL) )
  {
    v8 = (__int64 *)((char *)v6 + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6 + 4);
    *v8 = 0LL;
    v14 = 0LL;
    v9 = 0LL;
    v10 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10
      && (v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>((__int64)v10),
          (v9 = v14) != 0) )
    {
      v11 = 0;
    }
    else
    {
      v11 = -1;
    }
    v12 = -2147024882;
    if ( v11 != -1 )
    {
      v12 = 0;
      v14 = 0LL;
      *v8 = v9;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v11 != -1 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)*v8 + 104LL))(
              *v8,
              a1);
      if ( v12 >= 0 )
      {
        v4 = 0LL;
        *a2 = v7;
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CPackageInfo *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v12;
}
