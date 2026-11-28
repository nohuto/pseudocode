/*
 * XREFs of SHOpenPropSheetW @ 0x1802CCB20
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1802CC1F4 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180346588 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800C2CD0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1801174D0 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHGetAssocKeysForIDList @ 0x1802502B0 (SHGetAssocKeysForIDList.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802CC634 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1802CC730 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DCA_AppendClassSheetInfo @ 0x1802CC7F8 (DCA_AppendClassSheetInfo.c)
 *     Stub_EnsureUniqueStubWithParent @ 0x1804F93C0 (Stub_EnsureUniqueStubWithParent.c)
 *     Stub_GetPosition @ 0x1804F949C (Stub_GetPosition.c)
 *     SHRegCloseKeys @ 0x18050F61C (SHRegCloseKeys.c)
 *     DestroyPropsheetPageArray @ 0x1805647C0 (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x180564FFC (PropertySheetW.c)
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
  LPVOID v11; // rax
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
  __int64 v29; // [rsp+C0h] [rbp-40h] BYREF
  HKEY v30; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v31[504]; // [rsp+D8h] [rbp-28h] BYREF
  char v32; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned __int16 v33[128]; // [rsp+3D0h] [rbp+2D0h] BYREF

  Stub_GetPosition(pdtobj, 0LL, &v29);
  DataObj_GetIDList((__int64)pdtobj, 0, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v33);
    pszCaption = v33;
  }
  v30 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v11 = pv;
  if ( !ahkeys && pv )
  {
    ckeys = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, &v30);
    ahkeys = &v30;
    v11 = pv;
  }
  v12 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent(&hWnd, v11, 1LL, v29, &hWnd) )
  {
    v12 = 0;
    memset_0(&v28.dwFlags, 0, 0x5CuLL);
    v28.hwndParent = hWnd;
    v28.hInstance = g_hinst;
    v28.ppsp = (LPCPROPSHEETPAGEW)&v32;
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
      appended = DCA_AppendClassSheetInfo(v14, (__int64)v20, (__int64)&v28, (__int64)pdtobj);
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
  if ( ahkeys == &v30 )
    SHRegCloseKeys(&v30, ckeys);
  CoTaskMemFree(pv);
  return v12;
}
