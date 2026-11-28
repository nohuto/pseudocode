/*
 * XREFs of ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x18021EE40
 * Callers:
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180091F18 (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x180223BD0 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18021E018 (--0-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIAppInfo@Data.c)
 *     ??0CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18021E278 (--0CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::Create(
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a1,
        struct SystemSettings::DataModel::IPackageInfo **a2)
{
  __int64 *v4; // rbx
  SystemSettings::StorageSenseHandlers::CPackageInfo *v5; // rax
  SystemSettings::StorageSenseHandlers::CPackageInfo *v6; // rdi
  signed int v7; // edi
  __int64 *v8; // r14
  __int64 v9; // rbp
  void *v10; // rax
  int v11; // esi
  struct SystemSettings::DataModel::IPackageInfo *v12; // rcx
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 *v15; // [rsp+80h] [rbp+18h]

  *a2 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  v5 = (SystemSettings::StorageSenseHandlers::CPackageInfo *)operator new(
                                                               0x28uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x28uLL);
    v4 = (__int64 *)SystemSettings::StorageSenseHandlers::CPackageInfo::CPackageInfo(v6);
    v15 = v4;
  }
  v7 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v8 = v4 + 4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 4);
    v4[4] = 0LL;
    v9 = 0LL;
    v14 = 0LL;
    v10 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10
      && (v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>((__int64)v10),
          (v14 = v9) != 0) )
    {
      v11 = 0;
    }
    else
    {
      v11 = -1;
    }
    v7 = -2147024882;
    if ( v11 != -1 )
    {
      v7 = 0;
      v14 = 0LL;
      *v8 = v9;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v11 != -1 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)*v8 + 104LL))(
             *v8,
             a1);
      if ( v7 >= 0 )
      {
        v12 = (struct SystemSettings::DataModel::IPackageInfo *)v4;
        v4 = 0LL;
        *a2 = v12;
      }
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
  return (unsigned int)v7;
}
