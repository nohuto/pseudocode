/*
 * XREFs of ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803BC440
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180119CDC (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D400 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B89D4 (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B9070 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B9998 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803BA59C (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180489D90 (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     SHGetOriginalItemFromBindCtx @ 0x1804F2114 (SHGetOriginalItemFromBindCtx.c)
 *     BindCtx_GetFolderEnumMode @ 0x18051F2C8 (BindCtx_GetFolderEnumMode.c)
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
  unsigned int v7; // r15d
  int PropertyStorageFromIDList; // esi
  __int64 v12; // rdx
  void *v13; // rcx
  __int64 v14; // r8
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  __int64 v16; // rax
  unsigned int v17; // edi
  const struct _GUID *v18; // rdx
  CPublishedItemsFolder *v19; // r13
  int v20; // r14d
  enum FOLDER_ENUM_MODE v21; // eax
  struct _ITEMIDLIST_RELATIVE *v22; // r15
  struct _ITEMIDLIST_ABSOLUTE *v23; // rax
  CPublishedItemsFolder *v27; // [rsp+60h] [rbp-41h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v28; // [rsp+68h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-31h] BYREF
  LPCWSTR pszStr2; // [rsp+78h] [rbp-29h] BYREF
  struct _ITEMIDLIST_RELATIVE *v31; // [rsp+80h] [rbp-21h] BYREF
  struct _ITEMID_CHILD *v32; // [rsp+88h] [rbp-19h] BYREF
  LPCWSTR pszStr1; // [rsp+90h] [rbp-11h] BYREF

  v7 = 0;
  if ( a6 )
    *a6 = 0LL;
  PropertyStorageFromIDList = -2147467259;
  if ( a6 )
  {
    if ( (unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"ParseOriginalItem") )
    {
      PropertyStorageFromIDList = SHGetOriginalItemFromBindCtx(a3, v12, v14, &pv);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                      (__int64)pv,
                                      (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                      &pszStr2);
        if ( PropertyStorageFromIDList >= 0 )
        {
          FolderEnumMode = (unsigned int)BindCtx_GetFolderEnumMode(a3);
          PropertyStorageFromIDList = CPublishedItemsFolder::_CreateItemId(
                                        (CPublishedItemsFolder *)((char *)this - 48),
                                        (struct IPropertyStore *)pszStr2,
                                        FolderEnumMode,
                                        &v32);
          if ( PropertyStorageFromIDList >= 0 )
            *a6 = v32;
          (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2 + 16LL))(pszStr2);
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
                                    v12,
                                    0LL,
                                    (unsigned int)(v16 + 1),
                                    1LL,
                                    (void **)&pszStr2);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v31 = a4;
        PropertyStorageFromIDList = NextSegment((const unsigned __int16 **)&v31, (unsigned __int16 *)pszStr2, v17, 0);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v27 = (CPublishedItemsFolder *)((char *)this - 48);
          PropertyStorageFromIDList = CPublishedItemsFolder::GetUserFilesDescription(
                                        (CPublishedItemsFolder *)((char *)this - 48),
                                        v18,
                                        (void **)&v32);
          if ( PropertyStorageFromIDList >= 0 )
          {
            v19 = v27;
            PropertyStorageFromIDList = -2147467259;
            v28 = 0LL;
            v20 = 0;
            do
            {
              if ( (*(int (__fastcall **)(struct _ITEMID_CHILD *, _QWORD, GUID *, LPVOID *))(*(_QWORD *)v32 + 80LL))(
                     v32,
                     v7,
                     &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                     &pv) < 0 )
                break;
              if ( (*(int (__fastcall **)(LPVOID, GUID *, CPublishedItemsFolder **))(*(_QWORD *)pv + 40LL))(
                     pv,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v27) >= 0 )
              {
                if ( (*(int (__fastcall **)(CPublishedItemsFolder *, __int64, LPCWSTR *))(*(_QWORD *)v27 + 40LL))(
                       v27,
                       2147581953LL,
                       &pszStr1) >= 0 )
                {
                  if ( !StrCmpICW(pszStr1, pszStr2) )
                  {
                    v20 = 1;
                    v21 = (unsigned int)BindCtx_GetFolderEnumMode(a3);
                    PropertyStorageFromIDList = CPublishedItemsFolder::CreateItemFromData(
                                                  v19,
                                                  (struct IPublishedItemDescription *)pv,
                                                  v21,
                                                  &v28);
                  }
                  CoTaskMemFree((LPVOID)pszStr1);
                }
                (*(void (__fastcall **)(CPublishedItemsFolder *))(*(_QWORD *)v27 + 16LL))(v27);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              ++v7;
            }
            while ( !v20 );
            if ( PropertyStorageFromIDList >= 0 )
            {
              v22 = v31;
              if ( v31 )
              {
                PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                              this,
                                              0LL,
                                              v28,
                                              0LL,
                                              &GUID_000214e6_0000_0000_c000_000000000046,
                                              (void **)&v27);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(CPublishedItemsFolder *, HWND, struct IBindCtx *, struct _ITEMIDLIST_RELATIVE *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v27 + 24LL))(
                                                v27,
                                                a2,
                                                a3,
                                                v22,
                                                0LL,
                                                &v31,
                                                a7);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    PropertyStorageFromIDList = SHILCombine((const ITEMIDLIST *)v28, (const ITEMIDLIST *)v31, a6);
                    CoTaskMemFree(v31);
                  }
                  (*(void (__fastcall **)(CPublishedItemsFolder *))(*(_QWORD *)v27 + 16LL))(v27);
                }
              }
              else
              {
                if ( a7 )
                  CLibrariesFolderBase::_OnGetAttributesOf(this, 0LL, 1u, &v28, a7);
                v23 = v28;
                v28 = 0LL;
                *a6 = v23;
              }
              CoTaskMemFree(v28);
            }
            (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v32 + 16LL))(v32);
          }
        }
        LocalFree((HLOCAL)pszStr2);
      }
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
