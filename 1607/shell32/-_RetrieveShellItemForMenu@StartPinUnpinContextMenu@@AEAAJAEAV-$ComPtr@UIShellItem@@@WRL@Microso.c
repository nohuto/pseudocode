/*
 * XREFs of ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180566D24
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180565DE0 (-InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802E53F8 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@w.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_RetrieveShellItemForMenu(__int64 a1, __int64 *a2)
{
  int v4; // eax
  char v5; // bl
  HRESULT v6; // eax
  HRESULT v7; // eax
  char v8; // bl
  HRESULT v9; // eax
  int IDList; // ebx
  void *v11; // rbx
  HRESULT v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  struct IDataObject *v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  HRESULT v18; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  PCWSTR pszPath; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 24),
         &IID_IShellLinkW,
         &GUID_0000010b_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v26) >= 0 )
    {
      pszPath = (PCWSTR)&pidl;
      pidl = 0LL;
      ppidl = 0LL;
      LOBYTE(v24) = 1;
      v4 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v26 + 32LL))(v26, &ppidl);
      if ( v4 >= 0 )
      {
        v5 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)(unsigned int)v4);
        v5 = 0;
      }
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((void ***)&pszPath);
      if ( v5 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&ppv);
        v6 = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
        if ( v6 >= 0 )
        {
          ppidlLast = 0LL;
          pszPath = (PCWSTR)&ppidlLast;
          ppidl = 0LL;
          LOBYTE(v24) = 1;
          v7 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl);
          if ( v7 >= 0 )
          {
            v8 = 1;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF1,
              (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
              (const char *)(unsigned int)v7);
            v8 = 0;
          }
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((void ***)&pszPath);
          if ( v8 )
          {
            if ( ILIsParent(ppidlLast, pidl, 1) )
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
              v9 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
              IDList = v9;
              if ( v9 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xF5,
                  (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
                  (const char *)(unsigned int)v9);
                if ( ppidlLast )
                  CoTaskMemFree((LPVOID)ppidlLast);
                Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&ppv);
                if ( pidl )
                  CoTaskMemFree((LPVOID)pidl);
                goto LABEL_33;
              }
            }
          }
          if ( ppidlLast )
            CoTaskMemFree((LPVOID)ppidlLast);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xEE,
            (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
            (const char *)(unsigned int)v6);
        }
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&ppv);
      }
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
    }
    if ( !*a2 )
    {
      v11 = ppvOut;
      pszPath = 0LL;
      ppidl = 0LL;
      v24 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      ppidl = (LPITEMIDLIST)-1LL;
      v24 = -1LL;
      if ( (*(unsigned int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v11 + 64LL))(v11, &pszPath)
        || !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&pszPath) )
      {
        IDList = -2147467259;
        v14 = 257LL;
        v13 = 2147500037LL;
        goto LABEL_32;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
      v12 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      IDList = v12;
      if ( v12 < 0 )
      {
        v13 = (unsigned int)v12;
        v14 = 258LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
LABEL_33:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
        goto LABEL_43;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
LABEL_42:
    IDList = 0;
    goto LABEL_43;
  }
  v15 = *(struct IDataObject **)(a1 + 40);
  pszPath = (PCWSTR)&ppv;
  ppv = 0LL;
  ppidl = 0LL;
  LOBYTE(v24) = 1;
  IDList = DataObj_GetIDList(v15, DOGIF_ONLY_IF_ONE|DOGIF_NO_HDROP, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((void ***)&pszPath);
  if ( IDList >= 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
    v18 = SHCreateItemFromIDList((LPCITEMIDLIST)ppv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
    IDList = v18;
    if ( v18 >= 0 )
    {
      if ( ppv )
        CoTaskMemFree(ppv);
      goto LABEL_42;
    }
    v16 = (unsigned int)v18;
    v17 = 265LL;
  }
  else
  {
    v16 = (unsigned int)IDList;
    v17 = 264LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
    (const char *)v16);
  if ( ppv )
    CoTaskMemFree(ppv);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)IDList;
}
