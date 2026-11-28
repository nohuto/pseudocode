/*
 * XREFs of ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180091F18
 * Callers:
 *     ?OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180092CF0 (-OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019440 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$_Buynode@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x180090D34 (--$_Buynode@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree_buy@U-$pair@QE.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@@Z @ 0x18009103C (--$_Insert_nohint@AEAU-$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAU-$_Tree_no.c)
 *     ?ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800919B8 (-ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180093FD4 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x18021ECC0 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEA.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x18021EE40 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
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
  __int64 v17; // rax
  __int64 v18; // r8
  void *v19; // rcx
  void *v20; // rcx
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v22; // [rsp+40h] [rbp-31h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-29h] BYREF
  __int64 v24; // [rsp+50h] [rbp-21h] BYREF
  void *ppv; // [rsp+58h] [rbp-19h] BYREF
  wchar_t *v26; // [rsp+60h] [rbp-11h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v28[3]; // [rsp+70h] [rbp-1h] BYREF
  _BYTE v29[64]; // [rsp+88h] [rbp+17h] BYREF
  UINT32 length; // [rsp+E0h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+E8h] [rbp+77h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v32; // [rsp+F0h] [rbp+7Fh] BYREF

  v28[2] = -2LL;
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
        v24 = 0LL;
        v5 = psfParent;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v3 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v5->lpVtbl->EnumObjects)(
               v5,
               0LL,
               64LL,
               &v24);
        if ( v3 >= 0 )
        {
          pv = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v24 + 24LL))(v24, 1LL, &pv) )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            v3 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(psfParent, (LPCITEMIDLIST)pv, &v22);
            if ( v3 < 0 )
              goto LABEL_25;
            v32 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            SystemSettings::StorageSenseHandlers::CPackageInfo::Create(v22, &v32);
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            v6 = v32;
            v3 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v32 + 80LL))(
                   v32,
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
              v26 = StringRawBuffer;
              std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
                (char *)this + 184,
                &v27,
                &v26);
              if ( v27 == *((_QWORD *)this + 23) )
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
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_25:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
                  break;
                }
                v32 = 0LL;
                v28[0] = v15;
                v28[1] = v6;
                v17 = std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>::_Buynode<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
                        (__int64)this + 184,
                        v28);
                std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *> &,std::_Tree_node<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>,void *> *>(
                  (__int64 *)this + 23,
                  (__int64)v29,
                  v18,
                  (char **)(v17 + 32),
                  (_QWORD *)v17);
              }
            }
LABEL_22:
            v19 = pv;
            pv = 0LL;
            CoTaskMemFree(v19);
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
          v20 = pv;
          pv = 0LL;
          CoTaskMemFree(v20);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)v3;
  }
  return result;
}
