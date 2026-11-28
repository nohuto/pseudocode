/*
 * XREFs of ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18015C62C
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18015C3D0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180052C2C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_AddToRecentDocs(CDefView *this, const ITEMIDLIST *a2)
{
  ITEMIDLIST *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  HRESULT v6; // eax
  int v8; // eax
  __int64 v9; // rdx
  void *v10; // rdi
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  const ITEMIDLIST *v14; // rax
  int v15; // eax
  HRESULT v16; // eax
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*((_BYTE *)this + 1424) )
    return 0LL;
  v3 = 0LL;
  *((_BYTE *)this + 1424) = 0;
  pidl = 0LL;
  if ( !a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, GUID *, void **))(**((_QWORD **)this + 152) + 240LL))(
           *((_QWORD *)this + 152),
           1LL,
           0LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 2702LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v8);
LABEL_29:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
      goto LABEL_30;
    }
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v22);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 2704LL;
      goto LABEL_17;
    }
    if ( v22 == 1 )
    {
      v21 = 0LL;
      v10 = ppv;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v21);
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
              v10,
              0LL,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              &v21);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA95,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)v11);
LABEL_28:
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v21);
        goto LABEL_29;
      }
      v20 = 0LL;
      v12 = v21;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      v13 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v12 + 72LL))(
              v12,
              &IHID_RealizeAndGetChildID,
              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
              &v20);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA97,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)v13);
LABEL_27:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        goto LABEL_28;
      }
      v14 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
      v15 = SHILCombine(*((const ITEMIDLIST **)this + 90), v14, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      v5 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA98,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)v15);
        v3 = (ITEMIDLIST *)pidl;
        goto LABEL_27;
      }
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      v3 = (ITEMIDLIST *)pidl;
      v16 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v19);
      v5 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA9A,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        goto LABEL_27;
      }
      if ( (unsigned int)IShellItem_IsFolder(v19) )
        STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
      else
        STORAGE_SHAddToRecentDocsEx(1LL, v3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
LABEL_8:
    CoTaskMemFree(v3);
    return 0LL;
  }
  v4 = SHILCombine(*((const ITEMIDLIST **)this + 90), a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7E,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v4);
    v3 = (ITEMIDLIST *)pidl;
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v3 = (ITEMIDLIST *)pidl;
    v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)IShellItem_IsFolder((struct IShellItem *)ppv) )
        STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
      else
        STORAGE_SHAddToRecentDocsEx(1LL, v3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_8;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA80,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
LABEL_30:
  CoTaskMemFree(v3);
  return v5;
}
