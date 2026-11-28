/*
 * XREFs of ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802B2100
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1802ADE70 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18006DFCC (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_AddToRecentDocs(CDefView *this, const ITEMIDLIST *a2)
{
  ITEMIDLIST *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rsi
  int v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  const ITEMIDLIST *v13; // rax
  int v14; // eax
  HRESULT v15; // eax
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
  if ( a2 )
  {
    v4 = SHILCombine(*((const ITEMIDLIST **)this + 90), a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA97,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v4);
      v3 = (ITEMIDLIST *)pidl;
LABEL_28:
      CoTaskMemFree(v3);
      return v5;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v3 = (ITEMIDLIST *)pidl;
    v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA99,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      goto LABEL_28;
    }
    if ( (unsigned int)IShellItem_IsFolder((struct IShellItem *)ppv) )
      STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v3);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    goto LABEL_34;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, GUID *, void **))(**((_QWORD **)this + 152) + 240LL))(
         *((_QWORD *)this + 152),
         1LL,
         0LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &ppv);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 2727LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v7);
LABEL_27:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    goto LABEL_28;
  }
  v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v22);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 2729LL;
    goto LABEL_15;
  }
  if ( v22 == 1 )
  {
    v21 = 0LL;
    v9 = ppv;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
            v9,
            0LL,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            &v21);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAAE,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v10);
LABEL_26:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
      goto LABEL_27;
    }
    v20 = 0LL;
    v11 = v21;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    v12 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v11 + 72LL))(
            v11,
            &IHID_RealizeAndGetChildID,
            &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
            &v20);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAB0,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v12);
LABEL_25:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
      goto LABEL_26;
    }
    v13 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
    v14 = SHILCombine(*((const ITEMIDLIST **)this + 90), v13, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAB1,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v14);
      v3 = (ITEMIDLIST *)pidl;
      goto LABEL_25;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
    v3 = (ITEMIDLIST *)pidl;
    v15 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v19);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAB3,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
      goto LABEL_25;
    }
    if ( (unsigned int)IShellItem_IsFolder(v19) )
      STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v3);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
LABEL_34:
  CoTaskMemFree(v3);
  return 0LL;
}
