/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007AC30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x1802C2FF0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18044C178 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180459BEC (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18007CE30 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18007DE20 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18007DEA0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B7EA0 (-QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800B7EC0 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x1800B7F50 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800B7F90 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     SHRegSubKeyExistsW @ 0x1800D7C08 (SHRegSubKeyExistsW.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x1800DAA60 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800F0928 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180125158 (--$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x18025033C (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1802503EC (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ?ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z @ 0x180250898 (-ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall HDXA_QueryContextMenu(
        HDSA hdsa,
        struct IDataObject *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        struct _ITEMIDLIST_ABSOLUTE *a6,
        __int64 a7,
        unsigned int a8,
        HDSA hdsaa,
        __int64 a10,
        IUnknown *a11)
{
  __int64 v11; // r12
  struct _DSA *v12; // r14
  int v13; // edx
  unsigned int v14; // r15d
  int v15; // ebx
  unsigned int v16; // edi
  __int64 v17; // rsi
  __int64 v18; // rax
  BOOL v20; // ecx
  __int64 v21; // rax
  int v22; // edi
  unsigned int v23; // r13d
  __int64 v24; // rax
  PVOID ItemPtr; // rax
  int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // r14
  struct IAssociationElement *v29; // rsi
  __int64 (__fastcall *v30)(CRegistryVerbsContextMenu *, struct IAssociationElement *); // rdi
  HKEY v31; // rsi
  __int64 (__fastcall *v32)(COpenWithMenu *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  int v34; // ebx
  __int64 (__fastcall *v35)(CRegistryVerbsContextMenu *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY); // rbx
  int v36; // eax
  __int64 (__fastcall *v37)(CRegistryVerbsContextMenu *); // rsi
  int v38; // eax
  bool v39; // zf
  unsigned int v40; // r14d
  LSTATUS ValueW; // eax
  bool v42; // sf
  UINT v43; // edi
  int MenuItemCount; // r13d
  __int64 v45; // rax
  ULONGLONG v46; // rax
  UINT v47; // r15d
  HMENU v48; // r12
  __int64 (__fastcall *v49)(CRegistryVerbsContextMenu *, HMENU, UINT, unsigned int, UINT, unsigned int); // rbx
  int ContextMenu; // eax
  int v51; // edi
  ULONGLONG v52; // rax
  ULONGLONG v53; // rbx
  unsigned int (__fastcall *v54)(COpenWithMenu *__hidden); // rdi
  __int64 v55; // rax
  HMENU v56; // rcx
  unsigned int *v57; // rcx
  int v58; // edi
  UINT phkResulta; // [rsp+20h] [rbp-E0h]
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  int v61; // [rsp+40h] [rbp-C0h]
  int MenuPosFromID; // [rsp+44h] [rbp-BCh]
  unsigned int v63; // [rsp+48h] [rbp-B8h]
  int v64; // [rsp+4Ch] [rbp-B4h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-B0h]
  ULONGLONG v66; // [rsp+50h] [rbp-B0h]
  ULONGLONG v67; // [rsp+50h] [rbp-B0h]
  int v68; // [rsp+58h] [rbp-A8h]
  UINT id; // [rsp+5Ch] [rbp-A4h]
  DWORD pcbData; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v72; // [rsp+74h] [rbp-8Ch]
  struct _ITEMIDLIST_ABSOLUTE *v73; // [rsp+78h] [rbp-88h]
  unsigned int v74; // [rsp+80h] [rbp-80h]
  COpenWithMenu *v75; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v76; // [rsp+90h] [rbp-70h]
  __int64 v77; // [rsp+98h] [rbp-68h]
  __int64 v78; // [rsp+A0h] [rbp-60h]
  HDSA v79; // [rsp+A8h] [rbp-58h]
  __int64 v80; // [rsp+B0h] [rbp-50h]
  IUnknown *punkSite; // [rsp+B8h] [rbp-48h]
  _BOOL8 v82; // [rsp+C0h] [rbp-40h]
  __int64 v83; // [rsp+C8h] [rbp-38h]
  HDSA v84; // [rsp+D0h] [rbp-30h]
  ULONGLONG v85; // [rsp+D8h] [rbp-28h]
  HKEY hKey; // [rsp+E0h] [rbp-20h] BYREF
  COpenWithMenu *v87; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int pvData; // [rsp+F0h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v90; // [rsp+100h] [rbp+0h]
  int v91; // [rsp+104h] [rbp+4h]
  int v92; // [rsp+108h] [rbp+8h]
  struct _GUID v93; // [rsp+10Ch] [rbp+Ch]
  BOOL v94; // [rsp+11Ch] [rbp+1Ch]
  struct _GUID v95; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v96; // [rsp+130h] [rbp+30h] BYREF
  CRegistryVerbsContextMenu *v97; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v98[80]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR SubKey[80]; // [rsp+190h] [rbp+90h] BYREF

  v11 = a7;
  v12 = hdsaa;
  v84 = hdsa;
  v80 = a5;
  v73 = a6;
  v83 = a10;
  v13 = *(_DWORD *)hdsa;
  punkSite = a11;
  v72 = *(_DWORD *)(a7 + 12);
  v14 = v72;
  v63 = v72;
  v78 = a4;
  v74 = a3;
  v79 = hdsaa;
  if ( v13 > 0 )
  {
    v14 = *((_DWORD *)g_pfn_DSA_GetItemPtr(hdsa, v13 - 1) + 3) + v72;
    v63 = v14;
  }
  MenuPosFromID = 0;
  v15 = *(_DWORD *)hdsaa - 1;
  id = -1;
  v68 = v15;
  if ( v15 >= 0 )
  {
    v16 = a8 & 1;
    v17 = v15;
    v76 = v16;
    v77 = v15;
    while ( 1 )
    {
      v95 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v12, v15);
      SHStringFromGUIDW(&v95, v98, 39LL);
      if ( !v16 )
        goto LABEL_13;
      v18 = *(_QWORD *)&v95.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v95.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v18 = *(_QWORD *)v95.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v18 )
        goto LABEL_13;
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v98);
      if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
        break;
LABEL_10:
      --v15;
      --v17;
      v68 = v15;
      v77 = v17;
      if ( v15 < 0 )
        return v14;
    }
    RegCloseKey(hKey);
LABEL_13:
    v20 = 1;
    v21 = *(_QWORD *)&v95.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( *(_QWORD *)&v95.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
      v21 = *(_QWORD *)v95.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v21 )
    {
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v98);
      v20 = SHRegSubKeyExistsW(0xFFFFFFFF80000000uLL, SubKey) == 0;
    }
    v22 = 1;
    v64 = 1;
    v23 = 0;
    v61 = 0;
    v82 = v20;
    do
    {
      if ( v23 >= v74 )
        break;
      if ( v83 )
      {
        v24 = *(_QWORD *)&v95.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v95.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v24 = *(_QWORD *)v95.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v24 && *(_DWORD *)(v83 + 4 * v17) < v74 )
        {
          v23 = *(_DWORD *)(v83 + 4 * v17);
          v22 = 0;
          v64 = 0;
          v61 = v23;
        }
      }
      TickCount64 = GetTickCount64();
      v85 = TickCount64;
      ItemPtr = g_pfn_DSA_GetItemPtr(v12, v15);
      if ( ItemPtr )
        v26 = _SHCoCreateInstance(ItemPtr, 0LL, 1025LL, 1LL, 2, &GUID_000214e4_0000_0000_c000_000000000046, &v87);
      else
        v26 = -2147024809;
      v96 = GetTickCount64() - TickCount64;
      if ( v96 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v95, &v96);
      if ( v26 >= 0 )
      {
        v27 = *(_QWORD *)&v95.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v95.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v27 = *(_QWORD *)v95.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( !v27 )
        {
          v28 = v80;
          if ( v80 )
          {
            if ( *(_QWORD *)(v80 + 8LL * v23) )
            {
              v97 = 0LL;
              if ( (**(int (__fastcall ***)(COpenWithMenu *, GUID *, CRegistryVerbsContextMenu **))v87)(
                     v87,
                     &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                     &v97) >= 0 )
              {
                v29 = *(struct IAssociationElement **)(v28 + 8LL * v23);
                v30 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, struct IAssociationElement *))(*(_QWORD *)v97 + 24LL);
                if ( v30 == CRegistryVerbsContextMenu::SetAssocElement )
                  CRegistryVerbsContextMenu::SetAssocElement(v97, v29);
                else
                  v30(v97, v29);
              }
              if ( v97 )
                (*(void (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v97 + 16LL))(v97);
            }
          }
        }
        v66 = GetTickCount64();
        v31 = *(HKEY *)(v78 + 8LL * v23);
        v32 = **(__int64 (__fastcall ***)(COpenWithMenu *__hidden, const struct _GUID *, void **))v87;
        if ( v32 == COpenWithMenu::QueryInterface )
          Interface = COpenWithMenu::QueryInterface(v87, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v75);
        else
          Interface = v32(v87, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v75);
        v34 = Interface;
        if ( Interface >= 0 )
        {
          v35 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_QWORD *)v75 + 24LL);
          if ( v35 == CRegistryVerbsContextMenu::Initialize )
          {
            v36 = CRegistryVerbsContextMenu::Initialize(v75, v73, a2, v31);
          }
          else if ( (char *)v35 == (char *)COpenWithMenu::Initialize )
          {
            v36 = COpenWithMenu::Initialize(v75, v73, a2, v31);
          }
          else
          {
            v36 = v35(v75, v73, a2, v31);
          }
          v34 = v36;
          v37 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v75 + 16LL);
          if ( v37 == CRegistryVerbsContextMenu::Release )
            CRegistryVerbsContextMenu::Release(v75);
          else
            v37(v75);
        }
        v96 = GetTickCount64() - v66;
        if ( v96 > 0x64 )
          ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v95, &v96);
        if ( v34 >= 0 )
        {
          StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v98);
          punk = (IUnknown *)v87;
          v38 = SHGetObjectCompatFlags(0LL, &v95);
          v92 = v38;
          if ( (v38 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk, punkSite);
            LOWORD(v38) = v92;
          }
          if ( v82 )
          {
            v39 = RegQueryValueExW(*(HKEY *)(v78 + 8LL * v23), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) == 0;
            LOWORD(v38) = v92;
            v94 = !v39;
          }
          else
          {
            v94 = 0;
          }
          v40 = a8;
          if ( (v38 & 0x1000) != 0 )
            v40 = a8 & 0xFFFFFD7F;
          pcbData = 4;
          ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
          v42 = ValueW < 0;
          if ( ValueW > 0 )
            v42 = 1;
          if ( v42 || (v57 = *(unsigned int **)(v11 + 24)) == 0LL || pvData >= *v57 )
          {
            v43 = *(_DWORD *)(v11 + 8) + MenuPosFromID;
          }
          else
          {
            v58 = v57[2 * pvData + 2] & 1;
            v43 = GetMenuPosFromID(*(HMENU *)v11, v57[2 * pvData + 1]) + v58;
          }
          MenuItemCount = 0;
          v45 = *(_QWORD *)&v95.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
          if ( *(_QWORD *)&v95.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
            v45 = *(_QWORD *)v95.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
          if ( !v45 )
          {
            id = GetMenuItemID(*(HMENU *)v11, v43);
            if ( id == -1 )
              MenuItemCount = GetMenuItemCount(*(HMENU *)v11);
          }
          v46 = GetTickCount64();
          v47 = *(_DWORD *)(v11 + 16);
          v48 = *(HMENU *)v11;
          v67 = v46;
          v49 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, HMENU, UINT, unsigned int, UINT, unsigned int))(*(_QWORD *)v87 + 24LL);
          if ( v49 == CRegistryVerbsContextMenu::QueryContextMenu )
          {
            phkResulta = v47;
            v14 = v63;
            ContextMenu = CRegistryVerbsContextMenu::QueryContextMenu(v87, v48, v43, v63, phkResulta, v40);
          }
          else
          {
            phkResult = v47;
            v14 = v63;
            if ( (char *)v49 == (char *)COpenWithMenu::QueryContextMenu )
              ContextMenu = COpenWithMenu::QueryContextMenu(v87, v48, v43, v63, phkResult, v40);
            else
              ContextMenu = v49(v87, v48, v43, v63, phkResult, v40);
          }
          v51 = ContextMenu;
          v52 = GetTickCount64();
          v53 = v52;
          if ( v52 - v85 > 0x64 )
            RegisterSlowContextMenuEntry(&v95, v52 - v85);
          v96 = v53 - v67;
          if ( v53 - v67 > 0x64 )
            ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>(&v95, &v96);
          if ( v51 >= 0 && (_WORD)v51 )
          {
            v90 = v14 - v72;
            v91 = (unsigned __int16)v51 + v14 - v72;
            v93 = v95;
            if ( DSA_InsertItem(v84, 0x7FFFFFFF, &punk) == -1 )
              ContextMenuInfo_SetSite((const struct ContextMenuInfo *)&punk, 0LL);
            else
              (*(void (__fastcall **)(COpenWithMenu *))(*(_QWORD *)v87 + 8LL))(v87);
            v14 += (unsigned __int16)v51;
            v55 = *(_QWORD *)&v95.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
            v63 = v14;
            if ( *(_QWORD *)&v95.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
              v55 = *(_QWORD *)v95.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
            v11 = a7;
            if ( v55 )
            {
              if ( !MenuPosFromID )
                MenuPosFromID = GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) == 0;
              v64 = 0;
            }
            else if ( GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) != -1 )
            {
              v56 = *(HMENU *)a7;
              if ( id == -1 )
                MenuPosFromID += GetMenuItemCount(v56) - MenuItemCount;
              else
                MenuPosFromID = GetMenuPosFromID(v56, id);
            }
          }
          else
          {
            if ( (v92 & 0x80u) == 0 )
              IUnknown_SetSite(punk, 0LL);
            v11 = a7;
          }
          v23 = v61;
        }
        v54 = *(unsigned int (__fastcall **)(COpenWithMenu *__hidden))(*(_QWORD *)v87 + 16LL);
        if ( v54 == COpenWithMenu::Release )
          COpenWithMenu::Release(v87);
        else
          v54(v87);
        v12 = v79;
        v17 = v77;
        v22 = v64;
      }
      v15 = v68;
      v61 = ++v23;
    }
    while ( v22 );
    v16 = v76;
    goto LABEL_10;
  }
  return v14;
}
