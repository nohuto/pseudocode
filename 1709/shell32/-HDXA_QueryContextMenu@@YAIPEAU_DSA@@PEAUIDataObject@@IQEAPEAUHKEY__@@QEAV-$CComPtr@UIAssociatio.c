/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049280 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18025F7F0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803BCB54 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D9720 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002A4F0 (-QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18002A510 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x18002A5A0 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x18002A760 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004AB90 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18004B0F0 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18004BF60 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18004BFA0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     SHRegSubKeyExistsW @ 0x18009393C (SHRegSubKeyExistsW.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x1800FFB34 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x18010133C (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1801FCF54 (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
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
  struct _DSA *v11; // r14
  unsigned int v12; // r12d
  int v13; // edx
  unsigned int v14; // edi
  int v15; // r13d
  unsigned int v16; // esi
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v20; // rcx
  unsigned int v21; // r14d
  __int64 v22; // rcx
  ULONGLONG v23; // r12
  PVOID ItemPtr; // rax
  int v25; // ebx
  __int64 v26; // rax
  __int64 v27; // rdi
  struct IAssociationElement *v28; // rdx
  __int64 (__fastcall *v29)(CRegistryVerbsContextMenu *, struct IAssociationElement *); // rax
  HKEY v30; // rdi
  HRESULT (__fastcall *v31)(COpenWithMenu *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  int v33; // ebx
  __int64 (__fastcall *v34)(COpenWithMenu *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY); // rax
  int v35; // eax
  void (*v36)(void); // rax
  int v37; // eax
  bool v38; // zf
  unsigned int v39; // esi
  LSTATUS ValueW; // eax
  bool v41; // sf
  UINT v42; // edi
  int MenuItemCount; // r14d
  __int64 v44; // rax
  __int64 (__fastcall *v45)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  int ContextMenu; // eax
  int v47; // edi
  ULONGLONG v48; // rax
  __int64 v49; // rcx
  int v50; // esi
  ULONGLONG v51; // rbx
  void (*v52)(void); // rax
  __int64 v53; // rax
  HMENU v54; // rdx
  HMENU v55; // rcx
  const struct _TlgProvider_t *v56; // rcx
  const struct _TlgProvider_t *v57; // rcx
  unsigned int *v58; // rcx
  int v59; // edi
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int v61; // [rsp+40h] [rbp-C0h]
  unsigned int v62; // [rsp+44h] [rbp-BCh]
  int MenuPosFromID; // [rsp+48h] [rbp-B8h]
  int v64; // [rsp+50h] [rbp-B0h]
  ULONGLONG TickCount64; // [rsp+58h] [rbp-A8h]
  ULONGLONG v66; // [rsp+58h] [rbp-A8h]
  ULONGLONG v67; // [rsp+58h] [rbp-A8h]
  BOOL v68; // [rsp+60h] [rbp-A0h]
  UINT id; // [rsp+64h] [rbp-9Ch]
  unsigned int v70; // [rsp+68h] [rbp-98h]
  __int64 v74; // [rsp+98h] [rbp-68h]
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-58h]
  __int64 v77; // [rsp+B0h] [rbp-50h]
  IUnknown *punkSite; // [rsp+B8h] [rbp-48h]
  HDSA v79; // [rsp+C0h] [rbp-40h]
  COpenWithMenu *v80; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int pvData; // [rsp+D0h] [rbp-30h] BYREF
  COpenWithMenu *v82; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v84; // [rsp+E8h] [rbp-18h]
  int v85; // [rsp+ECh] [rbp-14h]
  int v86; // [rsp+F0h] [rbp-10h]
  struct _GUID v87; // [rsp+F4h] [rbp-Ch]
  BOOL v88; // [rsp+104h] [rbp+4h]
  struct _GUID v89; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v90; // [rsp+118h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+120h] [rbp+20h] BYREF
  CRegistryVerbsContextMenu *v92; // [rsp+128h] [rbp+28h] BYREF
  char v93[32]; // [rsp+130h] [rbp+30h] BYREF
  struct _GUID *v94; // [rsp+150h] [rbp+50h]
  int v95; // [rsp+158h] [rbp+58h]
  int v96; // [rsp+15Ch] [rbp+5Ch]
  unsigned __int64 *v97; // [rsp+160h] [rbp+60h]
  int v98; // [rsp+168h] [rbp+68h]
  int v99; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v100[80]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR SubKey[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v11 = hdsaa;
  v12 = a3;
  v79 = hdsa;
  v77 = a5;
  v76 = a10;
  v13 = *(_DWORD *)hdsa;
  punkSite = a11;
  v14 = *(_DWORD *)(a7 + 12);
  v70 = v14;
  v61 = v14;
  if ( v13 > 0 )
  {
    v14 += *((_DWORD *)g_pfn_DSA_GetItemPtr(hdsa, v13 - 1) + 3);
    v61 = v14;
  }
  MenuPosFromID = 0;
  v15 = *(_DWORD *)hdsaa - 1;
  id = -1;
  if ( v15 >= 0 )
  {
    v16 = a8 & 1;
    v17 = v15;
    v74 = v15;
    while ( 1 )
    {
      v89 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v11, v15);
      SHStringFromGUIDW(&v89, v100, 39LL);
      if ( !v16 )
        goto LABEL_13;
      v18 = *(_QWORD *)&v89.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v89.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v18 = *(_QWORD *)v89.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v18 )
        goto LABEL_13;
      StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v100);
      if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
        break;
LABEL_10:
      --v17;
      --v15;
      v74 = v17;
      if ( v15 < 0 )
        return v14;
    }
    RegCloseKey(hKey);
LABEL_13:
    v20 = *(_QWORD *)&v89.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    v68 = 1;
    if ( *(_QWORD *)&v89.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
      v20 = *(_QWORD *)v89.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v20 )
    {
      StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s\\shellex\\NoAddToRecent", v100);
      v68 = SHRegSubKeyExistsW(HKEY_CLASSES_ROOT, SubKey) == 0;
    }
    v21 = 0;
    v64 = 1;
    v62 = 0;
    do
    {
      if ( v21 >= v12 )
        break;
      if ( v76 )
      {
        v22 = *(_QWORD *)&v89.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v89.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v22 = *(_QWORD *)v89.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v22 && *(_DWORD *)(v76 + 4 * v17) < v12 )
        {
          v21 = *(_DWORD *)(v76 + 4 * v17);
          v64 = 0;
          v62 = v21;
        }
      }
      TickCount64 = GetTickCount64();
      v23 = TickCount64;
      ItemPtr = g_pfn_DSA_GetItemPtr(hdsaa, v15);
      if ( ItemPtr )
        v25 = _SHCoCreateInstance(ItemPtr, 0LL, 1025LL, 1LL, 2, &GUID_000214e4_0000_0000_c000_000000000046, &v80);
      else
        v25 = -2147024809;
      v90 = GetTickCount64() - TickCount64;
      if ( v90 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v89, &v90);
      if ( v25 >= 0 )
      {
        v26 = *(_QWORD *)&v89.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v89.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v26 = *(_QWORD *)v89.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( !v26 )
        {
          v27 = v77;
          if ( v77 )
          {
            if ( *(_QWORD *)(v77 + 8LL * v21) )
            {
              v92 = 0LL;
              if ( (**(int (__fastcall ***)(COpenWithMenu *, GUID *, CRegistryVerbsContextMenu **))v80)(
                     v80,
                     &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                     &v92) >= 0 )
              {
                v28 = *(struct IAssociationElement **)(v27 + 8LL * v21);
                v29 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, struct IAssociationElement *))(*(_QWORD *)v92 + 24LL);
                if ( v29 == CRegistryVerbsContextMenu::SetAssocElement )
                  CRegistryVerbsContextMenu::SetAssocElement(v92, v28);
                else
                  v29(v92, v28);
              }
              if ( v92 )
                (*(void (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v92 + 16LL))(v92);
            }
          }
        }
        v66 = GetTickCount64();
        v30 = *(HKEY *)(a4 + 8LL * v21);
        v31 = **(HRESULT (__fastcall ***)(COpenWithMenu *, const struct _GUID *, void **))v80;
        if ( v31 == COpenWithMenu::QueryInterface )
          Interface = COpenWithMenu::QueryInterface(v80, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v82);
        else
          Interface = v31(v80, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v82);
        v33 = Interface;
        if ( Interface >= 0 )
        {
          v34 = *(__int64 (__fastcall **)(COpenWithMenu *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_QWORD *)v82 + 24LL);
          if ( (char *)v34 == (char *)CRegistryVerbsContextMenu::Initialize )
          {
            v35 = CRegistryVerbsContextMenu::Initialize((HKEY *)v82, a6, a2, v30);
          }
          else if ( (char *)v34 == (char *)COpenWithMenu::Initialize )
          {
            v35 = COpenWithMenu::Initialize(v82, a6, (IUnknown *)a2, v30);
          }
          else
          {
            v35 = v34(v82, a6, a2, v30);
          }
          v33 = v35;
          v36 = *(void (**)(void))(*(_QWORD *)v82 + 16LL);
          if ( (char *)v36 == (char *)CRegistryVerbsContextMenu::Release )
            CRegistryVerbsContextMenu::Release(v82);
          else
            v36();
        }
        v90 = GetTickCount64() - v66;
        if ( v90 > 0x64 )
          ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v89, &v90);
        if ( v33 < 0 )
        {
          v14 = v61;
        }
        else
        {
          StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v100);
          punk = (IUnknown *)v80;
          v37 = SHGetObjectCompatFlags(0LL, &v89);
          v86 = v37;
          if ( (v37 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk, punkSite);
            LOWORD(v37) = v86;
          }
          if ( v68 )
          {
            v38 = RegQueryValueExW(*(HKEY *)(a4 + 8LL * v21), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) == 0;
            LOWORD(v37) = v86;
            v88 = !v38;
          }
          else
          {
            v88 = 0;
          }
          v39 = a8 & 0xFFFFFD7F;
          pcbData = 4;
          if ( (v37 & 0x1000) == 0 )
            v39 = a8;
          ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
          v41 = ValueW < 0;
          if ( ValueW > 0 )
            v41 = 1;
          if ( v41 || (v58 = *(unsigned int **)(a7 + 24)) == 0LL || pvData >= *v58 )
          {
            v42 = *(_DWORD *)(a7 + 8) + MenuPosFromID;
          }
          else
          {
            v59 = v58[2 * pvData + 2] & 1;
            v42 = GetMenuPosFromID(*(HMENU *)a7, v58[2 * pvData + 1]) + v59;
          }
          MenuItemCount = 0;
          v44 = *(_QWORD *)&v89.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
          if ( *(_QWORD *)&v89.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
            v44 = *(_QWORD *)v89.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
          if ( !v44 )
          {
            id = GetMenuItemID(*(HMENU *)a7, v42);
            if ( id == -1 )
              MenuItemCount = GetMenuItemCount(*(HMENU *)a7);
          }
          v67 = GetTickCount64();
          phkResult = *(_DWORD *)(a7 + 16);
          v45 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v80 + 24LL);
          if ( (char *)v45 == (char *)CRegistryVerbsContextMenu::QueryContextMenu )
          {
            ContextMenu = CRegistryVerbsContextMenu::QueryContextMenu(v80, *(HMENU *)a7, v42, v61, phkResult, v39);
          }
          else
          {
            v54 = *(HMENU *)a7;
            if ( (char *)v45 == (char *)COpenWithMenu::QueryContextMenu )
              ContextMenu = COpenWithMenu::QueryContextMenu(v80, v54, v42, v61, phkResult, v39);
            else
              ContextMenu = v45(v80, v54, v42, v61);
          }
          v47 = ContextMenu;
          v48 = GetTickCount64();
          v50 = (unsigned __int16)v47;
          v51 = v48;
          if ( v48 - v23 > 0x64 )
            RegisterSlowContextMenuEntry(&v89, v48 - v23);
          v90 = v51 - v67;
          if ( v51 - v67 > 0x64 )
          {
            v56 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<FileExplorerLogging>::get(
                                                      v49,
                                                      lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                                  + 8);
            if ( *(_DWORD *)v56 > 5u )
            {
              if ( TlgKeywordOn(v56, 0x200000000000uLL) )
              {
                v96 = 0;
                v99 = 0;
                v94 = &v89;
                v97 = &v90;
                v95 = 16;
                v98 = 8;
                TlgWrite(v57, &unk_180562D51, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v93);
              }
            }
          }
          if ( v47 >= 0 && (_WORD)v47 )
          {
            v84 = v61 - v70;
            v85 = (unsigned __int16)v47 + v61 - v70;
            v87 = v89;
            if ( DSA_InsertItem(v79, 0x7FFFFFFF, &punk) == -1 )
            {
              if ( (v86 & 0x80u) == 0 )
                IUnknown_SetSite(punk, 0LL);
            }
            else
            {
              (*(void (__fastcall **)(COpenWithMenu *))(*(_QWORD *)v80 + 8LL))(v80);
            }
            v14 = (unsigned __int16)v47 + v61;
            v53 = *(_QWORD *)&v89.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
            v61 += v50;
            if ( *(_QWORD *)&v89.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
              v53 = *(_QWORD *)v89.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
            if ( v53 )
            {
              if ( !MenuPosFromID )
                MenuPosFromID = GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) == 0;
              v64 = 0;
            }
            else if ( GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) != -1 )
            {
              v55 = *(HMENU *)a7;
              if ( id == -1 )
                MenuPosFromID += GetMenuItemCount(v55) - MenuItemCount;
              else
                MenuPosFromID = GetMenuPosFromID(v55, id);
            }
          }
          else
          {
            if ( (v86 & 0x80u) == 0 )
              IUnknown_SetSite(punk, 0LL);
            v14 = v61;
          }
          v21 = v62;
        }
        v52 = *(void (**)(void))(*(_QWORD *)v80 + 16LL);
        if ( (char *)v52 == (char *)COpenWithMenu::Release )
          COpenWithMenu::Release(v80);
        else
          v52();
      }
      v17 = v74;
      ++v21;
      v12 = a3;
      v62 = v21;
    }
    while ( v64 );
    v11 = hdsaa;
    v16 = a8 & 1;
    goto LABEL_10;
  }
  return v14;
}
