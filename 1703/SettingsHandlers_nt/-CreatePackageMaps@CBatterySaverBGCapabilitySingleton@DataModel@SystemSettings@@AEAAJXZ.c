/*
 * XREFs of ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6FEC
 * Callers:
 *     ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A7A00 (-OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001AD34 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18009817C (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@@Z @ 0x18009EEA0 (--$insert@U-$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ?ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6D98 (-ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps(__int64 **this)
{
  int v2; // r14d
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // r15
  __int64 *v8; // rbx
  HSTRING *v9; // r8
  unsigned __int16 **v10; // r8
  void *v11; // r13
  __int64 v13; // [rsp+28h] [rbp-39h] BYREF
  __int64 *v14; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int16 v16; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v17[16]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v18[4]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v15[2] = -2LL;
  v2 = 0;
  v13 = 0LL;
  v3 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ClearMaps((SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 223LL;
    goto LABEL_19;
  }
  v6 = 0;
  if ( !*((_DWORD *)this + 50) )
  {
LABEL_20:
    v4 = v2;
    goto LABEL_21;
  }
  v7 = -1LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v8 = this[28];
    if ( !v8
      || (Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v18,
            (const WCHAR *)this[26][v6]),
          v2 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*v8 + 192))(v8, v18[0], &v13),
          v2 < 0) )
    {
      v2 = 0;
      goto LABEL_15;
    }
    v3 = SystemSettings::DataModel::WindowsCreateString((const WCHAR *)this[26][v6], &v16, v9);
    v4 = v3;
    if ( v3 < 0 )
      break;
    v10 = (unsigned __int16 **)&this[26][v6];
    do
      ++v7;
    while ( (*v10)[v7] );
    std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
      this + 23,
      &v14,
      v10);
    if ( v14 == this[23] )
    {
      v11 = operator new[](saturated_mul((unsigned int)(v7 + 1), 2uLL));
      if ( wcsncpy_s((wchar_t *)v11, (unsigned int)(v7 + 1), (const wchar_t *)this[26][v6], (unsigned int)v7) )
      {
        operator delete[](v11);
        v4 = -2147467259;
        goto LABEL_21;
      }
      v15[0] = v11;
      v15[1] = v13;
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::insert<std::pair<unsigned short *,Windows::Internal::StateRepository::IPackage *>>(
        (__int64 *)this + 23,
        (__int64)v17,
        v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    }
    v7 = -1LL;
LABEL_15:
    if ( (unsigned int)++v6 >= *((_DWORD *)this + 50) )
      goto LABEL_20;
  }
  v5 = 235LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
    (const char *)(unsigned int)v3);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v4;
}
