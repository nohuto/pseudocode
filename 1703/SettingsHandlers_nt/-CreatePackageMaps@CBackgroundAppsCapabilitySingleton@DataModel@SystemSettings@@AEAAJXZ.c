/*
 * XREFs of ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800968CC
 * Callers:
 *     ?OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800976E0 (-OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x180095C9C (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ?ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180096344 (-ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18009817C (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x1802618C8 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEA.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x180261BFC (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  __int64 result; // rax
  HRESULT v3; // ebx
  void *v4; // rbx
  IShellFolder *v5; // rbx
  struct SystemSettings::DataModel::IPackageInfo *v6; // r12
  wchar_t *StringRawBuffer; // r15
  unsigned int v8; // esi
  wchar_t *v9; // r14
  wchar_t *v10; // rax
  signed __int64 v11; // r14
  int v12; // edx
  int v13; // ecx
  size_t v14; // rax
  wchar_t *v15; // r14
  errno_t v16; // eax
  void *v17; // rcx
  void *v18; // rcx
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v20; // [rsp+40h] [rbp-31h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-29h] BYREF
  __int64 v22; // [rsp+50h] [rbp-21h] BYREF
  void *ppv; // [rsp+58h] [rbp-19h] BYREF
  wchar_t *v24; // [rsp+60h] [rbp-11h] BYREF
  __int64 v25; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-1h] BYREF
  _BYTE v27[64]; // [rsp+88h] [rbp+17h] BYREF
  UINT32 length; // [rsp+E0h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+E8h] [rbp+77h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v30; // [rsp+F0h] [rbp+7Fh] BYREF

  v26[2] = -2LL;
  result = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ClearMaps(this);
  if ( (int)result >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v3 = SHGetKnownFolderItem(
           &FOLDERID_AppsFolder,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v3 >= 0 )
    {
      psfParent = 0LL;
      v4 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v4 + 24LL))(
             v4,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psfParent);
      if ( v3 >= 0 )
      {
        v22 = 0LL;
        v5 = psfParent;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v3 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v5->lpVtbl->EnumObjects)(
               v5,
               0LL,
               64LL,
               &v22);
        if ( v3 >= 0 )
        {
          pv = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v22 + 24LL))(v22, 1LL, &pv) )
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            v3 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(psfParent, (LPCITEMIDLIST)pv, &v20);
            if ( v3 < 0 )
              goto LABEL_25;
            v30 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            SystemSettings::StorageSenseHandlers::CPackageInfo::Create(v20, &v30);
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            v6 = v30;
            v3 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v30 + 80LL))(
                   v30,
                   &string);
            if ( v3 < 0 )
              goto LABEL_24;
            StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, &length);
            v8 = 0;
            if ( *((_DWORD *)this + 50) )
            {
              while ( 1 )
              {
                v9 = _wcslwr(StringRawBuffer);
                v10 = _wcslwr(*(wchar_t **)(*((_QWORD *)this + 26) + 8LL * v8));
                v11 = (char *)v9 - (char *)v10;
                do
                {
                  v12 = *(wchar_t *)((char *)v10 + v11);
                  v13 = *v10 - v12;
                  if ( v13 )
                    break;
                  ++v10;
                }
                while ( v12 );
                if ( !v13 )
                  break;
                if ( ++v8 >= *((_DWORD *)this + 50) )
                  goto LABEL_22;
              }
              v24 = StringRawBuffer;
              std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
                (char *)this + 184,
                &v25,
                &v24);
              if ( v25 == *((_QWORD *)this + 23) )
              {
                v14 = 2LL * (length + 1);
                if ( !is_mul_ok(length + 1, 2uLL) )
                  v14 = -1LL;
                v15 = (wchar_t *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
                v16 = wcsncpy_s(v15, length + 1, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
                if ( v16 != 80 && v16 )
                {
                  operator delete[](v15);
                  v3 = -2147467259;
LABEL_24:
                  WindowsDeleteString(string);
                  string = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
LABEL_25:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                  break;
                }
                v30 = 0LL;
                v26[0] = v15;
                v26[1] = v6;
                std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
                  (__int64 *)this + 23,
                  (__int64)v27,
                  v26);
              }
            }
LABEL_22:
            v17 = pv;
            pv = 0LL;
            CoTaskMemFree(v17);
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          v18 = pv;
          pv = 0LL;
          CoTaskMemFree(v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)v3;
  }
  return result;
}
