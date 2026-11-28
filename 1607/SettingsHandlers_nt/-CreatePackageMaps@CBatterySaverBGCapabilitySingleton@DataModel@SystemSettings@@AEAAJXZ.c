/*
 * XREFs of ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008ACC0
 * Callers:
 *     ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008D7A0 (-OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180018A00 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@@Z @ 0x180088F3C (--$insert@U-$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@23@XZ @ 0x180089C70 (--B-$ComPtrRef@V-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WR.c)
 *     ?ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008A494 (-ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18008FC5C (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  int v2; // edi
  unsigned int v3; // r14d
  __int64 v4; // r15
  __int64 *v5; // rdi
  __int64 v6; // rbx
  HSTRING *v7; // r8
  _QWORD *v8; // r8
  void *v9; // r13
  __int64 v11; // [rsp+28h] [rbp-39h] BYREF
  __int64 *v12; // [rsp+30h] [rbp-31h] BYREF
  __int64 v13; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 v15; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-1h] BYREF
  _QWORD v17[4]; // [rsp+70h] [rbp+Fh] BYREF

  v14[2] = -2LL;
  v11 = 0LL;
  v2 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ClearMaps(this);
  if ( v2 >= 0 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 50) )
    {
      v12 = &v11;
      v4 = -1LL;
      do
      {
        v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>>::operator Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> *(&v12);
        v6 = *((_QWORD *)this + 28);
        if ( v6
          && (Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)v17,
                *(const WCHAR **)(*((_QWORD *)this + 26) + 8LL * v3)),
              (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 192LL))(v6, v17[0], v5) >= 0) )
        {
          v2 = SystemSettings::DataModel::WindowsCreateString(
                 *(SystemSettings::DataModel **)(*((_QWORD *)this + 26) + 8LL * v3),
                 &v15,
                 v7);
          if ( v2 < 0 )
            break;
          v8 = (_QWORD *)(*((_QWORD *)this + 26) + 8LL * v3);
          do
            ++v4;
          while ( *(_WORD *)(*v8 + 2 * v4) );
          std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
            (char *)this + 184,
            &v13,
            v8);
          if ( v13 == *((_QWORD *)this + 23) )
          {
            v9 = operator new[](saturated_mul((unsigned int)(v4 + 1), 2uLL));
            if ( wcsncpy_s(
                   (wchar_t *)v9,
                   (unsigned int)(v4 + 1),
                   *(const wchar_t **)(*((_QWORD *)this + 26) + 8LL * v3),
                   (unsigned int)v4) )
            {
              operator delete[](v9);
              v2 = -2147467259;
              break;
            }
            v14[0] = v9;
            v14[1] = v11;
            std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::insert<std::pair<unsigned short *,Windows::Internal::StateRepository::IPackage *>>(
              (__int64 *)this + 23,
              (__int64)v16,
              v14);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          }
          v4 = -1LL;
        }
        else
        {
          v2 = 0;
        }
        ++v3;
      }
      while ( v3 < *((_DWORD *)this + 50) );
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v2;
}
