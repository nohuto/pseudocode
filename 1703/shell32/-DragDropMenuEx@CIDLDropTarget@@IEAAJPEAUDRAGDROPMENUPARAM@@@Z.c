/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D67C4
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1803D675C (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 * Callees:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F550 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800AA458 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800B55CC (HDXA_LetHandlerProcessCommandEx.c)
 *     HDXA_Destroy @ 0x1800B8380 (HDXA_Destroy.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801C823C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     SHTrackPopupMenu @ 0x1801ECAE4 (SHTrackPopupMenu.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  HKEY v2; // rsi
  int v3; // edx
  CIDLDropTarget *v4; // r12
  int v5; // edi
  unsigned int v6; // r14d
  HMENU v7; // r13
  struct _DSA *v8; // r14
  struct _DSA *v9; // rax
  DWORD *v10; // r15
  HKEY v11; // rcx
  DWORD v12; // r12d
  DWORD v13; // esi
  struct _DSA *v14; // r13
  __int64 v15; // rax
  int v16; // r15d
  int v17; // r14d
  int v18; // ebx
  _QWORD *ItemPtr; // rcx
  __int64 v20; // rax
  HKEY v21; // rcx
  __int64 v22; // rbx
  DWORD v23; // r12d
  HDSA v24; // r13
  __int64 v25; // rax
  int v26; // r15d
  int v27; // r14d
  int v28; // ebx
  _QWORD *v29; // rcx
  __int64 v30; // rax
  struct IDataObject *v31; // rdx
  unsigned int v32; // r14d
  UINT *v33; // rbx
  __int64 v34; // rdx
  UINT v35; // ecx
  int v36; // eax
  int v37; // ebx
  UINT MenuDefaultItem; // eax
  HWND v39; // rcx
  struct _DSA *v40; // r12
  unsigned int v41; // eax
  _DWORD *v42; // rcx
  __int64 result; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  IUnknown *v46; // [rsp+50h] [rbp-B0h]
  DWORD v47; // [rsp+60h] [rbp-A0h] BYREF
  RESTRICTIONS pvData; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  HDSA v51; // [rsp+78h] [rbp-88h]
  HKEY v52; // [rsp+80h] [rbp-80h] BYREF
  HDSA hdsa; // [rsp+88h] [rbp-78h]
  HMENU v54; // [rsp+90h] [rbp-70h]
  CIDLDropTarget *v55; // [rsp+98h] [rbp-68h]
  __int64 pitem; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-58h]
  __int64 v58[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v59; // [rsp+C0h] [rbp-40h]
  __int64 v60; // [rsp+C8h] [rbp-38h]
  struct _CMINVOKECOMMANDINFO Name[2]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = (HKEY)a2;
  v52 = (HKEY)a2;
  v3 = *((_DWORD *)a2 + 12);
  v4 = this;
  v55 = this;
  v5 = 0;
  v6 = -2147024882;
  v54 = SHLoadPopupMenu(g_hinst, v3);
  v7 = v54;
  if ( v54 )
  {
    v51 = g_pfn_DSA_Create(40, 4);
    v8 = v51;
    v9 = g_pfn_DSA_Create(16, 4);
    hdsa = v9;
    v10 = (DWORD *)v9;
    if ( v51 && v9 )
    {
      v11 = (HKEY)*((_QWORD *)v2 + 5);
      if ( v11 && v11 != *((HKEY *)v2 + 4) && !RegOpenKeyExW(v11, L"shellex\\DragDropHandlers", 0, 0x20019u, &hKey) )
      {
        v47 = *v10;
        *(GUID *)v58 = GUID_NULL;
        v12 = 0;
        if ( !RegEnumKeyW(hKey, 0, (LPWSTR)Name, 0x40u) )
        {
          v13 = v47;
          v14 = (struct _DSA *)v10;
          do
          {
            if ( !RegOpenKeyExW(hKey, (LPCWSTR)Name, 0, 0x20019u, &hkey) )
            {
              v47 = 4;
              if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &v47) || !SHRestricted(pvData) )
              {
                if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                  || (v47 = 128, !RegQueryValueW(hkey, 0LL, (LPWSTR)Name, (PLONG)&v47))
                  && (unsigned int)GUIDFromStringW(Name, &pitem) )
                {
                  v15 = pitem - v58[0];
                  if ( pitem == v58[0] )
                    v15 = v57 - v58[1];
                  v16 = *(_DWORD *)v14;
                  v17 = 0x7FFFFFFF;
                  v18 = 0;
                  if ( !v15 )
                    v17 = v13;
                  if ( v16 <= 0 )
                  {
LABEL_24:
                    DSA_InsertItem(v14, v17, &pitem);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      ItemPtr = g_pfn_DSA_GetItemPtr(v14, v18);
                      v20 = pitem - *ItemPtr;
                      if ( !v20 )
                        v20 = v57 - ItemPtr[1];
                      if ( !v20 )
                        break;
                      if ( ++v18 >= v16 )
                        goto LABEL_24;
                    }
                  }
                }
              }
              RegCloseKey(hkey);
            }
            ++v12;
          }
          while ( !RegEnumKeyW(hKey, v12, (LPWSTR)Name, 0x40u) );
          v2 = v52;
          v7 = v54;
          v10 = (DWORD *)hdsa;
          v8 = v51;
        }
        RegCloseKey(hKey);
        v4 = v55;
      }
      v21 = (HKEY)*((_QWORD *)v2 + 4);
      v22 = (__int64)(v2 + 8);
      if ( v21 && !RegOpenKeyExW(v21, L"shellex\\DragDropHandlers", 0, 0x20019u, &hkey) )
      {
        LODWORD(hKey) = *v10;
        *(GUID *)v58 = GUID_NULL;
        v23 = 0;
        if ( !RegEnumKeyW(hkey, 0, (LPWSTR)Name, 0x40u) )
        {
          v24 = hdsa;
          do
          {
            if ( !RegOpenKeyExW(hkey, (LPCWSTR)Name, 0, 0x20019u, &v52) )
            {
              pvData = REST_NOSAVESET;
              if ( SHGetValueW(v52, 0LL, L"SuppressionPolicy", 0LL, &v47, (DWORD *)&pvData)
                || !SHRestricted((RESTRICTIONS)v47) )
              {
                if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                  || (pvData = REST_NOFIND, !RegQueryValueW(v52, 0LL, (LPWSTR)Name, (PLONG)&pvData))
                  && (unsigned int)GUIDFromStringW(Name, &pitem) )
                {
                  v25 = pitem - v58[0];
                  if ( pitem == v58[0] )
                    v25 = v57 - v58[1];
                  v26 = *(_DWORD *)v24;
                  v27 = 0x7FFFFFFF;
                  v28 = 0;
                  if ( !v25 )
                    v27 = (int)hKey;
                  if ( v26 <= 0 )
                  {
LABEL_48:
                    DSA_InsertItem(v24, v27, &pitem);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v29 = g_pfn_DSA_GetItemPtr(v24, v28);
                      v30 = pitem - *v29;
                      if ( !v30 )
                        v30 = v57 - v29[1];
                      if ( !v30 )
                        break;
                      if ( ++v28 >= v26 )
                        goto LABEL_48;
                    }
                  }
                }
              }
              RegCloseKey(v52);
            }
            ++v23;
          }
          while ( !RegEnumKeyW(hkey, v23, (LPWSTR)Name, 0x40u) );
          v7 = v54;
          v22 = (__int64)(v2 + 8);
          v10 = (DWORD *)hdsa;
          v8 = v51;
        }
        RegCloseKey(hkey);
        v4 = v55;
      }
      v31 = (struct IDataObject *)*((_QWORD *)v2 + 1);
      v46 = (IUnknown *)*((_QWORD *)v4 + 2);
      pcbData = (DWORD *)*((_QWORD *)v4 + 5);
      v58[0] = (__int64)v7;
      v58[1] = 0x100000000000LL;
      v59 = 0x7FFF;
      v60 = 0LL;
      HDXA_QueryContextMenu(
        v8,
        v31,
        1u,
        v22,
        0LL,
        (const struct _ITEMIDLIST_ABSOLUTE *)pcbData,
        (__int64)v58,
        0,
        (HDSA)v10,
        0LL,
        v46);
    }
    v32 = 0;
    v33 = dword_18058D4A0;
    do
    {
      if ( GetMenuState(v7, *v33, 0) != -1 )
      {
        v35 = v33[1];
        if ( (v35 & **((_DWORD **)v2 + 3)) != 0 )
        {
          if ( v35 == *(_DWORD *)v2 )
            SetMenuDefaultItem(v7, *v33, 0);
        }
        else
        {
          RemoveMenu(v7, *v33, 0);
        }
      }
      ++v32;
      v33 += 2;
    }
    while ( v32 < 8 );
    v36 = *((_DWORD *)v4 + 12);
    if ( (v36 & 1) != 0 || !v36 && **((_DWORD **)v2 + 3) == *(_DWORD *)v2 )
    {
      MenuDefaultItem = GetMenuDefaultItem(v7, 0, 0);
      v39 = (HWND)*((_QWORD *)v4 + 4);
      v37 = MenuDefaultItem;
      if ( v39 )
        SetForegroundWindow(v39);
    }
    else
    {
      v37 = SHTrackPopupMenu(v7, v34, *((_DWORD *)v2 + 4), *((_DWORD *)v2 + 5), phkResult, *((HWND *)v4 + 4));
    }
    if ( v37 )
    {
      if ( (unsigned int)(v37 - 4096) <= 0x6FFF )
      {
        Name[0].hwnd = (HWND)*((_QWORD *)v4 + 4);
        *(_QWORD *)&Name[0].cbSize = 104LL;
        Name[0].lpParameters = 0LL;
        Name[0].lpVerb = (LPCSTR)(unsigned __int16)(v37 - 4096);
        Name[0].lpDirectory = 0LL;
        Name[0].nShow = 1;
        memset_0(&Name[0].dwHotKey, 0, 0x3CuLL);
        SetICIKeyModifiers(&Name[0].fMask);
        v40 = v51;
        HDXA_LetHandlerProcessCommandEx(v51, Name, 0LL, 0LL);
        v6 = 0;
LABEL_80:
        DSA_Destroy((HDSA)v10);
        HDXA_Destroy(v40);
        DestroyMenu(v7);
        *((_DWORD *)v2 + 13) = v37;
        goto LABEL_81;
      }
      if ( v37 == -1 )
      {
        v6 = -2147024882;
      }
      else
      {
        v41 = 0;
        v42 = dword_18058D4A0;
        while ( v37 != *v42 )
        {
          ++v41;
          v42 += 2;
          if ( v41 >= 8 )
            goto LABEL_77;
        }
        v5 = dword_18058D4A0[2 * v41 + 1];
LABEL_77:
        v6 = 1;
      }
    }
    else
    {
      v6 = 0;
    }
    v40 = v51;
    goto LABEL_80;
  }
LABEL_81:
  result = v6;
  **((_DWORD **)v2 + 3) = v5;
  return result;
}
