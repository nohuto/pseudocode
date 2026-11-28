/*
 * XREFs of ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@@Z @ 0x1800A07F8
 * Callers:
 *     ?GetStateRepositoryPackages@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0518 (-GetStateRepositoryPackages@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18001AD34 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18009817C (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@@Z @ 0x18009EEA0 (--$insert@U-$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InsertPackage(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        struct Windows::Internal::StateRepository::IPackage *a2)
{
  int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  unsigned __int16 *v8; // rsi
  const wchar_t *v9; // rax
  _QWORD v11[2]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h] BYREF
  unsigned __int16 *v14; // [rsp+A0h] [rbp+50h] BYREF
  __int64 *v15; // [rsp+A8h] [rbp+58h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *, HSTRING *))(*(_QWORD *)a2 + 208LL))(
         a2,
         &string);
  if ( v4 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v6 = -1LL;
    do
      ++v6;
    while ( StringRawBuffer[v6] );
    v7 = v6 + 1;
    v8 = (unsigned __int16 *)operator new[](saturated_mul(v7, 2uLL));
    v14 = v8;
    if ( !v8 )
      goto LABEL_7;
    v9 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    if ( wcsncpy_s(v8, v7, v9, 0xFFFFFFFFFFFFFFFFuLL) )
    {
      operator delete[](v8);
LABEL_7:
      v4 = -2147467259;
      goto LABEL_11;
    }
    if ( *std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
            (__int64 **)this + 27,
            &v15,
            &v14) == *((__int64 **)this + 27) )
    {
      (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *))(*(_QWORD *)a2 + 8LL))(a2);
      v11[0] = v8;
      v11[1] = a2;
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::insert<std::pair<unsigned short *,Windows::Internal::StateRepository::IPackage *>>(
        (__int64 *)this + 27,
        (__int64)v12,
        v11);
    }
    else
    {
      operator delete[](v8);
    }
  }
LABEL_11:
  WindowsDeleteString(string);
  return (unsigned int)v4;
}
