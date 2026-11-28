/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800CEDF0 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x18018C214 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1800100A0 (-CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     HDXA_DeleteAll @ 0x18004499C (HDXA_DeleteAll.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     CDefFolderMenu_MergeMenu @ 0x18006F910 (CDefFolderMenu_MergeMenu.c)
 *     SHPrettyMenuForDefcm @ 0x1800737C4 (SHPrettyMenuForDefcm.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800790A8 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800790EC (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x18008132C (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18008713C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     SHPrepareMenuForDefcm @ 0x18008796C (SHPrepareMenuForDefcm.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x1800F5200 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x1800F5E08 (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800F5E84 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800F6074 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x18017D5B4 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18017D70C (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18017D7EC (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     Def_InitEditCommands @ 0x18018E8F8 (Def_InitEditCommands.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        __int64 a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  CDefFolderMenuCallback *v11; // rcx
  unsigned int v12; // edi
  struct IDataObject *v13; // r9
  HWND v14; // r8
  struct IShellFolder *v15; // r10
  __int64 (__fastcall *v16)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  int v17; // eax
  BOOL v18; // r12d
  int MenuPosFromID; // eax
  int v20; // r15d
  unsigned int v21; // r15d
  CDefFolderMenuCallback *v22; // rcx
  struct IDataObject *v23; // r9
  HWND v24; // r8
  struct IShellFolder *v25; // rdx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  int v28; // eax
  int v29; // r13d
  int v30; // eax
  CDefFolderMenuCallback *v31; // rcx
  struct IDataObject *v32; // r9
  HWND v33; // r8
  struct IShellFolder *v34; // rdx
  __int64 (__fastcall *v35)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  int v36; // eax
  unsigned int v37; // eax
  bool v38; // zf
  _BOOL8 v39; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v40; // r15
  PVOID ItemPtr; // rax
  UINT MenuDefaultItem; // eax
  __int64 v43; // rcx
  __int64 (__fastcall *v44)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  unsigned int v45; // ebx
  unsigned int inited; // eax
  unsigned int *v48; // [rsp+30h] [rbp-D0h]
  UINT item[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v50; // [rsp+68h] [rbp-98h]
  HCURSOR v51[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  UINT v53; // [rsp+88h] [rbp-78h]
  unsigned int ContextMenu; // [rsp+8Ch] [rbp-74h]
  unsigned int v55; // [rsp+90h] [rbp-70h]
  char *v56; // [rsp+98h] [rbp-68h]
  __int64 v57; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v59[4]; // [rsp+B0h] [rbp-50h] BYREF
  tagMENUITEMINFOW mii; // [rsp+C0h] [rbp-40h] BYREF

  item[0] = a3;
  v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 28);
  v52 = a2;
  v53 = a3;
  ContextMenu = a4;
  v55 = a5;
  v56 = 0LL;
  if ( v7 && !*((_DWORD *)this + 60) )
  {
    punk = 0LL;
    v57 = 0LL;
    if ( (**v7)(v7, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v57) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v57 + 32LL))(v57, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 16));
    if ( punk )
      IUnknown_SetSite(punk, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v57);
    ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>((CAssocList **)&punk);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v51, *((struct IUnknown **)this - 1));
  v11 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v12 = a6;
  v13 = (struct IDataObject *)*((_QWORD *)this + 14);
  v14 = (HWND)*((_QWORD *)this + 18);
  v15 = (struct IShellFolder *)*((_QWORD *)this + 17);
  v16 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v11 + 24LL);
  if ( v16 == CDefFolderMenuCallback::CallBack )
  {
    v48 = v59;
    v17 = CDefFolderMenuCallback::CallBack(v11, v15, v14, v13, 0x12u);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, unsigned int *))v16)(
            v11,
            v15,
            v14,
            v13,
            18,
            a6,
            v59);
  }
  if ( v17 >= 0 )
    v12 = v59[0];
  if ( (*((_DWORD *)this + 333) & 0x400) != 0 )
    v12 |= 0x4000u;
  *((_DWORD *)this + 38) = a4;
  *((_DWORD *)this + 39) = a5;
  *((_QWORD *)this + 159) = a2;
  *((_DWORD *)this + 320) = v12;
  LODWORD(punk) = SHPrepareMenuForDefcm((HMENU)a2, a3, v12, a4, a5);
  v18 = 1;
  if ( a5 - 5 > a4 )
  {
    v55 = a5 - 5;
    *((_DWORD *)this + 328) = 2;
    *((_DWORD *)this + 329) = a5 - 1;
    *((_DWORD *)this + 331) = a5 - 2;
    *((_DWORD *)this + 330) = 0;
    *((_DWORD *)this + 332) = 1;
    v56 = (char *)this + 1312;
  }
  if ( !*((_QWORD *)this + 14)
    || (v12 & 0x10002) != 0
    || (*((_BYTE *)this + 1332) & 0x20) != 0
    || (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) == 2 )
  {
    v21 = ContextMenu;
  }
  else
  {
    if ( (v12 & 1) == 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)this + 12);
      CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 16));
    }
    v50 = ContextMenu;
    LODWORD(v57) = v53;
    MenuPosFromID = GetMenuPosFromID((HMENU)a2, a5 - 1);
    v20 = MenuPosFromID;
    if ( MenuPosFromID != -1 )
      v53 = MenuPosFromID + 1;
    CDefFolderMenu_MergeMenu(g_hinst, 0xD3u, 0, (__int64)&v52);
    ContextMenu = v50;
    if ( v20 != -1 )
      v53 = v20 - 1;
    CDefFolderMenu_MergeMenu(g_hinst, 0xD2u, 0, (__int64)&v52);
    v21 = ContextMenu;
    if ( v50 > ContextMenu )
      v21 = v50;
    ContextMenu = v21;
    v53 = v57;
    if ( (v12 & 1) == 0 )
    {
      inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v12);
      Def_InitEditCommands(inited, a2, a4, *((_QWORD *)this + 12), 2, *((_QWORD *)this - 1), v48);
      v21 = ContextMenu;
    }
    v18 = 1;
  }
  v22 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v23 = (struct IDataObject *)*((_QWORD *)this + 14);
  v24 = (HWND)*((_QWORD *)this + 18);
  v25 = (struct IShellFolder *)*((_QWORD *)this + 17);
  *((_DWORD *)this + 40) = v21 - a4;
  v26 = *(_QWORD *)v22;
  LODWORD(v57) = v21;
  v27 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(v26 + 24);
  if ( v27 == CDefFolderMenuCallback::CallBack )
  {
    v28 = CDefFolderMenuCallback::CallBack(v22, v25, v24, v23, 1u);
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, __int64 *))v27)(
            v22,
            v25,
            v24,
            v23,
            1,
            v12,
            &v52);
    v21 = ContextMenu;
  }
  if ( v28 == 1 )
  {
    v29 = 1;
  }
  else
  {
    v29 = 0;
    if ( !v28 )
      goto LABEL_37;
  }
  v18 = 0;
LABEL_37:
  ContextMenu = v57;
  LODWORD(v57) = v53;
  v30 = GetMenuPosFromID((HMENU)a2, a5 - 1);
  if ( v30 != -1 )
    v53 = v30 + 1;
  v31 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v32 = (struct IDataObject *)*((_QWORD *)this + 14);
  v33 = (HWND)*((_QWORD *)this + 18);
  v34 = (struct IShellFolder *)*((_QWORD *)this + 17);
  v35 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v31 + 24LL);
  if ( v35 == CDefFolderMenuCallback::CallBack )
    v36 = CDefFolderMenuCallback::CallBack(v31, v34, v33, v32, 0x11u);
  else
    v36 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, __int64 *))v35)(
            v31,
            v34,
            v33,
            v32,
            17,
            v12,
            &v52);
  if ( !v29 && !v18 )
    v18 = v36 == 0;
  v37 = ContextMenu;
  if ( v21 > ContextMenu )
    v37 = v21;
  v53 = v57;
  ContextMenu = v37;
  v38 = *((_BYTE *)this + 1332) >= 0;
  *((_DWORD *)this + 41) = v37 - a4;
  if ( !v38 )
  {
LABEL_61:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_64;
    goto LABEL_62;
  }
  if ( (v12 & 8) == 0 )
  {
LABEL_48:
    if ( (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) != 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 16;
      if ( GetMenuItemInfoW((HMENU)a2, item[0], 1, &mii) && (mii.fType & 0x800) == 0 )
        InsertMenuW((HMENU)a2, item[0], 0xC00u, 0xFFFFFFFFuLL, 0LL);
      *(_QWORD *)item = 0LL;
      if ( CDSA_Base<unsigned long>::Create((HDSA *)item, 5) )
      {
        if ( (*((_DWORD *)this + 333) & 0x100) == 0 )
        {
          g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 24));
          v39 = v18 && (*((_BYTE *)this + 1332) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((char *)this - 16, item, v39);
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        if ( *((_QWORD *)this + 14) )
          v40 = 0LL;
        else
          v40 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 25);
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)item, 0);
        ContextMenu = HDXA_QueryContextMenu(
                        *((HDSA *)this + 23),
                        *((struct IDataObject **)this + 14),
                        *((_DWORD *)this + 60),
                        (__int64)this + 248,
                        (__int64)this + 760,
                        v40,
                        (__int64)&v52,
                        v12,
                        *((HDSA *)this + 24),
                        (__int64)ItemPtr,
                        *((IUnknown **)this + 29));
        *((_DWORD *)this + 42) = ContextMenu - a4;
        CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)item);
      }
    }
    goto LABEL_61;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 60) )
      goto LABEL_61;
    goto LABEL_48;
  }
LABEL_62:
  if ( (v12 & 0x20) == 0 && GetMenuDefaultItem((HMENU)a2, 0x400u, 0) == -1 )
  {
    if ( (v12 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v12);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  }
LABEL_64:
  MenuDefaultItem = GetMenuDefaultItem((HMENU)a2, 0, 0);
  v43 = *((_QWORD *)this + 13);
  *((_DWORD *)this + 44) = MenuDefaultItem - a4;
  v44 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v43 + 24LL);
  if ( v44 != CDefFolderMenuCallback::CallBack )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))v44)(
      v43,
      *((_QWORD *)this + 17),
      *((_QWORD *)this + 18),
      *((_QWORD *)this + 14),
      10,
      v12,
      &v52);
  *((_DWORD *)this + 43) = ContextMenu - a4;
  SHPrettyMenuForDefcm((HMENU)a2, v12, a4, a5, (int)punk);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  if ( (v12 & 1) != 0 && GetMenuDefaultItem((HMENU)a2, 0x400u, 0) == -1 )
    v45 = -2147023741;
  else
    v45 = *((unsigned __int16 *)this + 86);
  CAutoWaitCursor::~CAutoWaitCursor(v51);
  return v45;
}
