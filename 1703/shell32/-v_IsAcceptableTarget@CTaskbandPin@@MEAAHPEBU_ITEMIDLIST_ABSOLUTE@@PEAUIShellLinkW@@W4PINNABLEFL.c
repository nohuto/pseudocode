/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180336340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemInKnownFolder @ 0x180045400 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18008F3CC (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180251D7C (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180335078 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x180335238 (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180335A68 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180335D0C (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x180335FF8 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1803EEDDC (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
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
  unsigned int v12; // eax
  CPinnedList *v13; // rcx
  int Instance; // r14d
  struct IShellItem2 *v15; // rdi
  CTaskbandPin *v16; // rcx
  struct IShellItem **v17; // r8
  const ITEMIDLIST *v18; // rcx
  ITEMIDLIST *v19; // rdi
  LPITEMIDLIST v20; // r13
  LPITEMIDLIST v21; // rbx
  bool v22; // al
  LPITEMIDLIST v23; // r13
  LPITEMIDLIST v24; // rbx
  struct IShellLinkW *v25; // rcx
  void *v26; // rcx
  CPinnedList *v27; // rcx
  char v28; // bl
  unsigned __int16 *v29; // rcx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v31; // eax
  __int64 v32; // r9
  void **v33; // rbx
  int v34; // eax
  CPinnedList *v35; // rcx
  CTaskbandPin *v36; // rcx
  LPITEMIDLIST v37; // rbx
  LPITEMIDLIST v38; // rcx
  struct IShellLinkW *v39; // rcx
  char v41; // [rsp+40h] [rbp-C0h]
  char v42; // [rsp+41h] [rbp-BFh]
  bool v43; // [rsp+42h] [rbp-BEh]
  unsigned int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h]
  int v46; // [rsp+4Ch] [rbp-B4h]
  int v47; // [rsp+50h] [rbp-B0h]
  const ITEMIDLIST *v48; // [rsp+58h] [rbp-A8h]
  CTaskbandPin *v49; // [rsp+60h] [rbp-A0h]
  void **v50; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v51; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem2 *v53; // [rsp+80h] [rbp-80h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v55; // [rsp+98h] [rbp-68h]
  LPCITEMIDLIST pidl; // [rsp+A0h] [rbp-60h] BYREF
  struct IShellLinkW *v57; // [rsp+A8h] [rbp-58h] BYREF
  void *v58; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+B8h] [rbp-48h] BYREF
  void *v60[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v61[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v62[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char pszStr1[528]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = 0;
  v9 = a4;
  v49 = a1;
  v11 = a2;
  v51 = a7;
  v45 = a4;
  v48 = a2;
  v50 = a8;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = 0x40000000;
  v46 = a4 & 4;
  if ( (a4 & 4) != 0 )
    v12 = 1614807040;
  v44 = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v62, 260, &v44) >= 0 )
  {
    v47 = v9 & 2;
    if ( (v9 & 2) == 0 || (v9 & 4) != 0 || CPinnedList::_IsLocalHardDisk(v13, v62) || (v44 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_138;
      v53 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
      if ( (**(int (__fastcall ***)(void *, GUID *, struct IShellItem2 **))ppv)(
             ppv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v53) >= 0 )
      {
        v15 = v53;
        ppidl[0] = 0LL;
        ppidl[1] = 0LL;
        v55 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
        ppidl[1] = (LPITEMIDLIST)-1LL;
        v55 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, __int128 *, LPITEMIDLIST *))v15->lpVtbl->GetString)(
               v15,
               &PKEY_AppUserModel_ParentID,
               ppidl) >= 0
          && ppidl[0]
          && ppidl[0]->mkid.cb )
        {
          Instance = -2147467259;
        }
        if ( (v45 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v16, v53) )
          Instance = -2147467259;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      }
      if ( Instance >= 0 )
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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
      if ( Instance < 0 )
        goto LABEL_138;
      v53 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v53);
      if ( Instance < 0 )
      {
LABEL_137:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
LABEL_138:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return Instance >= 0;
      }
      v42 = 0;
      v41 = 0;
      memset_0(v61, 0, 0x208uLL);
      v57 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v57;
      }
      v19 = 0LL;
      if ( !a3 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v57) < 0 )
          goto LABEL_72;
        a3 = v57;
      }
      pidl = 0LL;
      ppidl[0] = (LPITEMIDLIST)&pidl;
      ppidl[1] = 0LL;
      LOBYTE(v55) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, LPITEMIDLIST *))a3->lpVtbl->GetIDList)(a3, &ppidl[1]);
      if ( (_BYTE)v55 )
      {
        v20 = ppidl[0];
        v21 = ppidl[1];
        if ( ppidl[1] != *(LPITEMIDLIST *)ppidl[0] )
        {
          if ( *(_QWORD *)ppidl[0] )
            CoTaskMemFree(*(LPVOID *)ppidl[0]);
          *(_QWORD *)&v20->mkid.cb = v21;
        }
      }
      if ( Instance >= 0 )
      {
        v60[0] = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v60);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, v60, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          ppidl[0] = (LPITEMIDLIST)&ppidlLast;
          ppidl[1] = 0LL;
          LOBYTE(v55) = 1;
          v22 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl[1]) >= 0;
          v43 = v22;
          if ( (_BYTE)v55 )
          {
            v23 = ppidl[0];
            v24 = ppidl[1];
            if ( ppidl[1] != *(LPITEMIDLIST *)ppidl[0] )
            {
              if ( *(_QWORD *)ppidl[0] )
              {
                CoTaskMemFree(*(LPVOID *)ppidl[0]);
                v22 = v43;
              }
              *(_QWORD *)&v23->mkid.cb = v24;
            }
          }
          if ( v22 && ILIsParent((char *)ppidlLast, pidl, 1) )
          {
            v58 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v58);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v58) >= 0 )
            {
              v25 = v57;
              if ( v57 )
              {
                v57 = 0LL;
                ((void (__fastcall *)(struct IShellLinkW *))v25->lpVtbl->Release)(v25);
              }
              v26 = ppv;
              ppv = v58;
              v58 = v26;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v58);
          }
          if ( ppidlLast )
            CoTaskMemFree((LPVOID)ppidlLast);
        }
        if ( v57 )
        {
          v42 = 1;
          if ( (int)GetAppPathFromShortcut(v57, (struct IShellItem *)ppv, 0x8000u, (char *)v61, 260) >= 0 )
          {
            if ( v47 )
            {
              if ( v61[0] != 58 || v61[1] != 58 || v61[2] != 123 || (v28 = 1, !v61[3]) )
                v28 = 0;
              v41 = v28;
              if ( v46 || CPinnedList::_IsLocalHardDisk(v27, v61) || v28 )
              {
                v19 = (ITEMIDLIST *)pidl;
                pidl = 0LL;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v60);
      }
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
      v11 = v48;
LABEL_72:
      if ( Instance < 0 )
        goto LABEL_133;
      if ( !v42 || (int)GetAppPathFromShortcut(v57, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        v29 = v62;
        LODWORD(v55) = *(_DWORD *)L"s:";
        WORD2(v55) = aSearchMs[10];
        if ( v42 )
          v29 = (unsigned __int16 *)pszStr1;
        *(_OWORD *)ppidl = *(_OWORD *)L"search-ms:";
        if ( !StrCmpNICW(v29, (LPCWSTR)ppidl, 10) )
          Instance = -2147467259;
      }
      if ( Instance < 0 )
        goto LABEL_133;
      lpVtbl = v53->lpVtbl;
      v31 = v57
          ? ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *))lpVtbl->GetPropertyDescriptionList)(
              v53,
              v57,
              ppv)
          : ((unsigned __int64 (__fastcall *)(struct IShellItem2 *, void *))lpVtbl->GetPropertyStoreForKeys)(v53, ppv);
      Instance = v31;
      if ( !v46 && (v45 & 8) == 0 )
        goto LABEL_133;
      if ( v31 < 0 )
      {
        if ( (v45 & 8) != 0 )
        {
LABEL_133:
          if ( v19 )
            CoTaskMemFree(v19);
          v39 = v57;
          if ( v57 )
          {
            v57 = 0LL;
            ((void (__fastcall *)(struct IShellLinkW *))v39->lpVtbl->Release)(v39);
          }
          goto LABEL_137;
        }
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          if ( v19 )
            v11 = v19;
          if ( !v42 || v61[0] )
          {
            v33 = v50;
            if ( v50 )
            {
              if ( (v44 & 0x20000000) == 0 || (v44 & 0x400000) != 0 )
                v34 = CTaskbandPin::_ProcessDestinationFile(
                        v49,
                        (struct IApplicationResolver *)v53,
                        v11,
                        v44,
                        a5,
                        a6,
                        v51);
              else
                v34 = CTaskbandPin::_ProcessDestinationFolder(v49, (struct IApplicationResolver *)v53, v11, v32, a5, a6);
              Instance = v34;
              if ( v34 >= 0 )
                Instance = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v33);
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_133;
        }
LABEL_101:
        Instance = -2147024891;
        goto LABEL_133;
      }
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
        goto LABEL_101;
      if ( v42 )
      {
        if ( a5 || a6 )
        {
          if ( ((v44 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v35, v62))
            && (CPinnedList::_IsLocalHardDisk(v35, v61) || v41) )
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
                Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *, unsigned __int16 **))v53->lpVtbl->GetParent)(
                             v53,
                             v57,
                             ppv,
                             a6);
                if ( Instance < 0 )
                {
                  if ( a5 )
                    SafeRelease<IUpdatableItemSet>((__int64 *)a5);
                }
              }
            }
          }
          else
          {
            Instance = -2147467259;
          }
        }
        goto LABEL_133;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v55 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v55 = -1LL;
      Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)ppidl);
      if ( Instance < 0 )
      {
        Instance = CTaskbandPin::_GetApplication(v36, (struct IApplicationResolver *)v53, (char *)v62, a5, a6, 0LL);
        goto LABEL_129;
      }
      if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2 )
        goto LABEL_118;
      if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
        goto LABEL_118;
      v37 = ppidl[0];
      if ( wcsstr(&ppidl[0]->mkid.cb, L"DefaultBrowser_NOPUBLISHERID!") == (wchar_t *)v37 )
        goto LABEL_118;
      v38 = (LPITEMIDLIST)&pszPath;
      if ( ppidl[0] )
        v38 = ppidl[0];
      if ( CompareStringOrdinal(&v38->mkid.cb, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
        && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
      {
LABEL_118:
        Instance = -2147467259;
      }
      else
      {
        if ( !a6 )
        {
LABEL_129:
          if ( Instance >= 0 && a5 )
          {
            *a5 = (struct IShellItem *)ppv;
            ppv = 0LL;
          }
          goto LABEL_132;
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
          v55 = 0LL;
          ppidl[1] = 0LL;
          goto LABEL_129;
        }
      }
LABEL_132:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      goto LABEL_133;
    }
  }
  return v8;
}
