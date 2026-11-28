/*
 * XREFs of ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802DB650
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800564B4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800A6A84 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1800C3C9C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180103DD0 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x1802D7548 (-BindCtx_GetFolderEnumMode@@YA-AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z.c)
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D77A8 (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D8250 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D8B10 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D9770 (-SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder.c)
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D9C14 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F6344 (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_ParseDisplayName(
        CPublishedItemsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        struct _ITEMIDLIST_RELATIVE *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int v7; // r13d
  int PropertyStorageFromIDList; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v12; // rdx
  __int64 v13; // rcx
  struct IShellFolder **v14; // r8
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  __int64 v16; // rax
  unsigned int v17; // r12d
  unsigned __int64 v18; // r8
  WCHAR *v19; // r12
  const struct _GUID *v20; // rdx
  unsigned int v21; // esi
  enum FOLDER_ENUM_MODE v22; // eax
  struct _ITEMIDLIST_RELATIVE *v23; // rsi
  struct _ITEMIDLIST_RELATIVE *v24; // rax
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  struct IPropertyStore *v28; // [rsp+60h] [rbp-31h] BYREF
  LPCWSTR pszStr2; // [rsp+68h] [rbp-29h] BYREF
  void *v30; // [rsp+70h] [rbp-21h] BYREF
  struct _ITEMIDLIST_RELATIVE *v31; // [rsp+78h] [rbp-19h] BYREF
  LPCWSTR pszStr1; // [rsp+80h] [rbp-11h] BYREF

  v7 = 0;
  if ( a6 )
    *a6 = 0LL;
  PropertyStorageFromIDList = -2147467259;
  if ( a6 )
  {
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"ParseOriginalItem") )
    {
      PropertyStorageFromIDList = SHGetOriginalItemFromBindCtx(a3, v12, v14, (struct _ITEMID_CHILD **)&pv);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                      (__int64)pv,
                                      (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                      &v28);
        if ( PropertyStorageFromIDList >= 0 )
        {
          FolderEnumMode = (unsigned int)BindCtx_GetFolderEnumMode(a3);
          PropertyStorageFromIDList = CPublishedItemsFolder::_CreateItemId(
                                        (CPublishedItemsFolder *)((char *)this - 48),
                                        v28,
                                        FolderEnumMode,
                                        (struct _ITEMID_CHILD **)&pszStr2);
          if ( PropertyStorageFromIDList >= 0 )
            *a6 = (struct _ITEMIDLIST_RELATIVE *)pszStr2;
          ((void (__fastcall *)(struct IPropertyStore *))v28->lpVtbl->Release)(v28);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)a4 + v16) );
      v17 = v16 + 1;
      PropertyStorageFromIDList = _AllocStringWorker<CTLocalAllocPolicy>(
                                    v13,
                                    (__int64)v12,
                                    0LL,
                                    (unsigned int)(v16 + 1),
                                    1LL,
                                    (STRSAFE_LPWSTR *)&pszStr2);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v18 = v17;
        v31 = a4;
        v19 = (WCHAR *)pszStr2;
        PropertyStorageFromIDList = NextSegment((const unsigned __int16 **)&v31, (unsigned __int16 *)pszStr2, v18, 0);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = CPublishedItemsFolder::GetUserFilesDescription(
                                        (CPublishedItemsFolder *)((char *)this - 48),
                                        v20,
                                        (void **)&pszStr2);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = -2147467259;
            pv = 0LL;
            v21 = 0;
            do
            {
              if ( (*(int (__fastcall **)(LPCWSTR, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)pszStr2 + 80LL))(
                     pszStr2,
                     v21,
                     &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                     &v28) < 0 )
                break;
              if ( ((int (__fastcall *)(struct IPropertyStore *, GUID *, void **))v28->lpVtbl->GetValue)(
                     v28,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v30) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v30 + 40LL))(
                       v30,
                       2147581953LL,
                       &pszStr1) >= 0 )
                {
                  if ( !StrCmpICW(pszStr1, v19) )
                  {
                    v7 = 1;
                    v22 = (unsigned int)BindCtx_GetFolderEnumMode(a3);
                    PropertyStorageFromIDList = CPublishedItemsFolder::CreateItemFromData(
                                                  (CPublishedItemsFolder *)((char *)this - 48),
                                                  (struct IPublishedItemDescription *)v28,
                                                  v22,
                                                  (struct _ITEMID_CHILD **)&pv);
                  }
                  CoTaskMemFree((LPVOID)pszStr1);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
              }
              ((void (__fastcall *)(struct IPropertyStore *))v28->lpVtbl->Release)(v28);
              ++v21;
            }
            while ( !v7 );
            if ( PropertyStorageFromIDList >= 0 )
            {
              v23 = v31;
              if ( v31 )
              {
                PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                              this,
                                              0LL,
                                              (const struct _ITEMIDLIST_RELATIVE *)pv,
                                              0LL,
                                              &GUID_000214e6_0000_0000_c000_000000000046,
                                              &v30);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, HWND, struct IBindCtx *, struct _ITEMIDLIST_RELATIVE *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v30 + 24LL))(
                                                v30,
                                                a2,
                                                a3,
                                                v23,
                                                0LL,
                                                &v31,
                                                a7);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    PropertyStorageFromIDList = SHILCombine((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v31, a6);
                    CoTaskMemFree(v31);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
                }
              }
              else
              {
                if ( a7 )
                  CLibrariesFolderBase::_OnGetAttributesOf(this, 0LL, 1u, (const struct _ITEMID_CHILD *const *)&pv, a7);
                v24 = (struct _ITEMIDLIST_RELATIVE *)pv;
                pv = 0LL;
                *a6 = v24;
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2 + 16LL))(pszStr2);
          }
        }
        LocalFree(v19);
      }
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
