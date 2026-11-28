/*
 * XREFs of SHOpenPropSheetW @ 0x1802686D0
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180268184 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803027EC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180026188 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A874 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801BA5B0 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801BA684 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x1801FAA28 (SHGetAssocKeysForIDList.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18026805C (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x18026845C (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180268498 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180268590 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DestroyPropsheetPageArray @ 0x1804B57F4 (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x1804B5E8C (PropertySheetW.c)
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
  struct IDataObject *v7; // r12
  UINT v8; // r15d
  HKEY *v9; // rsi
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rax
  BOOL v13; // r13d
  struct _DSA *v14; // r14
  __int64 v15; // rcx
  UINT v16; // edi
  UINT v17; // r12d
  HKEY *v18; // rbx
  HKEY v19; // rcx
  int v20; // edx
  DWORD v21; // r15d
  DWORD v22; // r12d
  __int64 v23; // rax
  int v24; // edi
  int v25; // esi
  int v26; // ebx
  _QWORD *ItemPtr; // rax
  HKEY v28; // rdx
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v31; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  UINT v34; // [rsp+34h] [rbp-CCh]
  UINT v35; // [rsp+38h] [rbp-C8h]
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS pvData; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY *__attribute__((__org_arrdim(0,0))) v39; // [rsp+58h] [rbp-A8h]
  HKEY *v40; // [rsp+60h] [rbp-A0h]
  HWND hWnd; // [rsp+68h] [rbp-98h] BYREF
  struct IDataObject *v42; // [rsp+70h] [rbp-90h]
  LPCWSTR v43; // [rsp+78h] [rbp-88h]
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  PROPSHEETHEADERW_V2 v45; // [rsp+90h] [rbp-70h] BYREF
  __int64 pitem; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v47; // [rsp+F8h] [rbp-8h]
  struct tagPOINT v48; // [rsp+100h] [rbp+0h] BYREF
  GUID v49; // [rsp+108h] [rbp+8h] BYREF
  HKEY v50[64]; // [rsp+120h] [rbp+20h] BYREF
  char v51; // [rsp+320h] [rbp+220h] BYREF
  WCHAR Name[64]; // [rsp+420h] [rbp+320h] BYREF
  unsigned __int16 v53[40]; // [rsp+4A0h] [rbp+3A0h] BYREF
  unsigned __int16 v54[128]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v7 = pdtobj;
  v8 = ckeys;
  v9 = ahkeys;
  v34 = ckeys;
  v39 = ahkeys;
  v42 = pdtobj;
  v43 = pStartPage;
  Stub_GetPosition(pdtobj, 0LL, &v48);
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v54);
    pszCaption = v54;
  }
  memset_0(v50, 0, sizeof(v50));
  v12 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( !v9 && pv )
  {
    v9 = v50;
    v34 = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, v50);
    v8 = v34;
    v39 = v50;
    v12 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  }
  v13 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v12, 1, v48, &hWnd) )
  {
    v13 = 0;
    memset_0(&v45.dwFlags, 0, 0x5CuLL);
    v45.hwndParent = hWnd;
    v45.hInstance = g_hinst;
    v45.ppsp = (LPCPROPSHEETPAGEW)&v51;
    v45.dwSize = 96;
    v45.dwFlags = 33554433;
    v45.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v45.dwFlags = 33554497;
      v45.pStartPage = pStartPage;
    }
    v14 = g_pfn_DSA_Create(16, 4);
    if ( v14 )
    {
      if ( pclsidDefault )
      {
        v15 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&pclsidDefault->Data1;
        if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&pclsidDefault->Data1 )
          v15 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)pclsidDefault->Data4;
        if ( v15 )
          DCA_InsertItem(v14, 0x7FFFFFFF, pclsidDefault);
      }
      v16 = v34;
      v17 = 0;
      v35 = 0;
      if ( !v34 )
        goto LABEL_48;
      v18 = v9;
      v40 = v9;
      do
      {
        v19 = *v18;
        if ( *v18 )
        {
          v20 = 0;
          if ( v17 )
          {
            while ( v9[v20] != v19 )
            {
              if ( ++v20 >= v17 )
                goto LABEL_21;
            }
          }
          else
          {
LABEL_21:
            if ( !RegOpenKeyExW(v19, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &hKey) )
            {
              pcbData = *(_DWORD *)v14;
              v49 = GUID_NULL;
              if ( SHRegGetStringEx(hKey, 0LL, 0LL, 2u, v53, 0x27u) >= 0 )
                GUIDFromStringW(v53, &v49);
              v21 = 0;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
                v22 = pcbData;
                do
                {
                  if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
                  {
                    pcbData = 4;
                    if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                    {
                      if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                        || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                        && (unsigned int)GUIDFromStringW(Name, &pitem) )
                      {
                        v23 = pitem - *(_QWORD *)&v49.Data1;
                        if ( pitem == *(_QWORD *)&v49.Data1 )
                          v23 = v47 - *(_QWORD *)v49.Data4;
                        v24 = *(_DWORD *)v14;
                        v25 = 0x7FFFFFFF;
                        v26 = 0;
                        if ( !v23 )
                          v25 = v22;
                        if ( v24 <= 0 )
                        {
LABEL_40:
                          DSA_InsertItem(v14, v25, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr(v14, v26);
                            if ( pitem == *ItemPtr && v47 == ItemPtr[1] )
                              break;
                            if ( ++v26 >= v24 )
                              goto LABEL_40;
                          }
                        }
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  ++v21;
                }
                while ( !RegEnumKeyW(hKey, v21, Name, 0x40u) );
                v17 = v35;
                v9 = v39;
                v18 = v40;
                v16 = v34;
              }
              RegCloseKey(hKey);
            }
          }
        }
        ++v17;
        ++v18;
        v35 = v17;
        v40 = v18;
      }
      while ( v17 < v16 );
      if ( v16 )
        v28 = v9[v16 - 1];
      else
LABEL_48:
        v28 = 0LL;
      v7 = v42;
      appended = DCA_AppendClassSheetInfo(v14, v28, &v45, v42);
      if ( !v43 )
      {
        nStartPage = v45.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v45.nStartPage = nStartPage;
      }
      DSA_Destroy(v14);
      v8 = v34;
    }
    if ( v45.nPages )
    {
      v31 = 0;
      if ( !v45.hIcon )
        v31 = _SetPropertySheetIcon(v7, (const WCHAR *)pv, &v45) != 0;
      if ( PropertySheetW(&v45) >= 0 )
        v13 = 1;
      if ( v31 && (v45.dwFlags & 2) != 0 )
        DestroyIcon(v45.hIcon);
    }
    else
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v45);
    }
    DestroyWindow(hWnd);
  }
  if ( v9 == v50 )
    SHRegCloseKeys(v50, v8);
  CoTaskMemFree(pv);
  return v13;
}
