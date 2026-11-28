/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180178F60 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18030E5B0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180466140 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x180044F50 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180044F90 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180045020 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045210 (-QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     SHRegSubKeyExistsW @ 0x1800872FC (SHRegSubKeyExistsW.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800C244C (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D00D0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800D0AA0 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x1800D1830 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x1800D1880 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x18014385C (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ??$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x18014C488 (--$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1802AEECC (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1802AEF7C (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ?ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z @ 0x1802AF0E8 (-ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z.c)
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
  BOOL v19; // ecx
  __int64 v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // rax
  const struct _GUID *ItemPtr; // rax
  int Instance; // ebx
  __int64 v25; // rax
  __int64 v26; // rdi
  struct IAssociationElement *v27; // rdx
  __int64 (__fastcall *v28)(CRegistryVerbsContextMenu *__hidden, struct IAssociationElement *); // rax
  HKEY v29; // rdi
  HRESULT (__fastcall *v30)(COpenWithMenu *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  int v32; // ebx
  HRESULT (__fastcall *v33)(COpenWithMenu *, const struct _ITEMIDLIST_ABSOLUTE *, IUnknown *, HKEY); // rax
  HRESULT v34; // eax
  void (*v35)(void); // rax
  int v36; // eax
  bool v37; // zf
  unsigned int v38; // esi
  LSTATUS ValueW; // eax
  bool v40; // sf
  unsigned int v41; // edi
  int MenuItemCount; // r14d
  __int64 v43; // rax
  __int64 (__fastcall *v44)(COpenWithMenu *, HMENU, UINT, UINT, unsigned int, __int16); // rax
  int ContextMenu; // eax
  int v46; // edi
  ULONGLONG v47; // rax
  ULONGLONG v48; // rbx
  void (*v49)(void); // rax
  __int64 v50; // rax
  HMENU v51; // rdx
  HMENU v52; // rcx
  unsigned int *v53; // rcx
  int v54; // edi
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+40h] [rbp-C0h]
  int MenuPosFromID; // [rsp+44h] [rbp-BCh]
  int v58; // [rsp+48h] [rbp-B8h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-B0h]
  ULONGLONG v60; // [rsp+50h] [rbp-B0h]
  ULONGLONG v61; // [rsp+50h] [rbp-B0h]
  UINT id; // [rsp+58h] [rbp-A8h]
  unsigned int v64; // [rsp+60h] [rbp-A0h]
  __int64 v67; // [rsp+88h] [rbp-78h]
  HKEY hKey; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h]
  IUnknown *punkSite; // [rsp+A8h] [rbp-58h]
  _BOOL8 v72; // [rsp+B0h] [rbp-50h]
  ULONGLONG v73; // [rsp+B8h] [rbp-48h]
  HDSA v74; // [rsp+C0h] [rbp-40h]
  COpenWithMenu *v75; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int pvData; // [rsp+D0h] [rbp-30h] BYREF
  COpenWithMenu *v77; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v79; // [rsp+E8h] [rbp-18h]
  int v80; // [rsp+ECh] [rbp-14h]
  int v81; // [rsp+F0h] [rbp-10h]
  struct _GUID v82; // [rsp+F4h] [rbp-Ch]
  BOOL v83; // [rsp+104h] [rbp+4h]
  struct _GUID v84; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v85; // [rsp+118h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+120h] [rbp+20h] BYREF
  CRegistryVerbsContextMenu *v87; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v88[80]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[80]; // [rsp+180h] [rbp+80h] BYREF

  v11 = hdsaa;
  v74 = hdsa;
  v70 = a5;
  v69 = a10;
  v12 = *(_DWORD *)hdsa;
  punkSite = a11;
  v13 = *(_DWORD *)(a7 + 12);
  v64 = v13;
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
      v84 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v11, v14);
      SHStringFromGUIDW(&v84, v88, 39LL);
      if ( !v15 )
        goto LABEL_13;
      v17 = *(_QWORD *)&v84.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v84.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v17 = *(_QWORD *)v84.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v17 )
        goto LABEL_13;
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v88);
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
    v19 = 1;
    v20 = *(_QWORD *)&v84.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( *(_QWORD *)&v84.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
      v20 = *(_QWORD *)v84.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v20 )
    {
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v88);
      v19 = SHRegSubKeyExistsW(HKEY_CLASSES_ROOT, SubKey) == 0;
    }
    v58 = 1;
    v21 = 0;
    v56 = 0;
    v72 = v19;
    do
    {
      if ( v21 >= a3 )
        break;
      if ( v69 )
      {
        v22 = *(_QWORD *)&v84.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v84.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v22 = *(_QWORD *)v84.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v22 && *(_DWORD *)(v69 + 4 * v16) < a3 )
        {
          v21 = *(_DWORD *)(v69 + 4 * v16);
          v58 = 0;
          v56 = v21;
        }
      }
      TickCount64 = GetTickCount64();
      v73 = TickCount64;
      ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(v11, v14);
      if ( ItemPtr )
        Instance = _SHCoCreateInstance(
                     ItemPtr,
                     0LL,
                     0x401u,
                     1,
                     2,
                     &GUID_000214e4_0000_0000_c000_000000000046,
                     (LPVOID *)&v75);
      else
        Instance = -2147024809;
      v85 = GetTickCount64() - TickCount64;
      if ( v85 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v84, &v85);
      if ( Instance >= 0 )
      {
        v25 = *(_QWORD *)&v84.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v84.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v25 = *(_QWORD *)v84.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( !v25 )
        {
          v26 = v70;
          if ( v70 )
          {
            if ( *(_QWORD *)(v70 + 8LL * v21) )
            {
              v87 = 0LL;
              if ( (**(int (__fastcall ***)(COpenWithMenu *, GUID *, CRegistryVerbsContextMenu **))v75)(
                     v75,
                     &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                     &v87) >= 0 )
              {
                v27 = *(struct IAssociationElement **)(v26 + 8LL * v21);
                v28 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *__hidden, struct IAssociationElement *))(*(_QWORD *)v87 + 24LL);
                if ( v28 == CRegistryVerbsContextMenu::SetAssocElement )
                  CRegistryVerbsContextMenu::SetAssocElement(v87, v27);
                else
                  v28(v87, v27);
              }
              if ( v87 )
                (*(void (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v87 + 16LL))(v87);
            }
          }
        }
        v60 = GetTickCount64();
        v29 = *(HKEY *)(a4 + 8LL * v21);
        v30 = **(HRESULT (__fastcall ***)(COpenWithMenu *, const struct _GUID *, void **))v75;
        if ( v30 == COpenWithMenu::QueryInterface )
          Interface = COpenWithMenu::QueryInterface(v75, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v77);
        else
          Interface = v30(v75, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v77);
        v32 = Interface;
        if ( Interface >= 0 )
        {
          v33 = *(HRESULT (__fastcall **)(COpenWithMenu *, const struct _ITEMIDLIST_ABSOLUTE *, IUnknown *, HKEY))(*(_QWORD *)v77 + 24LL);
          if ( (char *)v33 == (char *)CRegistryVerbsContextMenu::Initialize )
          {
            v34 = CRegistryVerbsContextMenu::Initialize(v77, a6, a2, v29);
          }
          else if ( v33 == COpenWithMenu::Initialize )
          {
            v34 = COpenWithMenu::Initialize(v77, a6, (IUnknown *)a2, v29);
          }
          else
          {
            v34 = v33(v77, a6, (IUnknown *)a2, v29);
          }
          v32 = v34;
          v35 = *(void (**)(void))(*(_QWORD *)v77 + 16LL);
          if ( (char *)v35 == (char *)CRegistryVerbsContextMenu::Release )
            CRegistryVerbsContextMenu::Release(v77);
          else
            v35();
        }
        v85 = GetTickCount64() - v60;
        if ( v85 > 0x64 )
          ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v84, &v85);
        if ( v32 >= 0 )
        {
          StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v88);
          punk = (IUnknown *)v75;
          v36 = SHGetObjectCompatFlags(0LL, &v84);
          v81 = v36;
          if ( (v36 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk, punkSite);
            LOWORD(v36) = v81;
          }
          if ( v72 )
          {
            v37 = RegQueryValueExW(*(HKEY *)(a4 + 8LL * v21), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) == 0;
            LOWORD(v36) = v81;
            v83 = !v37;
          }
          else
          {
            v83 = 0;
          }
          v38 = a8;
          if ( (v36 & 0x1000) != 0 )
            v38 = a8 & 0xFFFFFD7F;
          pcbData = 4;
          ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
          v40 = ValueW < 0;
          if ( ValueW > 0 )
            v40 = 1;
          if ( v40 || (v53 = *(unsigned int **)(a7 + 24)) == 0LL || pvData >= *v53 )
          {
            v41 = *(_DWORD *)(a7 + 8) + MenuPosFromID;
          }
          else
          {
            v54 = v53[2 * pvData + 2] & 1;
            v41 = GetMenuPosFromID(*(HMENU *)a7, v53[2 * pvData + 1]) + v54;
          }
          MenuItemCount = 0;
          v43 = *(_QWORD *)&v84.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
          if ( *(_QWORD *)&v84.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
            v43 = *(_QWORD *)v84.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
          if ( !v43 )
          {
            id = GetMenuItemID(*(HMENU *)a7, v41);
            if ( id == -1 )
              MenuItemCount = GetMenuItemCount(*(HMENU *)a7);
          }
          v61 = GetTickCount64();
          phkResult = *(_DWORD *)(a7 + 16);
          v44 = *(__int64 (__fastcall **)(COpenWithMenu *, HMENU, UINT, UINT, unsigned int, __int16))(*(_QWORD *)v75 + 24LL);
          if ( (char *)v44 == (char *)CRegistryVerbsContextMenu::QueryContextMenu )
          {
            ContextMenu = CRegistryVerbsContextMenu::QueryContextMenu(v75, *(HMENU *)a7, v41, v13, phkResult, v38);
          }
          else
          {
            v51 = *(HMENU *)a7;
            if ( v44 == COpenWithMenu::QueryContextMenu )
              ContextMenu = COpenWithMenu::QueryContextMenu(v75, v51, v41, v13, phkResult, v38);
            else
              ContextMenu = ((__int64 (__fastcall *)(COpenWithMenu *, HMENU, _QWORD, _QWORD))v44)(v75, v51, v41, v13);
          }
          v46 = ContextMenu;
          v47 = GetTickCount64();
          v48 = v47;
          if ( v47 - v73 > 0x64 )
            RegisterSlowContextMenuEntry(&v84, v47 - v73);
          v85 = v48 - v61;
          if ( v48 - v61 > 0x64 )
            ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>(&v84, &v85);
          if ( v46 >= 0 && (_WORD)v46 )
          {
            v79 = v13 - v64;
            v80 = (unsigned __int16)v46 + v13 - v64;
            v82 = v84;
            if ( DSA_InsertItem(v74, 0x7FFFFFFF, &punk) == -1 )
              ContextMenuInfo_SetSite((const struct ContextMenuInfo *)&punk, 0LL);
            else
              (*(void (__fastcall **)(COpenWithMenu *))(*(_QWORD *)v75 + 8LL))(v75);
            v13 += (unsigned __int16)v46;
            v50 = *(_QWORD *)&v84.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
            if ( *(_QWORD *)&v84.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
              v50 = *(_QWORD *)v84.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
            if ( v50 )
            {
              if ( !MenuPosFromID )
                MenuPosFromID = GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) == 0;
              v58 = 0;
            }
            else if ( GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) != -1 )
            {
              v52 = *(HMENU *)a7;
              if ( id == -1 )
                MenuPosFromID += GetMenuItemCount(v52) - MenuItemCount;
              else
                MenuPosFromID = GetMenuPosFromID(v52, id);
            }
          }
          else if ( (v81 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk, 0LL);
          }
          v21 = v56;
        }
        v49 = *(void (**)(void))(*(_QWORD *)v75 + 16LL);
        if ( (char *)v49 == (char *)COpenWithMenu::Release )
          COpenWithMenu::Release(v75);
        else
          v49();
        v11 = hdsaa;
      }
      v16 = v67;
      v56 = ++v21;
    }
    while ( v58 );
    v15 = a8 & 1;
    goto LABEL_10;
  }
  return v13;
}
