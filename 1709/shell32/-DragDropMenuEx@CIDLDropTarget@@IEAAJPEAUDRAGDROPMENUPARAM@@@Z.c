/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D9720
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1803D96B8 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x180078694 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18007A9F8 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     HDXA_Destroy @ 0x180081CF4 (HDXA_Destroy.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180096074 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801C8B8C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     SHTrackPopupMenu @ 0x1801EDBA4 (SHTrackPopupMenu.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  CIDLDropTarget *v3; // rsi
  unsigned int v4; // edi
  int v5; // r15d
  HMENU v6; // r13
  struct _DSA *v7; // rdi
  HDSA v8; // rax
  DWORD *v9; // r12
  HKEY v10; // rcx
  DWORD v11; // ebx
  DWORD v12; // r13d
  __int64 v13; // rax
  int v14; // edi
  int v15; // esi
  int v16; // ebx
  _QWORD *ItemPtr; // rcx
  HKEY v18; // rdx
  struct IDataObject *v19; // rdx
  unsigned int v20; // edi
  UINT *v21; // rbx
  __int64 v22; // rdx
  UINT v23; // ecx
  int v24; // eax
  int v25; // ebx
  UINT MenuDefaultItem; // eax
  HWND v27; // rcx
  struct _DSA *v28; // rsi
  unsigned int v29; // eax
  _DWORD *v30; // rcx
  __int64 result; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  IUnknown *v34; // [rsp+50h] [rbp-B0h]
  DWORD v35; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v36; // [rsp+64h] [rbp-9Ch]
  HDSA hdsa; // [rsp+68h] [rbp-98h]
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  RESTRICTIONS pvData; // [rsp+78h] [rbp-88h] BYREF
  HKEY hkey; // [rsp+80h] [rbp-80h] BYREF
  HMENU v41; // [rsp+88h] [rbp-78h]
  CIDLDropTarget *v42; // [rsp+90h] [rbp-70h]
  __int64 pitem; // [rsp+98h] [rbp-68h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v46; // [rsp+B8h] [rbp-48h]
  __int64 v47; // [rsp+C0h] [rbp-40h]
  WCHAR Name[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-28h]
  __int64 v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  __int64 v52; // [rsp+F0h] [rbp-10h]
  int v53; // [rsp+F8h] [rbp-8h]
  __int64 v54; // [rsp+FCh] [rbp-4h]
  __int64 v55; // [rsp+104h] [rbp+4h]
  __int64 v56; // [rsp+10Ch] [rbp+Ch]
  __int64 v57; // [rsp+114h] [rbp+14h]
  __int64 v58; // [rsp+11Ch] [rbp+1Ch]
  __int64 v59; // [rsp+124h] [rbp+24h]
  __int64 v60; // [rsp+12Ch] [rbp+2Ch]
  int v61; // [rsp+134h] [rbp+34h]

  v42 = this;
  v3 = this;
  v4 = -2147024882;
  v5 = 0;
  v41 = SHLoadPopupMenu(g_hinst, *((_DWORD *)a2 + 12));
  v6 = v41;
  if ( v41 )
  {
    hdsa = g_pfn_DSA_Create(40, 4);
    v7 = hdsa;
    v8 = g_pfn_DSA_Create(16, 4);
    v9 = (DWORD *)v8;
    if ( hdsa && v8 )
    {
      v10 = (HKEY)*((_QWORD *)a2 + 5);
      if ( v10 && v10 != *((HKEY *)a2 + 4) && !RegOpenKeyExW(v10, L"shellex\\DragDropHandlers", 0, 0x20019u, &hKey) )
      {
        v11 = 0;
        v35 = *v9;
        v36 = 0;
        *(GUID *)v45 = GUID_NULL;
        if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
        {
          v12 = v35;
          do
          {
            if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
            {
              v35 = 4;
              if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &v35) || !SHRestricted(pvData) )
              {
                if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                  || (v35 = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&v35))
                  && (unsigned int)GUIDFromStringW(Name, &pitem) )
                {
                  v13 = pitem - v45[0];
                  if ( pitem == v45[0] )
                    v13 = v44 - v45[1];
                  v14 = *v9;
                  v15 = 0x7FFFFFFF;
                  v16 = 0;
                  if ( !v13 )
                    v15 = v12;
                  if ( v14 <= 0 )
                  {
LABEL_23:
                    DSA_InsertItem((HDSA)v9, v15, &pitem);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v9, v16);
                      if ( pitem == *ItemPtr && v44 == ItemPtr[1] )
                        break;
                      if ( ++v16 >= v14 )
                        goto LABEL_23;
                    }
                  }
                  v11 = v36;
                }
              }
              RegCloseKey(hkey);
            }
            v36 = ++v11;
          }
          while ( !RegEnumKeyW(hKey, v11, Name, 0x40u) );
          v6 = v41;
          v3 = v42;
          v7 = hdsa;
        }
        RegCloseKey(hKey);
      }
      v18 = (HKEY)*((_QWORD *)a2 + 4);
      if ( v18 )
        _AddItemsFromKey((struct _DSA *)v9, v18, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0);
      v19 = (struct IDataObject *)*((_QWORD *)a2 + 1);
      v45[0] = (__int64)v6;
      v34 = (IUnknown *)*((_QWORD *)v3 + 2);
      pcbData = (DWORD *)*((_QWORD *)v3 + 5);
      v45[1] = 0x100000000000LL;
      v46 = 0x7FFF;
      v47 = 0LL;
      HDXA_QueryContextMenu(
        v7,
        v19,
        1u,
        (__int64)a2 + 32,
        0LL,
        (const struct _ITEMIDLIST_ABSOLUTE *)pcbData,
        (__int64)v45,
        0,
        (HDSA)v9,
        0LL,
        v34);
    }
    v20 = 0;
    v21 = dword_18058E6F0;
    do
    {
      if ( GetMenuState(v6, *v21, 0) != -1 )
      {
        v23 = v21[1];
        if ( (v23 & **((_DWORD **)a2 + 3)) != 0 )
        {
          if ( v23 == *(_DWORD *)a2 )
            SetMenuDefaultItem(v6, *v21, 0);
        }
        else
        {
          RemoveMenu(v6, *v21, 0);
        }
      }
      ++v20;
      v21 += 2;
    }
    while ( v20 < 8 );
    v24 = *((_DWORD *)v3 + 12);
    if ( (v24 & 1) != 0 || !v24 && **((_DWORD **)a2 + 3) == *(_DWORD *)a2 )
    {
      MenuDefaultItem = GetMenuDefaultItem(v6, 0, 0);
      v27 = (HWND)*((_QWORD *)v3 + 4);
      v25 = MenuDefaultItem;
      if ( v27 )
        SetForegroundWindow(v27);
    }
    else
    {
      v25 = SHTrackPopupMenu(v6, v22, *((_DWORD *)a2 + 4), *((_DWORD *)a2 + 5), phkResult, *((HWND *)v3 + 4));
    }
    if ( v25 )
    {
      if ( (unsigned int)(v25 - 4096) <= 0x6FFF )
      {
        v49 = *((_QWORD *)v3 + 4);
        *(_QWORD *)Name = 104LL;
        v50 = (unsigned __int16)(v25 - 4096);
        v54 = 0LL;
        v55 = 0LL;
        v56 = 0LL;
        v57 = 0LL;
        v58 = 0LL;
        v59 = 0LL;
        v60 = 0LL;
        v61 = 0;
        v51 = 0LL;
        v52 = 0LL;
        v53 = 1;
        SetICIKeyModifiers((unsigned int *)&Name[2]);
        v28 = hdsa;
        HDXA_LetHandlerProcessCommandEx(hdsa, (struct _CMINVOKECOMMANDINFO *)Name, 0LL, 0LL);
        v4 = 0;
LABEL_57:
        DSA_Destroy((HDSA)v9);
        HDXA_Destroy(v28);
        DestroyMenu(v6);
        *((_DWORD *)a2 + 13) = v25;
        goto LABEL_58;
      }
      if ( v25 == -1 )
      {
        v4 = -2147024882;
      }
      else
      {
        v29 = 0;
        v30 = dword_18058E6F0;
        while ( v25 != *v30 )
        {
          ++v29;
          v30 += 2;
          if ( v29 >= 8 )
          {
            v4 = 1;
            goto LABEL_56;
          }
        }
        v4 = 1;
        v5 = dword_18058E6F0[2 * v29 + 1];
      }
    }
    else
    {
      v4 = 0;
    }
LABEL_56:
    v28 = hdsa;
    goto LABEL_57;
  }
LABEL_58:
  result = v4;
  **((_DWORD **)a2 + 3) = v5;
  return result;
}
