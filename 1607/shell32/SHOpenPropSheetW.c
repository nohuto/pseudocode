/*
 * XREFs of SHOpenPropSheetW @ 0x180317590
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180316D9C (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18039A8DC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x18006FCC8 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18008000C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     SHGetAssocKeysForIDList @ 0x180178828 (SHGetAssocKeysForIDList.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x18017A328 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18027BC4C (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18027BD28 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180316C70 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1803171F4 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1803172F0 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DestroyPropsheetPageArray @ 0x18053094C (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x180530F30 (PropertySheetW.c)
 */

BOOL __stdcall SHOpenPropSheetW(
        LPCWSTR pszCaption,
        HKEY ahkeys[],
        UINT ckeys,
        const CLSID *pclsidDefault,
        IDataObject *pdtobj,
        IShellBrowser *psb,
        LPCWSTR pStartPage)
{
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  BOOL v12; // edi
  struct _DSA *v13; // rax
  struct _DSA *v14; // r12
  __int64 v15; // rcx
  UINT v16; // ebx
  HKEY *__attribute__((__org_arrdim(0,0))) v17; // rsi
  HKEY v18; // rdx
  __int64 v19; // rcx
  HKEY v20; // rdx
  struct IDataObject *v21; // rsi
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v24; // ebx
  HWND hWnd; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  PROPSHEETHEADERW_V2 v28; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v29; // [rsp+C0h] [rbp-40h] BYREF
  HKEY v30[64]; // [rsp+D0h] [rbp-30h] BYREF
  char v31; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned __int16 v32[128]; // [rsp+3D0h] [rbp+2D0h] BYREF

  Stub_GetPosition(pdtobj, 0LL, &v29);
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v32);
    pszCaption = v32;
  }
  memset_0(v30, 0, sizeof(v30));
  v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( !ahkeys && pv )
  {
    ckeys = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, v30);
    ahkeys = v30;
    v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  }
  v12 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v11, 1, v29, &hWnd) )
  {
    v12 = 0;
    memset_0(&v28.dwFlags, 0, 0x5CuLL);
    v28.hwndParent = hWnd;
    v28.hInstance = g_hinst;
    v28.ppsp = (LPCPROPSHEETPAGEW)&v31;
    v28.dwSize = 96;
    v28.dwFlags = 33554433;
    v28.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v28.dwFlags = 33554497;
      v28.pStartPage = pStartPage;
    }
    v13 = g_pfn_DSA_Create(16, 4);
    v14 = v13;
    if ( v13 )
    {
      if ( pclsidDefault )
      {
        v15 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&pclsidDefault->Data1;
        if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&pclsidDefault->Data1 )
          v15 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)pclsidDefault->Data4;
        if ( v15 )
          DCA_InsertItem(v13, 0x7FFFFFFF, pclsidDefault);
      }
      v16 = 0;
      if ( ckeys )
      {
        v17 = ahkeys;
        do
        {
          v18 = *v17;
          if ( *v17 )
          {
            v19 = 0LL;
            if ( v16 )
            {
              while ( ahkeys[v19] != v18 )
              {
                v19 = (unsigned int)(v19 + 1);
                if ( (unsigned int)v19 >= v16 )
                  goto LABEL_21;
              }
            }
            else
            {
LABEL_21:
              _AddItemsFromKey(v14, v18, L"shellex\\PropertySheetHandlers", 0LL, 2, 0LL, 0LL, 0);
            }
          }
          ++v16;
          ++v17;
        }
        while ( v16 < ckeys );
        v20 = ahkeys[ckeys - 1];
      }
      else
      {
        v20 = 0LL;
      }
      v21 = pdtobj;
      appended = DCA_AppendClassSheetInfo(v14, v20, &v28, pdtobj);
      if ( !pStartPage )
      {
        nStartPage = v28.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v28.nStartPage = nStartPage;
      }
      DSA_Destroy(v14);
    }
    else
    {
      v21 = pdtobj;
    }
    if ( v28.nPages )
    {
      v24 = 0;
      if ( !v28.hIcon )
        v24 = _SetPropertySheetIcon(v21, (const WCHAR *)pv, &v28) != 0;
      if ( PropertySheetW(&v28) >= 0 )
        v12 = 1;
      if ( v24 && (v28.dwFlags & 2) != 0 )
        DestroyIcon(v28.hIcon);
    }
    else
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v28);
    }
    DestroyWindow(hWnd);
  }
  if ( ahkeys == v30 )
    SHRegCloseKeys(v30, ckeys);
  CoTaskMemFree(pv);
  return v12;
}
