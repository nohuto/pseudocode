/*
 * XREFs of ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180004B28
 * Callers:
 *     SHCreateDataObject @ 0x1800042F0 (SHCreateDataObject.c)
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180004CCC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1802536D8 (--$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     SHCreateFileDataObject @ 0x18029C4F0 (SHCreateFileDataObject.c)
 */

__int64 __fastcall TryFileDataObject(
        ITEMIDLIST *pidl,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        const struct _GUID *a5,
        void **a6)
{
  unsigned int v7; // esi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // r14d
  HRESULT v13; // eax
  HRESULT v14; // eax
  bool v15; // bl
  __int64 v17; // rdx
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rdx
  int ppv; // [rsp+20h] [rbp-59h]
  int ppva; // [rsp+20h] [rbp-59h]
  int ppvb; // [rsp+20h] [rbp-59h]
  int ppvc; // [rsp+20h] [rbp-59h]
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-39h] BYREF
  struct IDataObject *v27; // [rsp+48h] [rbp-31h]
  IShellFolder *psfParent; // [rsp+50h] [rbp-29h] BYREF
  HRESULT v29; // [rsp+58h] [rbp-21h] BYREF
  void *ppvItem; // [rsp+60h] [rbp-19h] BYREF
  IShellFolder *psfRoot; // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v7 = 0;
  v27 = a4;
  *a6 = 0LL;
  psfRoot = 0LL;
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&psfRoot);
  v10 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfRoot);
  v29 = v10;
  v11 = v10;
  if ( v10 != -2147024809 )
  {
    if ( v10 >= 0 )
    {
      v12 = 0;
      while ( v12 < a2 )
      {
        psfParent = 0LL;
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&psfParent);
        v13 = SHBindToFolderIDListParent(
                psfRoot,
                (LPCITEMIDLIST)a3[v12],
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&psfParent,
                &ppidlLast);
        v11 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x2CA,
            (unsigned int)"shell\\shell32\\idldata.cpp",
            (const char *)(unsigned int)v13,
            ppva);
          goto LABEL_20;
        }
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
        v14 = SHCreateItemWithParent(0LL, psfParent, ppidlLast, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
        v11 = v14;
        if ( v14 < 0 )
        {
          v17 = 718LL;
LABEL_18:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v17,
            (unsigned int)"shell\\shell32\\idldata.cpp",
            (const char *)(unsigned int)v14,
            ppvb);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
LABEL_20:
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&psfParent);
          goto LABEL_12;
        }
        v14 = (*(__int64 (__fastcall **)(void *, __int64, HRESULT *))(*(_QWORD *)ppvItem + 48LL))(
                ppvItem,
                0x40000000LL,
                &v29);
        v11 = v14;
        if ( v14 < 0 )
        {
          v17 = 722LL;
          goto LABEL_18;
        }
        v15 = (v29 & 0x40000000) != 0 || IShellItem_IsFilePlaceholder((struct IShellItem *)ppvItem);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&psfParent);
        ++v12;
        if ( !v15 )
        {
          v11 = 0;
          goto LABEL_12;
        }
      }
      psfParent = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&psfParent);
      v18 = SHCreateFileDataObject((struct _ITEMIDLIST_ABSOLUTE *)pidl, a2, a3, v27, (__int64)&psfParent);
      v19 = v18;
      if ( v18 >= 0 )
      {
        v18 = ((__int64 (__fastcall *)(IShellFolder *, const struct _GUID *, void **))psfParent->lpVtbl->QueryInterface)(
                psfParent,
                a5,
                a6);
        v19 = v18;
        if ( v18 >= 0 )
        {
LABEL_26:
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&psfParent);
          goto LABEL_13;
        }
        v20 = 742LL;
      }
      else
      {
        v20 = 741LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v20,
        (unsigned int)"shell\\shell32\\idldata.cpp",
        (const char *)(unsigned int)v18,
        ppvc);
      v7 = v19;
      goto LABEL_26;
    }
    Shell32LoggingTelemetry::TryFileDataObject<long &>(&v29);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2BF,
      (unsigned int)"shell\\shell32\\idldata.cpp",
      (const char *)v11,
      ppv);
LABEL_12:
    v7 = v11;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&psfRoot);
  return v7;
}
