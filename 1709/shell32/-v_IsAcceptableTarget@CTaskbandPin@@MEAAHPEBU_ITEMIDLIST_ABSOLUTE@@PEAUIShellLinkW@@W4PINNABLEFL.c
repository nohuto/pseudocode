/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180333950
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18002A2EC (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     SHCreateItemInKnownFolder @ 0x180032760 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18024F7EC (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803327A0 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x180332960 (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180333084 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180333328 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x180333614 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1803F1B54 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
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
  char v17; // al
  struct IShellItem **v18; // r8
  const ITEMIDLIST *v19; // rcx
  ITEMIDLIST *v20; // rdi
  LPITEMIDLIST v21; // r13
  LPITEMIDLIST v22; // rbx
  bool v23; // al
  LPITEMIDLIST v24; // r13
  LPITEMIDLIST v25; // rbx
  struct IShellLinkW *v26; // rcx
  void *v27; // rcx
  CPinnedList *v28; // rcx
  char v29; // bl
  unsigned __int16 *v30; // rcx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v32; // eax
  __int64 v33; // r9
  void **v34; // rbx
  int v35; // eax
  CPinnedList *v36; // rcx
  CTaskbandPin *v37; // rcx
  LPITEMIDLIST v38; // rbx
  LPITEMIDLIST v39; // rcx
  struct IShellLinkW *v40; // rcx
  char v42; // [rsp+40h] [rbp-C0h]
  char v43; // [rsp+41h] [rbp-BFh]
  bool v44; // [rsp+42h] [rbp-BEh]
  unsigned int v45; // [rsp+44h] [rbp-BCh] BYREF
  int v46; // [rsp+48h] [rbp-B8h]
  int v47; // [rsp+4Ch] [rbp-B4h]
  int v48; // [rsp+50h] [rbp-B0h]
  const ITEMIDLIST *v49; // [rsp+58h] [rbp-A8h]
  CTaskbandPin *v50; // [rsp+60h] [rbp-A0h]
  void **v51; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v52; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem2 *v54; // [rsp+80h] [rbp-80h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56; // [rsp+98h] [rbp-68h]
  LPCITEMIDLIST pidl; // [rsp+A0h] [rbp-60h] BYREF
  struct IShellLinkW *v58; // [rsp+A8h] [rbp-58h] BYREF
  void *v59; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+B8h] [rbp-48h] BYREF
  void *v61[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v62[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v63[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszStr1[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = 0;
  v9 = a4;
  v50 = a1;
  v11 = a2;
  v52 = a7;
  v46 = a4;
  v49 = a2;
  v51 = a8;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = 0x40000000;
  v47 = a4 & 4;
  if ( (a4 & 4) != 0 )
    v12 = 1614807040;
  v45 = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v63, 0x104u, &v45) >= 0 )
  {
    v48 = v9 & 2;
    if ( (v9 & 2) == 0 || (v9 & 4) != 0 || CPinnedList::_IsLocalHardDisk(v13, v63) || (v45 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_140;
      v54 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
      if ( (**(int (__fastcall ***)(void *, GUID *, struct IShellItem2 **))ppv)(
             ppv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v54) >= 0 )
      {
        v15 = v54;
        ppidl[0] = 0LL;
        ppidl[1] = 0LL;
        v56 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
        ppidl[1] = (LPITEMIDLIST)-1LL;
        v56 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, __int128 *, LPITEMIDLIST *))v15->lpVtbl->GetString)(
               v15,
               &PKEY_AppUserModel_ParentID,
               ppidl) >= 0 )
        {
          if ( !ppidl[0] || (v17 = 1, !ppidl[0]->mkid.cb) )
            v17 = 0;
          if ( v17 )
            Instance = -2147467259;
        }
        if ( (v46 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v16, v54) )
          Instance = -2147467259;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      }
      if ( Instance >= 0 )
      {
        pidl = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, (struct IShellItem *)&pidl, v18) >= 0 )
        {
          v19 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v19;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
      if ( Instance < 0 )
        goto LABEL_140;
      v54 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v54);
      if ( Instance < 0 )
      {
LABEL_139:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
LABEL_140:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return Instance >= 0;
      }
      v43 = 0;
      v42 = 0;
      memset_0(v62, 0, 0x208uLL);
      v58 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v58;
      }
      v20 = 0LL;
      if ( !a3 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v58) < 0 )
          goto LABEL_74;
        a3 = v58;
      }
      pidl = 0LL;
      ppidl[0] = (LPITEMIDLIST)&pidl;
      ppidl[1] = 0LL;
      LOBYTE(v56) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, LPITEMIDLIST *))a3->lpVtbl->GetIDList)(a3, &ppidl[1]);
      if ( (_BYTE)v56 )
      {
        v21 = ppidl[0];
        v22 = ppidl[1];
        if ( ppidl[1] != *(LPITEMIDLIST *)ppidl[0] )
        {
          if ( *(_QWORD *)ppidl[0] )
            CoTaskMemFree(*(LPVOID *)ppidl[0]);
          *(_QWORD *)&v21->mkid.cb = v22;
        }
      }
      if ( Instance >= 0 )
      {
        v61[0] = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v61);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, v61, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          ppidl[0] = (LPITEMIDLIST)&ppidlLast;
          ppidl[1] = 0LL;
          LOBYTE(v56) = 1;
          v23 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl[1]) >= 0;
          v44 = v23;
          if ( (_BYTE)v56 )
          {
            v24 = ppidl[0];
            v25 = ppidl[1];
            if ( ppidl[1] != *(LPITEMIDLIST *)ppidl[0] )
            {
              if ( *(_QWORD *)ppidl[0] )
              {
                CoTaskMemFree(*(LPVOID *)ppidl[0]);
                v23 = v44;
              }
              *(_QWORD *)&v24->mkid.cb = v25;
            }
          }
          if ( v23 && ILIsParent((char *)ppidlLast, pidl, 1) )
          {
            v59 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v59);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v59) >= 0 )
            {
              v26 = v58;
              if ( v58 )
              {
                v58 = 0LL;
                ((void (__fastcall *)(struct IShellLinkW *))v26->lpVtbl->Release)(v26);
              }
              v27 = ppv;
              ppv = v59;
              v59 = v27;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v59);
          }
          if ( ppidlLast )
            CoTaskMemFree((LPVOID)ppidlLast);
        }
        if ( v58 )
        {
          v43 = 1;
          if ( (int)GetAppPathFromShortcut(v58, (struct IShellItem *)ppv, 0x8000u, v62, 260) >= 0 )
          {
            if ( v48 )
            {
              if ( v62[0] != 58 || v62[1] != 58 || v62[2] != 123 || (v29 = 1, !v62[3]) )
                v29 = 0;
              v42 = v29;
              if ( v47 || CPinnedList::_IsLocalHardDisk(v28, v62) || v29 )
              {
                v20 = (ITEMIDLIST *)pidl;
                pidl = 0LL;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v61);
      }
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
      v11 = v49;
LABEL_74:
      if ( Instance < 0 )
        goto LABEL_135;
      if ( !v43 || (int)GetAppPathFromShortcut(v58, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        v30 = v63;
        LODWORD(v56) = *(_DWORD *)L"s:";
        WORD2(v56) = aSearchMs[10];
        if ( v43 )
          v30 = pszStr1;
        *(_OWORD *)ppidl = *(_OWORD *)L"search-ms:";
        if ( !StrCmpNICW(v30, (LPCWSTR)ppidl, 10) )
          Instance = -2147467259;
      }
      if ( Instance < 0 )
        goto LABEL_135;
      lpVtbl = v54->lpVtbl;
      v32 = v58
          ? ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *))lpVtbl->GetPropertyDescriptionList)(
              v54,
              v58,
              ppv)
          : ((unsigned __int64 (__fastcall *)(struct IShellItem2 *, void *))lpVtbl->GetPropertyStoreForKeys)(v54, ppv);
      Instance = v32;
      if ( !v47 && (v46 & 8) == 0 )
        goto LABEL_135;
      if ( v32 < 0 )
      {
        if ( (v46 & 8) != 0 )
        {
LABEL_135:
          if ( v20 )
            CoTaskMemFree(v20);
          v40 = v58;
          if ( v58 )
          {
            v58 = 0LL;
            ((void (__fastcall *)(struct IShellLinkW *))v40->lpVtbl->Release)(v40);
          }
          goto LABEL_139;
        }
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          if ( v20 )
            v11 = v20;
          if ( !v43 || v62[0] )
          {
            v34 = v51;
            if ( v51 )
            {
              if ( (v45 & 0x20000000) == 0 || (v45 & 0x400000) != 0 )
                v35 = CTaskbandPin::_ProcessDestinationFile(
                        v50,
                        (struct IApplicationResolver *)v54,
                        v11,
                        v45,
                        a5,
                        a6,
                        v52);
              else
                v35 = CTaskbandPin::_ProcessDestinationFolder(v50, (struct IApplicationResolver *)v54, v11, v33, a5, a6);
              Instance = v35;
              if ( v35 >= 0 )
                Instance = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v34);
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_135;
        }
LABEL_103:
        Instance = -2147024891;
        goto LABEL_135;
      }
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
        goto LABEL_103;
      if ( v43 )
      {
        if ( a5 || a6 )
        {
          if ( ((v45 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v36, v63))
            && (CPinnedList::_IsLocalHardDisk(v36, v62) || v42) )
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
                Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *, unsigned __int16 **))v54->lpVtbl->GetParent)(
                             v54,
                             v58,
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
        goto LABEL_135;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v56 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v56 = -1LL;
      Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)ppidl);
      if ( Instance < 0 )
      {
        Instance = CTaskbandPin::_GetApplication(v37, (struct IApplicationResolver *)v54, (char *)v63, a5, a6, 0LL);
        goto LABEL_131;
      }
      if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2 )
        goto LABEL_120;
      if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
        goto LABEL_120;
      v38 = ppidl[0];
      if ( wcsstr(&ppidl[0]->mkid.cb, L"DefaultBrowser_NOPUBLISHERID!") == (wchar_t *)v38 )
        goto LABEL_120;
      v39 = (LPITEMIDLIST)&pszStart;
      if ( ppidl[0] )
        v39 = ppidl[0];
      if ( CompareStringOrdinal(&v39->mkid.cb, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
        && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
      {
LABEL_120:
        Instance = -2147467259;
      }
      else
      {
        if ( !a6 )
        {
LABEL_131:
          if ( Instance >= 0 && a5 )
          {
            *a5 = (struct IShellItem *)ppv;
            ppv = 0LL;
          }
          goto LABEL_134;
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
          v56 = 0LL;
          ppidl[1] = 0LL;
          goto LABEL_131;
        }
      }
LABEL_134:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      goto LABEL_135;
    }
  }
  return v8;
}
