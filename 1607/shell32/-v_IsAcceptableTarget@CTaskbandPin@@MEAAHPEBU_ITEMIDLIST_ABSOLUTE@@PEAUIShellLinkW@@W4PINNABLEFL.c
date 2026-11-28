/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803C90B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800A1B04 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     SHCreateItemInKnownFolder @ 0x1800FBB40 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18014FD90 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180150D1C (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802E53F8 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@w.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18030125C (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803C87D4 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803C8A60 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1803C8D54 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        struct IShellLinkW *a3,
        int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        void **a8)
{
  unsigned int v8; // esi
  char v9; // di
  const ITEMIDLIST *v11; // r13
  int v12; // r14d
  unsigned int v13; // eax
  CPinnedList *v14; // rcx
  HRESULT v15; // r14d
  struct IApplicationResolver *v16; // rdi
  struct IShellItem **v17; // r8
  const ITEMIDLIST *v18; // rcx
  int Instance; // r14d
  ITEMIDLIST *v20; // rdi
  void *v21; // rbx
  bool v22; // bl
  void *v23; // rcx
  CPinnedList *v24; // rcx
  char v25; // bl
  unsigned __int16 *v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // r9
  void **v30; // rbx
  int v31; // eax
  CPinnedList *v32; // rcx
  CTaskbandPin *v33; // rcx
  LPITEMIDLIST v34; // rbx
  LPITEMIDLIST v35; // rcx
  char v37; // [rsp+40h] [rbp-C0h]
  char v38; // [rsp+41h] [rbp-BFh]
  unsigned int v39; // [rsp+44h] [rbp-BCh] BYREF
  int v40; // [rsp+48h] [rbp-B8h]
  int v41; // [rsp+4Ch] [rbp-B4h]
  int v42; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v43; // [rsp+58h] [rbp-A8h]
  void **v44; // [rsp+60h] [rbp-A0h]
  unsigned __int16 **v45; // [rsp+68h] [rbp-98h]
  LPCITEMIDLIST ppidlLast; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct IApplicationResolver *v48; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp-78h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h]
  struct IShellLinkW *v52; // [rsp+A8h] [rbp-58h] BYREF
  void *v53; // [rsp+B0h] [rbp-50h] BYREF
  void *v54; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 v55[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszStr1[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned __int16 v57[264]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v8 = 0;
  v9 = a4;
  v43 = a1;
  v11 = a2;
  v45 = a7;
  v40 = a4;
  v44 = a8;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = a4 & 4;
  v13 = 0x40000000;
  v41 = v12;
  if ( (a4 & 4) != 0 )
    v13 = 1614807040;
  v39 = v13;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, pszStr1, 0x104u, &v39) >= 0 )
  {
    v42 = v9 & 2;
    if ( (v9 & 2) == 0 || v12 || (unsigned int)CPinnedList::_IsLocalHardDisk(v14, pszStr1) || (v39 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v15 = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v15 < 0 )
        goto LABEL_125;
      v48 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v48);
      if ( (**(int (__fastcall ***)(void *, GUID *, struct IApplicationResolver **))ppv)(
             ppv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v48) >= 0 )
      {
        v16 = v48;
        ppidl[0] = 0LL;
        ppidl[1] = 0LL;
        v51 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
        ppidl[1] = (LPITEMIDLIST)-1LL;
        v51 = -1LL;
        if ( (*(int (__fastcall **)(struct IApplicationResolver *, __int128 *, LPITEMIDLIST *))(*(_QWORD *)v16 + 136LL))(
               v16,
               &PKEY_AppUserModel_ParentID,
               ppidl) >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)ppidl) )
        {
          v15 = -2147467259;
        }
        if ( (*(int (__fastcall **)(struct IApplicationResolver *, void *, struct IShellLinkW **))(*(_QWORD *)v48 + 144LL))(
               v48,
               &PKEY_Launcher_AppState,
               &v52) >= 0
          && (_DWORD)v52
          && (v40 & 0x10) == 0 )
        {
          v15 = -2147467259;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      }
      if ( v15 >= 0 )
      {
        pidl = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, (struct IShellItem *)&pidl, v17) >= 0 )
        {
          v18 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v18;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v48);
      if ( v15 < 0 )
        goto LABEL_125;
      v48 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v48);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v48);
      if ( Instance < 0 )
      {
LABEL_123:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v48);
        if ( Instance >= 0 )
          v8 = 1;
LABEL_125:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return v8;
      }
      v38 = 0;
      v37 = 0;
      memset_0(v55, 0, 0x208uLL);
      v52 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v52;
      }
      v20 = 0LL;
      if ( !a3 )
      {
        v21 = ppv;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)v21 + 24LL))(
               v21,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v52) < 0 )
          goto LABEL_59;
        a3 = v52;
      }
      pidl = 0LL;
      ppidl[0] = (LPITEMIDLIST)&pidl;
      ppidl[1] = 0LL;
      LOBYTE(v51) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, LPITEMIDLIST *))a3->lpVtbl->GetIDList)(a3, &ppidl[1]);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((void ***)ppidl);
      if ( Instance >= 0 )
      {
        v54 = 0LL;
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&v54);
        if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &v54, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          ppidl[0] = (LPITEMIDLIST)&ppidlLast;
          ppidl[1] = 0LL;
          LOBYTE(v51) = 1;
          v22 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl[1]) >= 0;
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((void ***)ppidl);
          if ( v22 && ILIsParent(ppidlLast, pidl, 1) )
          {
            v53 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v53) >= 0 )
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
              v23 = ppv;
              ppv = v53;
              v53 = v23;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
          }
          if ( ppidlLast )
            CoTaskMemFree((LPVOID)ppidlLast);
        }
        if ( v52 )
        {
          v38 = 1;
          if ( (int)GetAppPathFromShortcut(v52, (struct IShellItem *)ppv, 0x8000u, v55, 260) >= 0 )
          {
            if ( v42 )
            {
              if ( v55[0] != 58 || v55[1] != 58 || v55[2] != 123 || (v25 = 1, !v55[3]) )
                v25 = 0;
              v37 = v25;
              if ( v41 || (unsigned int)CPinnedList::_IsLocalHardDisk(v24, v55) || v25 )
              {
                v20 = (ITEMIDLIST *)pidl;
                pidl = 0LL;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&v54);
      }
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
LABEL_59:
      if ( Instance < 0 )
        goto LABEL_120;
      if ( !v38 || (int)GetAppPathFromShortcut(v52, (struct IShellItem *)ppv, 0x4000u, v57, 260) >= 0 )
      {
        v26 = v57;
        LODWORD(v51) = *(_DWORD *)L"s:";
        WORD2(v51) = aSearchMs[10];
        if ( !v38 )
          v26 = pszStr1;
        *(_OWORD *)ppidl = *(_OWORD *)L"search-ms:";
        if ( !StrCmpNICW(v26, (LPCWSTR)ppidl, 10) )
          Instance = -2147467259;
      }
      if ( Instance < 0 )
        goto LABEL_120;
      v27 = *(_QWORD *)v48;
      v28 = v52
          ? (*(__int64 (__fastcall **)(struct IApplicationResolver *, struct IShellLinkW *, void *))(v27 + 88))(
              v48,
              v52,
              ppv)
          : (*(unsigned __int64 (__fastcall **)(struct IApplicationResolver *, void *))(v27 + 80))(v48, ppv);
      Instance = v28;
      if ( !v41 && (v40 & 8) == 0 )
        goto LABEL_120;
      if ( v28 < 0 )
      {
        if ( (v40 & 8) != 0 )
        {
LABEL_120:
          if ( v20 )
            CoTaskMemFree(v20);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
          goto LABEL_123;
        }
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          if ( v20 )
            v11 = v20;
          if ( !v38 || v55[0] )
          {
            v30 = v44;
            if ( v44 )
            {
              if ( (v39 & 0x20000000) == 0 || (v39 & 0x400000) != 0 )
                v31 = CTaskbandPin::_ProcessDestinationFile(v43, v48, v11, v39, a5, a6, v45);
              else
                v31 = CTaskbandPin::_ProcessDestinationFolder(v43, v48, v11, v29, a5, a6);
              Instance = v31;
              if ( v31 >= 0 )
                Instance = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v30);
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_120;
        }
LABEL_88:
        Instance = -2147024891;
        goto LABEL_120;
      }
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
        goto LABEL_88;
      if ( v38 )
      {
        if ( a5 || a6 )
        {
          if ( ((v39 & 0x40000000) == 0 || (unsigned int)CPinnedList::_IsLocalHardDisk(v32, pszStr1))
            && ((unsigned int)CPinnedList::_IsLocalHardDisk(v32, v55) || v37) )
          {
            Instance = 0;
            if ( !a5
              || (Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                               ppv,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               a5),
                  Instance >= 0) )
            {
              if ( a6 )
              {
                Instance = (*(__int64 (__fastcall **)(struct IApplicationResolver *, struct IShellLinkW *, void *, unsigned __int16 **))(*(_QWORD *)v48 + 32LL))(
                             v48,
                             v52,
                             ppv,
                             a6);
                if ( Instance < 0 )
                {
                  if ( a5 )
                    SafeRelease<IShellItemArray>((__int64 *)a5);
                }
              }
            }
          }
          else
          {
            Instance = -2147467259;
          }
        }
        goto LABEL_120;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v51 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v51 = -1LL;
      Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)ppidl);
      if ( Instance < 0 )
      {
        Instance = CTaskbandPin::_GetApplication(v33, v48, (char *)pszStr1, a5, a6, 0LL);
        goto LABEL_116;
      }
      if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2 )
        goto LABEL_105;
      if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
        goto LABEL_105;
      v34 = ppidl[0];
      if ( wcsstr(&ppidl[0]->mkid.cb, L"DefaultBrowser_NOPUBLISHERID!") == (wchar_t *)v34 )
        goto LABEL_105;
      v35 = (LPITEMIDLIST)&pszPath;
      if ( ppidl[0] )
        v35 = ppidl[0];
      if ( CompareStringOrdinal(&v35->mkid.cb, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
        && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
      {
LABEL_105:
        Instance = -2147467259;
      }
      else
      {
        if ( !a6 )
        {
LABEL_116:
          if ( Instance >= 0 && a5 )
          {
            *a5 = (struct IShellItem *)ppv;
            ppv = 0LL;
          }
          goto LABEL_119;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        Instance = SHCreateItemInKnownFolder(
                     &FOLDERID_AppsFolder,
                     0x4000u,
                     &ppidl[0]->mkid.cb,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppv);
        if ( Instance >= 0 )
        {
          *a6 = &ppidl[0]->mkid.cb;
          ppidl[0] = 0LL;
          v51 = 0LL;
          ppidl[1] = 0LL;
          goto LABEL_116;
        }
      }
LABEL_119:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      goto LABEL_120;
    }
  }
  return v8;
}
