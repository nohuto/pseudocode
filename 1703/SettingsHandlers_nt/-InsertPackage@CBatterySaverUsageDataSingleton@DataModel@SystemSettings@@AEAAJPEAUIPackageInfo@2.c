/*
 * XREFs of ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x1800A0948
 * Callers:
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18009FC74 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001AD34 (--_U@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x1800404B2 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x180095C9C (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18009817C (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ?GetPackageDisplayNameFromStateRepositry@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@PEAPEAG@Z @ 0x1800A036C (-GetPackageDisplayNameFromStateRepositry@CBatterySaverUsageDataSingleton@DataModel@SystemSetting.c)
 *     ?GetPackageFromStateRepository@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x1800A04AC (-GetPackageFromStateRepository@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InsertPackage(
        __int64 **this,
        struct SystemSettings::DataModel::IPackageInfo *a2)
{
  int PackageFromStateRepository; // ebx
  const WCHAR *StringRawBuffer; // rbx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v6; // rcx
  wchar_t *v7; // r14
  errno_t v8; // eax
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v11[3]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-10h] BYREF
  UINT32 length; // [rsp+88h] [rbp+38h] BYREF
  wchar_t *Source; // [rsp+90h] [rbp+40h] BYREF
  struct Windows::Internal::StateRepository::IPackage *v15; // [rsp+98h] [rbp+48h] BYREF

  v11[2] = (__int64 *)-2LL;
  Source = 0LL;
  v15 = 0LL;
  if ( !a2 )
  {
LABEL_12:
    PackageFromStateRepository = -2147467259;
    goto LABEL_14;
  }
  (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *))(*(_QWORD *)a2 + 8LL))(a2);
  PackageFromStateRepository = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)a2 + 80LL))(
                                 a2,
                                 &string);
  if ( PackageFromStateRepository >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    if ( !wcscmp_0((const wchar_t *)StringRawBuffer, L"Inbox") )
    {
      PackageFromStateRepository = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
                                     a2,
                                     &string);
      if ( PackageFromStateRepository < 0 )
        goto LABEL_14;
      Source = (wchar_t *)WindowsGetStringRawBuffer(string, &length);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      PackageFromStateRepository = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageFromStateRepository(
                                     (__int64)this,
                                     StringRawBuffer,
                                     (__int64)&v15);
      if ( PackageFromStateRepository < 0 )
        goto LABEL_14;
      PackageFromStateRepository = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageDisplayNameFromStateRepositry(
                                     v6,
                                     v15,
                                     &Source);
      if ( PackageFromStateRepository < 0 )
        goto LABEL_14;
    }
    std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
      this + 31,
      v11,
      &Source);
    if ( v11[0] == this[31] )
    {
      v7 = (wchar_t *)operator new[](saturated_mul(length + 1, 2uLL));
      v8 = wcsncpy_s(v7, length + 1, Source, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 == 80 || !v8 )
      {
        v11[0] = (__int64 *)v7;
        v11[1] = (__int64 *)a2;
        std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
          (__int64 *)this + 31,
          (__int64)v12,
          v11);
        goto LABEL_14;
      }
      operator delete[](v7);
      goto LABEL_12;
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)PackageFromStateRepository;
}
