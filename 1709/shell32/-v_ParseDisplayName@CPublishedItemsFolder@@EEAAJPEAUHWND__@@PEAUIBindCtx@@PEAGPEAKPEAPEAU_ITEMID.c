/*
 * XREFs of ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802D9790
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C8EC (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18008145C (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180181600 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1802393E4 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x1802D51A8 (-BindCtx_GetFolderEnumMode@@YA-AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z.c)
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D540C (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D5F30 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D67F0 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D74D0 (-SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder.c)
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D7994 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F8FE0 (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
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
  int v7; // r12d
  int PropertyStorageFromIDList; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v12; // rdx
  __int64 v13; // rcx
  struct IShellFolder **v14; // r8
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  __int64 v16; // rax
  unsigned int v17; // esi
  WCHAR *v18; // r15
  const struct _GUID *v19; // rdx
  unsigned int v20; // esi
  enum FOLDER_ENUM_MODE v21; // eax
  struct _ITEMIDLIST_RELATIVE *v22; // rsi
  struct _ITEMIDLIST_RELATIVE *v23; // rax
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  struct IPropertyStore *v27; // [rsp+60h] [rbp-31h] BYREF
  LPCWSTR pszStr2; // [rsp+68h] [rbp-29h] BYREF
  void *v29; // [rsp+70h] [rbp-21h] BYREF
  struct _ITEMIDLIST_RELATIVE *v30; // [rsp+78h] [rbp-19h] BYREF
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
                                      &v27);
        if ( PropertyStorageFromIDList >= 0 )
        {
          FolderEnumMode = (unsigned int)BindCtx_GetFolderEnumMode(a3);
          PropertyStorageFromIDList = CPublishedItemsFolder::_CreateItemId(
                                        (CPublishedItemsFolder *)((char *)this - 48),
                                        v27,
                                        FolderEnumMode,
                                        (struct _ITEMID_CHILD **)&pszStr2);
          if ( PropertyStorageFromIDList >= 0 )
            *a6 = (struct _ITEMIDLIST_RELATIVE *)pszStr2;
          ((void (__fastcall *)(struct IPropertyStore *))v27->lpVtbl->Release)(v27);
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
        v30 = a4;
        v18 = (WCHAR *)pszStr2;
        PropertyStorageFromIDList = NextSegment((const unsigned __int16 **)&v30, (unsigned __int16 *)pszStr2, v17, 0);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = CPublishedItemsFolder::GetUserFilesDescription(
                                        (CPublishedItemsFolder *)((char *)this - 48),
                                        v19,
                                        (void **)&pszStr2);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = -2147467259;
            pv = 0LL;
            v20 = 0;
            do
            {
              if ( (*(int (__fastcall **)(LPCWSTR, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)pszStr2 + 80LL))(
                     pszStr2,
                     v20,
                     &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                     &v27) < 0 )
                break;
              if ( ((int (__fastcall *)(struct IPropertyStore *, GUID *, void **))v27->lpVtbl->GetValue)(
                     v27,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v29) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v29 + 40LL))(
                       v29,
                       2147581953LL,
                       &pszStr1) >= 0 )
                {
                  if ( !StrCmpICW(pszStr1, v18) )
                  {
                    v7 = 1;
                    v21 = (unsigned int)BindCtx_GetFolderEnumMode(a3);
                    PropertyStorageFromIDList = CPublishedItemsFolder::CreateItemFromData(
                                                  (CPublishedItemsFolder *)((char *)this - 48),
                                                  (struct IPublishedItemDescription *)v27,
                                                  v21,
                                                  (struct _ITEMID_CHILD **)&pv);
                  }
                  CoTaskMemFree((LPVOID)pszStr1);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
              }
              ((void (__fastcall *)(struct IPropertyStore *))v27->lpVtbl->Release)(v27);
              ++v20;
            }
            while ( !v7 );
            if ( PropertyStorageFromIDList >= 0 )
            {
              v22 = v30;
              if ( v30 )
              {
                PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                              this,
                                              0LL,
                                              (const struct _ITEMIDLIST_RELATIVE *)pv,
                                              0LL,
                                              &GUID_000214e6_0000_0000_c000_000000000046,
                                              &v29);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, HWND, struct IBindCtx *, struct _ITEMIDLIST_RELATIVE *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v29 + 24LL))(
                                                v29,
                                                a2,
                                                a3,
                                                v22,
                                                0LL,
                                                &v30,
                                                a7);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    PropertyStorageFromIDList = SHILCombine((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v30, a6);
                    CoTaskMemFree(v30);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
                }
              }
              else
              {
                if ( a7 )
                  CLibrariesFolderBase::_OnGetAttributesOf(this, 0LL, 1u, (const struct _ITEMID_CHILD *const *)&pv, a7);
                v23 = (struct _ITEMIDLIST_RELATIVE *)pv;
                pv = 0LL;
                *a6 = v23;
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2 + 16LL))(pszStr2);
          }
        }
        LocalFree(v18);
      }
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
