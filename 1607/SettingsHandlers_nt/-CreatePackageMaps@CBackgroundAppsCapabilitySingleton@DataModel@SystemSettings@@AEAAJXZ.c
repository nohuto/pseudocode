/*
 * XREFs of ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180083788
 * Callers:
 *     ?OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180085930 (-OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x18008280C (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ?ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180083260 (-ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18008FC5C (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x1802BEB2C (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEA.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1802BEE70 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  int *Value; // rsi
  unsigned int v3; // r15d
  unsigned int v4; // ecx
  HRESULT v5; // ebx
  unsigned int v6; // edx
  __int64 v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // rdi
  void *v10; // rbx
  unsigned int v11; // edx
  __int64 v12; // rdi
  IShellFolder *v13; // rbx
  unsigned int v14; // edx
  __int64 v15; // rdi
  wchar_t *StringRawBuffer; // r13
  wchar_t *v17; // r12
  wchar_t *v18; // rax
  signed __int64 v19; // r12
  int v20; // edx
  int v21; // ecx
  size_t v22; // rax
  wchar_t *v23; // r12
  errno_t v24; // eax
  void *v25; // rcx
  unsigned int v26; // edx
  __int64 v27; // rdi
  unsigned int v28; // edx
  __int64 v29; // rdi
  unsigned int v30; // edx
  __int64 v31; // rdi
  unsigned int v32; // edx
  __int64 v33; // rdi
  void *v34; // rcx
  struct SystemSettings::DataModel::IPackageInfo *v36; // [rsp+38h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-51h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v38; // [rsp+48h] [rbp-49h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-41h] BYREF
  __int64 v40; // [rsp+58h] [rbp-39h] BYREF
  void *ppv; // [rsp+60h] [rbp-31h] BYREF
  int TlsValue; // [rsp+68h] [rbp-29h] BYREF
  wchar_t *v43; // [rsp+70h] [rbp-21h] BYREF
  __int64 v44; // [rsp+78h] [rbp-19h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v45; // [rsp+80h] [rbp-11h]
  _QWORD v46[4]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v47[64]; // [rsp+A8h] [rbp+17h] BYREF
  UINT32 length; // [rsp+100h] [rbp+6Fh] BYREF
  DWORD v49; // [rsp+108h] [rbp+77h] BYREF
  HSTRING string; // [rsp+110h] [rbp+7Fh] BYREF

  v46[2] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v49 = -1;
  v3 = 0;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v49 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v46[3] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[479LL - v4],
        this);
  }
  v5 = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ClearMaps(this);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = SHGetKnownFolderItem(
           &FOLDERID_AppsFolder,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v5 >= 0 )
    {
      psfParent = 0LL;
      v10 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v10 + 24LL))(
             v10,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psfParent);
      if ( v5 >= 0 )
      {
        v40 = 0LL;
        v13 = psfParent;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        v5 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v13->lpVtbl->EnumObjects)(
               v13,
               0LL,
               64LL,
               &v40);
        if ( v5 >= 0 )
        {
          pv = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v40 + 24LL))(v40, 1LL, &pv) )
          {
            v38 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
            v5 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(psfParent, (LPCITEMIDLIST)pv, &v38);
            if ( v5 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
              {
                v30 = 5 * *Value;
                if ( v30 > 0x1E1 )
                  v31 = 0LL;
                else
                  v31 = 479LL - v30;
                WPP_SF_sqd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x1Eu,
                  &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
                  &asc_18038C080[v31],
                  this,
                  v5);
              }
              goto LABEL_76;
            }
            v36 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
            SystemSettings::StorageSenseHandlers::CPackageInfo::Create(v38, &v36);
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            v45 = v36;
            v5 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v36 + 80LL))(
                   v36,
                   &string);
            if ( v5 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
              {
                v28 = 5 * *Value;
                if ( v28 > 0x1E1 )
                  v29 = 0LL;
                else
                  v29 = 479LL - v28;
                WPP_SF_sqd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x1Fu,
                  &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
                  &asc_18038C080[v29],
                  this,
                  v5);
              }
LABEL_69:
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
LABEL_76:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
              goto LABEL_83;
            }
            StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, &length);
            if ( *((_DWORD *)this + 50) )
            {
              while ( 1 )
              {
                v17 = _wcslwr(StringRawBuffer);
                v18 = _wcslwr(*(wchar_t **)(*((_QWORD *)this + 26) + 8LL * v3));
                v19 = (char *)v17 - (char *)v18;
                do
                {
                  v20 = *(wchar_t *)((char *)v18 + v19);
                  v21 = *v18 - v20;
                  if ( v21 )
                    break;
                  ++v18;
                }
                while ( v20 );
                if ( !v21 )
                  break;
                if ( ++v3 >= *((_DWORD *)this + 50) )
                  goto LABEL_55;
              }
              v43 = StringRawBuffer;
              std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
                (char *)this + 184,
                &v44,
                &v43);
              if ( v44 == *((_QWORD *)this + 23) )
              {
                v22 = 2LL * (length + 1);
                if ( !is_mul_ok(length + 1, 2uLL) )
                  v22 = -1LL;
                v23 = (wchar_t *)operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
                v24 = wcsncpy_s(v23, length + 1, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
                if ( v24 != 80 && v24 )
                {
                  operator delete[](v23);
                  v5 = -2147467259;
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
                  {
                    v26 = 5 * *Value;
                    if ( v26 > 0x1E1 )
                      v27 = 0LL;
                    else
                      v27 = 479LL - v26;
                    WPP_SF_sqd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x20u,
                      &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
                      &asc_18038C080[v27],
                      this,
                      -2147467259);
                  }
                  goto LABEL_69;
                }
                v36 = 0LL;
                v46[0] = v23;
                v46[1] = v45;
                std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
                  (__int64)this + 184,
                  (__int64)v47,
                  (__int64)v46);
              }
            }
LABEL_55:
            v25 = pv;
            v3 = 0;
            pv = 0LL;
            CoTaskMemFree(v25);
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
          }
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v32 = 5 * *Value;
            if ( v32 > 0x1E1 )
              v33 = 0LL;
            else
              v33 = 479LL - v32;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x21u,
              &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
              &asc_18038C080[v33],
              this,
              v5);
          }
LABEL_83:
          v34 = pv;
          pv = 0LL;
          CoTaskMemFree(v34);
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
        {
          v14 = 5 * *Value;
          if ( v14 > 0x1E1 )
            v15 = 0LL;
          else
            v15 = 479LL - v14;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
            &asc_18038C080[v15],
            this,
            v5);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
      {
        v11 = 5 * *Value;
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Cu,
          &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
          &asc_18038C080[v12],
          this,
          v5);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v8 = 5 * *Value;
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[v9],
        this,
        v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
      &asc_18038C080[v7],
      this,
      v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v49);
  return (unsigned int)v5;
}
