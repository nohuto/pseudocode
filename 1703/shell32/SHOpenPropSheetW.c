/*
 * XREFs of SHOpenPropSheetW @ 0x18026C280
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x18026BAD4 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180304A90 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180023B64 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800904A4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801B9FD0 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801BA0A4 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x1801F9998 (SHGetAssocKeysForIDList.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18026B9AC (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x18026BE7C (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x18026BEB8 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x18026BFB0 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     DestroyPropsheetPageArray @ 0x1804B354C (DestroyPropsheetPageArray.c)
 *     PropertySheetW @ 0x1804B3BE4 (PropertySheetW.c)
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
  struct IDataObject *v7; // r14
  UINT v8; // r15d
  LPCWSTR v9; // r12
  HKEY *v10; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  HKEY v14; // rsi
  struct _DSA *v15; // rax
  HDSA v16; // rdi
  __int64 v17; // rcx
  UINT v18; // r14d
  HKEY *v19; // r12
  HKEY v20; // rcx
  int v21; // edx
  int v22; // r13d
  DWORD v23; // r15d
  int v24; // r12d
  __int64 v25; // rax
  bool v26; // zf
  int v27; // edi
  struct _DSA *v28; // rax
  int v29; // ebx
  int v30; // esi
  _QWORD *ItemPtr; // rax
  __int64 v32; // rcx
  int v33; // edx
  HKEY v34; // rdx
  int appended; // eax
  UINT nStartPage; // ecx
  int v37; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  UINT v40; // [rsp+34h] [rbp-CCh]
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  HDSA hdsa; // [rsp+40h] [rbp-C0h]
  RESTRICTIONS pvData; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  int i[2]; // [rsp+58h] [rbp-A8h]
  HKEY *__attribute__((__org_arrdim(0,0))) v46; // [rsp+60h] [rbp-A0h]
  HKEY *v47; // [rsp+68h] [rbp-98h]
  LPCWSTR v48; // [rsp+70h] [rbp-90h]
  HWND hWnd; // [rsp+78h] [rbp-88h] BYREF
  struct IDataObject *v50; // [rsp+80h] [rbp-80h]
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  PROPSHEETHEADERW_V2 v52; // [rsp+90h] [rbp-70h] BYREF
  __int64 pitem; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-8h]
  struct tagPOINT v55; // [rsp+100h] [rbp+0h] BYREF
  GUID v56; // [rsp+108h] [rbp+8h] BYREF
  HKEY v57[64]; // [rsp+120h] [rbp+20h] BYREF
  char v58; // [rsp+320h] [rbp+220h] BYREF
  WCHAR Name[64]; // [rsp+420h] [rbp+320h] BYREF
  unsigned __int16 v60[40]; // [rsp+4A0h] [rbp+3A0h] BYREF
  unsigned __int16 v61[128]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v7 = pdtobj;
  v8 = ckeys;
  v9 = pStartPage;
  v10 = ahkeys;
  v40 = ckeys;
  v46 = ahkeys;
  v50 = pdtobj;
  v48 = pStartPage;
  Stub_GetPosition(pdtobj, 0LL, &v55);
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v61);
    pszCaption = v61;
  }
  memset_0(v57, 0, sizeof(v57));
  v13 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( !v10 && pv )
  {
    v10 = v57;
    v40 = SHGetAssocKeysForIDList((const ITEMIDLIST *)pv, v57);
    v8 = v40;
    v46 = v57;
    v13 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  }
  LODWORD(v14) = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v13, 1, v55, &hWnd) )
  {
    v14 = 0LL;
    *(_QWORD *)i = 0LL;
    memset_0(&v52.dwFlags, 0, 0x5CuLL);
    v52.hwndParent = hWnd;
    v52.hInstance = g_hinst;
    v52.ppsp = (LPCPROPSHEETPAGEW)&v58;
    v52.dwSize = 96;
    v52.dwFlags = 33554433;
    v52.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v52.dwFlags = 33554497;
      v52.pStartPage = pStartPage;
    }
    v15 = g_pfn_DSA_Create(16, 4);
    hdsa = v15;
    v16 = v15;
    if ( v15 )
    {
      if ( pclsidDefault )
      {
        v17 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&pclsidDefault->Data1;
        if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&pclsidDefault->Data1 )
          v17 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)pclsidDefault->Data4;
        if ( v17 )
          DCA_InsertItem(v15, 0x7FFFFFFF, pclsidDefault);
      }
      v18 = 0;
      if ( !v8 )
        goto LABEL_50;
      v19 = v10;
      v47 = v10;
      do
      {
        v20 = *v19;
        if ( *v19 )
        {
          v21 = (int)v14;
          if ( v18 )
          {
            while ( v10[v21] != v20 )
            {
              if ( ++v21 >= v18 )
                goto LABEL_21;
            }
          }
          else
          {
LABEL_21:
            if ( !RegOpenKeyExW(v20, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &hKey) )
            {
              v22 = *(_DWORD *)v16;
              v56 = GUID_NULL;
              if ( SHRegGetStringEx(hKey, 0LL, 0LL, 2u, v60, 0x27u) >= 0 )
                GUIDFromStringW(v60, &v56);
              v23 = (unsigned int)v14;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
                v24 = i[0];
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
                        v25 = pitem - *(_QWORD *)&v56.Data1;
                        if ( pitem == *(_QWORD *)&v56.Data1 )
                          v25 = v54 - *(_QWORD *)v56.Data4;
                        v26 = v25 == 0;
                        v27 = 0x7FFFFFFF;
                        v28 = hdsa;
                        v29 = v24;
                        if ( v26 )
                          v27 = v22;
                        v30 = *(_DWORD *)hdsa;
                        if ( *(int *)hdsa <= 0 )
                        {
LABEL_41:
                          v33 = v27;
                          v16 = hdsa;
                          DSA_InsertItem(hdsa, v33, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr(v28, v29);
                            v32 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v32 = v54 - ItemPtr[1];
                            if ( !v32 )
                              break;
                            v28 = hdsa;
                            if ( ++v29 >= v30 )
                              goto LABEL_41;
                          }
                          v16 = hdsa;
                        }
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  ++v23;
                }
                while ( !RegEnumKeyW(hKey, v23, Name, 0x40u) );
                v19 = v47;
                v14 = *(HKEY *)i;
              }
              RegCloseKey(hKey);
              v8 = v40;
              v10 = v46;
            }
          }
        }
        ++v19;
        ++v18;
        v47 = v19;
      }
      while ( v18 < v8 );
      v9 = v48;
      if ( v8 )
        v34 = v10[v8 - 1];
      else
LABEL_50:
        v34 = v14;
      v7 = v50;
      appended = DCA_AppendClassSheetInfo(v16, v34, &v52, v50);
      if ( !v9 )
      {
        nStartPage = v52.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v52.nStartPage = nStartPage;
      }
      DSA_Destroy(v16);
    }
    if ( v52.nPages )
    {
      v37 = (int)v14;
      if ( !v52.hIcon && (unsigned int)_SetPropertySheetIcon(v7, (const WCHAR *)pv, &v52) )
        v37 = 1;
      if ( PropertySheetW(&v52) >= 0 )
        LODWORD(v14) = 1;
      if ( v37 && (v52.dwFlags & 2) != 0 )
        DestroyIcon(v52.hIcon);
    }
    else
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
      DestroyPropsheetPageArray(&v52);
    }
    DestroyWindow(hWnd);
  }
  if ( v10 == v57 )
    SHRegCloseKeys(v57, v8);
  CoTaskMemFree(pv);
  return (int)v14;
}
