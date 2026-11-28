/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F550
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004CD00 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x1802625A0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803B86C4 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D67C4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049130 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180049820 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18004A590 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18004A6F0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180090150 (-QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180090170 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x180090200 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180090240 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     SHRegSubKeyExistsW @ 0x1800C0A44 (SHRegSubKeyExistsW.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x1800F4DC0 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ??$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1800FCB48 (--$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1801FBE64 (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1801FBF1C (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 */

__int64 __fastcall HDXA_QueryContextMenu(
        HDSA hdsa,
        struct IDataObject *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        const struct _ITEMIDLIST_ABSOLUTE *a6,
        __int64 a7,
        unsigned int a8,
        HDSA hdsaa,
        __int64 a10,
        IUnknown *a11)
{
  struct _DSA *v11; // rsi
  int v12; // edx
  unsigned int v13; // r13d
  int v14; // r12d
  unsigned int v15; // edi
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // rax
  const struct _GUID *ItemPtr; // rax
  int Instance; // ebx
  __int64 v24; // rax
  __int64 v25; // rdi
  struct IAssociationElement *v26; // rdx
  __int64 (__fastcall *v27)(CRegistryVerbsContextMenu *, struct IAssociationElement *); // rax
  HKEY v28; // rdi
  __int64 (__fastcall *v29)(COpenWithMenu *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  int v31; // ebx
  __int64 (__fastcall *v32)(HKEY *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY); // rax
  int v33; // eax
  void (*v34)(void); // rax
  int v35; // eax
  bool v36; // zf
  unsigned int v37; // esi
  LSTATUS ValueW; // eax
  bool v39; // sf
  UINT v40; // edi
  int MenuItemCount; // r14d
  __int64 v42; // rax
  __int64 (__fastcall *v43)(CRegistryVerbsContextMenu *, HMENU, UINT, unsigned int, UINT, unsigned int); // rax
  int ContextMenu; // eax
  int v45; // edi
  ULONGLONG v46; // rax
  ULONGLONG v47; // rbx
  void (*v48)(void); // rax
  __int64 v49; // rax
  HMENU v50; // rdx
  HMENU v51; // rcx
  unsigned int *v52; // rcx
  int v53; // edi
  UINT phkResult; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+40h] [rbp-C0h]
  int MenuPosFromID; // [rsp+44h] [rbp-BCh]
  int v57; // [rsp+48h] [rbp-B8h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-B0h]
  ULONGLONG v59; // [rsp+50h] [rbp-B0h]
  ULONGLONG v60; // [rsp+50h] [rbp-B0h]
  UINT id; // [rsp+58h] [rbp-A8h]
  unsigned int v63; // [rsp+60h] [rbp-A0h]
  _BOOL8 v65; // [rsp+78h] [rbp-88h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h]
  __int64 v70; // [rsp+A8h] [rbp-58h]
  IUnknown *punkSite; // [rsp+B0h] [rbp-50h]
  ULONGLONG v72; // [rsp+B8h] [rbp-48h]
  HDSA v73; // [rsp+C0h] [rbp-40h]
  COpenWithMenu *v74; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int pvData; // [rsp+D0h] [rbp-30h] BYREF
  CRegistryVerbsContextMenu *v76; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v78; // [rsp+E8h] [rbp-18h]
  int v79; // [rsp+ECh] [rbp-14h]
  int v80; // [rsp+F0h] [rbp-10h]
  struct _GUID v81; // [rsp+F4h] [rbp-Ch]
  BOOL v82; // [rsp+104h] [rbp+4h]
  struct _GUID v83; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v84; // [rsp+118h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+120h] [rbp+20h] BYREF
  CRegistryVerbsContextMenu *v86; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v87[80]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[80]; // [rsp+180h] [rbp+80h] BYREF

  v11 = hdsaa;
  v73 = hdsa;
  v70 = a5;
  v69 = a10;
  v12 = *(_DWORD *)hdsa;
  punkSite = a11;
  v13 = *(_DWORD *)(a7 + 12);
  v63 = v13;
  if ( v12 > 0 )
    v13 += *((_DWORD *)g_pfn_DSA_GetItemPtr(hdsa, v12 - 1) + 3);
  MenuPosFromID = 0;
  v14 = *(_DWORD *)hdsaa - 1;
  id = -1;
  if ( v14 >= 0 )
  {
    v15 = a8 & 1;
    v16 = v14;
    v67 = v14;
    while ( 1 )
    {
      v83 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v11, v14);
      SHStringFromGUIDW(&v83, v87, 39LL);
      if ( !v15 )
        goto LABEL_13;
      v17 = *(_QWORD *)&v83.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v83.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v17 = *(_QWORD *)v83.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v17 )
        goto LABEL_13;
      StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v87);
      if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
        break;
LABEL_10:
      --v16;
      --v14;
      v67 = v16;
      if ( v14 < 0 )
        return v13;
    }
    RegCloseKey(hKey);
LABEL_13:
    v19 = *(_QWORD *)&v83.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( *(_QWORD *)&v83.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
      v19 = *(_QWORD *)v83.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v19 )
    {
      StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s\\shellex\\NoAddToRecent", v87);
      v65 = (unsigned int)SHRegSubKeyExistsW(0xFFFFFFFF80000000uLL, SubKey) == 0;
    }
    else
    {
      v65 = 1LL;
    }
    v57 = 1;
    v20 = 0;
    v55 = 0;
    do
    {
      if ( v20 >= a3 )
        break;
      if ( v69 )
      {
        v21 = *(_QWORD *)&v83.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v83.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v21 = *(_QWORD *)v83.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v21 && *(_DWORD *)(v69 + 4 * v16) < a3 )
        {
          v20 = *(_DWORD *)(v69 + 4 * v16);
          v57 = 0;
          v55 = v20;
        }
      }
      TickCount64 = GetTickCount64();
      v72 = TickCount64;
      ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(v11, v14);
      if ( ItemPtr )
        Instance = _SHCoCreateInstance(
                     ItemPtr,
                     0LL,
                     0x401u,
                     1,
                     2,
                     &GUID_000214e4_0000_0000_c000_000000000046,
                     (LPVOID *)&v74);
      else
        Instance = -2147024809;
      v84 = GetTickCount64() - TickCount64;
      if ( v84 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v83, &v84);
      if ( Instance >= 0 )
      {
        v24 = *(_QWORD *)&v83.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v83.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v24 = *(_QWORD *)v83.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( !v24 )
        {
          v25 = v70;
          if ( v70 )
          {
            if ( *(_QWORD *)(v70 + 8LL * v20) )
            {
              v86 = 0LL;
              if ( (**(int (__fastcall ***)(COpenWithMenu *, GUID *, CRegistryVerbsContextMenu **))v74)(
                     v74,
                     &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                     &v86) >= 0 )
              {
                v26 = *(struct IAssociationElement **)(v25 + 8LL * v20);
                v27 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, struct IAssociationElement *))(*(_QWORD *)v86 + 24LL);
                if ( v27 == CRegistryVerbsContextMenu::SetAssocElement )
                  CRegistryVerbsContextMenu::SetAssocElement(v86, v26);
                else
                  v27(v86, v26);
              }
              if ( v86 )
                (*(void (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v86 + 16LL))(v86);
            }
          }
        }
        v59 = GetTickCount64();
        v28 = *(HKEY *)(a4 + 8LL * v20);
        v29 = **(__int64 (__fastcall ***)(COpenWithMenu *__hidden, const struct _GUID *, void **))v74;
        if ( v29 == COpenWithMenu::QueryInterface )
          Interface = COpenWithMenu::QueryInterface(v74, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v76);
        else
          Interface = v29(v74, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v76);
        v31 = Interface;
        if ( Interface >= 0 )
        {
          v32 = *(__int64 (__fastcall **)(HKEY *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_QWORD *)v76 + 24LL);
          if ( v32 == CRegistryVerbsContextMenu::Initialize )
          {
            v33 = CRegistryVerbsContextMenu::Initialize((HKEY *)v76, a6, a2, v28);
          }
          else if ( (char *)v32 == (char *)COpenWithMenu::Initialize )
          {
            v33 = COpenWithMenu::Initialize(v76, a6, a2, v28);
          }
          else
          {
            v33 = v32((HKEY *)v76, a6, a2, v28);
          }
          v31 = v33;
          v34 = *(void (**)(void))(*(_QWORD *)v76 + 16LL);
          if ( (char *)v34 == (char *)CRegistryVerbsContextMenu::Release )
            CRegistryVerbsContextMenu::Release(v76);
          else
            v34();
        }
        v84 = GetTickCount64() - v59;
        if ( v84 > 0x64 )
          ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v83, &v84);
        if ( v31 >= 0 )
        {
          StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v87);
          punk = (IUnknown *)v74;
          v35 = SHGetObjectCompatFlags(0LL, &v83);
          v80 = v35;
          if ( (v35 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk, punkSite);
            LOWORD(v35) = v80;
          }
          if ( v65 )
          {
            v36 = RegQueryValueExW(*(HKEY *)(a4 + 8LL * v20), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) == 0;
            LOWORD(v35) = v80;
            v82 = !v36;
          }
          else
          {
            v82 = 0;
          }
          v37 = a8 & 0xFFFFFD7F;
          pcbData = 4;
          if ( (v35 & 0x1000) == 0 )
            v37 = a8;
          ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
          v39 = ValueW < 0;
          if ( ValueW > 0 )
            v39 = 1;
          if ( v39 || (v52 = *(unsigned int **)(a7 + 24)) == 0LL || pvData >= *v52 )
          {
            v40 = *(_DWORD *)(a7 + 8) + MenuPosFromID;
          }
          else
          {
            v53 = v52[2 * pvData + 2] & 1;
            v40 = GetMenuPosFromID(*(HMENU *)a7, v52[2 * pvData + 1]) + v53;
          }
          MenuItemCount = 0;
          v42 = *(_QWORD *)&v83.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
          if ( *(_QWORD *)&v83.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
            v42 = *(_QWORD *)v83.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
          if ( !v42 )
          {
            id = GetMenuItemID(*(HMENU *)a7, v40);
            if ( id == -1 )
              MenuItemCount = GetMenuItemCount(*(HMENU *)a7);
          }
          v60 = GetTickCount64();
          phkResult = *(_DWORD *)(a7 + 16);
          v43 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, HMENU, UINT, unsigned int, UINT, unsigned int))(*(_QWORD *)v74 + 24LL);
          if ( v43 == CRegistryVerbsContextMenu::QueryContextMenu )
          {
            ContextMenu = CRegistryVerbsContextMenu::QueryContextMenu(v74, *(HMENU *)a7, v40, v13, phkResult, v37);
          }
          else
          {
            v50 = *(HMENU *)a7;
            if ( (char *)v43 == (char *)COpenWithMenu::QueryContextMenu )
              ContextMenu = COpenWithMenu::QueryContextMenu(v74, v50, v40, v13, phkResult, v37);
            else
              ContextMenu = ((__int64 (__fastcall *)(COpenWithMenu *, HMENU, _QWORD, _QWORD))v43)(v74, v50, v40, v13);
          }
          v45 = ContextMenu;
          v46 = GetTickCount64();
          v47 = v46;
          if ( v46 - v72 > 0x64 )
            RegisterSlowContextMenuEntry(&v83, v46 - v72);
          v84 = v47 - v60;
          if ( v47 - v60 > 0x64 )
            ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>(&v83, &v84);
          if ( v45 >= 0 && (_WORD)v45 )
          {
            v78 = v13 - v63;
            v79 = (unsigned __int16)v45 + v13 - v63;
            v81 = v83;
            if ( DSA_InsertItem(v73, 0x7FFFFFFF, &punk) == -1 )
            {
              if ( (v80 & 0x80u) == 0 )
                IUnknown_SetSite(punk, 0LL);
            }
            else
            {
              (*(void (__fastcall **)(COpenWithMenu *))(*(_QWORD *)v74 + 8LL))(v74);
            }
            v13 += (unsigned __int16)v45;
            v49 = *(_QWORD *)&v83.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
            if ( *(_QWORD *)&v83.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
              v49 = *(_QWORD *)v83.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
            if ( v49 )
            {
              if ( !MenuPosFromID )
                MenuPosFromID = GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) == 0;
              v57 = 0;
            }
            else if ( GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) != -1 )
            {
              v51 = *(HMENU *)a7;
              if ( id == -1 )
                MenuPosFromID += GetMenuItemCount(v51) - MenuItemCount;
              else
                MenuPosFromID = GetMenuPosFromID(v51, id);
            }
          }
          else if ( (v80 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk, 0LL);
          }
          v20 = v55;
        }
        v48 = *(void (**)(void))(*(_QWORD *)v74 + 16LL);
        if ( (char *)v48 == (char *)COpenWithMenu::Release )
          COpenWithMenu::Release(v74);
        else
          v48();
        v11 = hdsaa;
      }
      v16 = v67;
      v55 = ++v20;
    }
    while ( v57 );
    v15 = a8 & 1;
    goto LABEL_10;
  }
  return v13;
}
