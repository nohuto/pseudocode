/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007AC30
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18007972C (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18000C2C0 (-CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18007A8F0 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18007B3B0 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x18007B5C0 (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18007B608 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     SHPrettyMenuForDefcm @ 0x1800C7830 (SHPrettyMenuForDefcm.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800CB44C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800CB4C4 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     HDXA_DeleteAll @ 0x1800CC4A8 (HDXA_DeleteAll.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800D463C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     SHPrepareMenuForDefcm @ 0x1800D7D5C (SHPrepareMenuForDefcm.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x1800E022C (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x180252318 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x1802525A8 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x180252A48 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 *     Def_InitEditCommands @ 0x180253028 (Def_InitEditCommands.c)
 */

__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        __int64 a2,
        UINT a3,
        unsigned int a4,
        DWORD Status,
        unsigned int a6)
{
  int (__fastcall ***v6)(_QWORD, GUID *, HDSA *); // rdi
  CDefFolderMenuCallback *v10; // rdi
  IUnknown *v11; // rcx
  struct _DSA *v12; // rdx
  struct IShellFolder *v13; // r10
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 (__fastcall *v16)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // r12
  int v17; // eax
  unsigned int v18; // edi
  CDefFolderMenuCallback *v19; // r12
  struct IDataObject *v20; // rcx
  HWND v21; // rdx
  struct IShellFolder *v22; // r10
  __int64 v23; // rax
  __int64 (__fastcall *v24)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // r13
  int v25; // eax
  int v26; // r13d
  BOOL v27; // r12d
  int v28; // eax
  CDefFolderMenuCallback *v29; // rcx
  int v30; // eax
  unsigned int v31; // eax
  bool v32; // zf
  _BOOL8 v33; // r8
  __int64 v34; // rdi
  PVOID ItemPtr; // rax
  UINT MenuDefaultItem; // eax
  __int64 v37; // r12
  __int64 (__fastcall *v38)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rdi
  unsigned int v39; // ebx
  int MenuPosFromID; // eax
  int v42; // edi
  unsigned int inited; // eax
  PPROG_INVOKE_SETTING *v44; // [rsp+30h] [rbp-D0h]
  unsigned int v45; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v47)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // [rsp+88h] [rbp-78h]
  _BYTE v48[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h] BYREF
  UINT v50; // [rsp+A8h] [rbp-58h]
  unsigned int ContextMenu; // [rsp+ACh] [rbp-54h]
  DWORD v52; // [rsp+B0h] [rbp-50h]
  char *v53; // [rsp+B8h] [rbp-48h]
  HDSA hdsa; // [rsp+C0h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD pInvokeSetting[4]; // [rsp+D0h] [rbp-30h] BYREF
  tagMENUITEMINFOW mii; // [rsp+E0h] [rbp-20h] BYREF

  v6 = (int (__fastcall ***)(_QWORD, GUID *, HDSA *))*((_QWORD *)this + 28);
  v49 = a2;
  v50 = a3;
  ContextMenu = a4;
  v52 = Status;
  v53 = 0LL;
  if ( v6 && !*((_DWORD *)this + 60) )
  {
    punk = 0LL;
    hdsa = 0LL;
    if ( (**v6)(v6, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &hdsa) >= 0
      && (*(int (__fastcall **)(HDSA, IUnknown **))(*(_QWORD *)hdsa + 32LL))(hdsa, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 16));
    if ( punk )
      IUnknown_SetSite(punk, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hdsa);
    ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>(&punk);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v48, *((struct IUnknown **)this - 1));
  v10 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v11 = (IUnknown *)*((_QWORD *)this + 14);
  v12 = (struct _DSA *)*((_QWORD *)this + 18);
  v13 = (struct IShellFolder *)*((_QWORD *)this + 17);
  v14 = *(_QWORD *)v10;
  v15 = a6;
  punk = v11;
  hdsa = v12;
  v16 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(v14 + 24);
  if ( v16 == CDefFolderMenuCallback::CallBack )
  {
    v44 = (PPROG_INVOKE_SETTING *)pInvokeSetting;
    v17 = CDefFolderMenuCallback::CallBack(v10, v13, (HWND)v12, (struct IDataObject *)v11, 0x12u);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HDSA, IUnknown *, int, _QWORD, _DWORD *))v16)(
            v10,
            v13,
            hdsa,
            punk,
            18,
            a6,
            pInvokeSetting);
  }
  if ( v17 >= 0 )
    v15 = pInvokeSetting[0];
  if ( (*((_DWORD *)this + 333) & 0x400) != 0 )
    v15 |= 0x4000u;
  *((_DWORD *)this + 39) = Status;
  *((_DWORD *)this + 38) = a4;
  *((_QWORD *)this + 159) = a2;
  *((_DWORD *)this + 320) = v15;
  LODWORD(punk) = SHPrepareMenuForDefcm((HMENU)a2, a3, Status);
  if ( Status - 5 > a4 )
  {
    v52 = Status - 5;
    *((_DWORD *)this + 328) = 2;
    *((_DWORD *)this + 330) = 0;
    *((_DWORD *)this + 329) = Status - 1;
    *((_DWORD *)this + 331) = Status - 2;
    *((_DWORD *)this + 332) = 1;
    v53 = (char *)this + 1312;
  }
  if ( !*((_QWORD *)this + 14)
    || (v15 & 0x10002) != 0
    || (*((_BYTE *)this + 1332) & 0x20) != 0
    || (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) == 2 )
  {
    goto LABEL_19;
  }
  if ( (v15 & 1) == 0 )
  {
    SafeRelease<IShellItemArray>((char *)this + 96);
    CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 16));
  }
  v45 = ContextMenu;
  LODWORD(hdsa) = v50;
  MenuPosFromID = GetMenuPosFromID((HMENU)a2, Status - 1);
  v42 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    v50 = MenuPosFromID + 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  ContextMenu = v45;
  if ( v42 != -1 )
    v50 = v42 - 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  v18 = ContextMenu;
  if ( v45 > ContextMenu )
    v18 = v45;
  ContextMenu = v18;
  v50 = (unsigned int)hdsa;
  if ( (v15 & 1) == 0 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v15);
    Def_InitEditCommands(inited, a2, a4, *((_QWORD *)this + 12), 2, *((_QWORD *)this - 1), v44);
LABEL_19:
    v18 = ContextMenu;
  }
  v19 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v20 = (struct IDataObject *)*((_QWORD *)this + 14);
  v21 = (HWND)*((_QWORD *)this + 18);
  v22 = (struct IShellFolder *)*((_QWORD *)this + 17);
  *((_DWORD *)this + 40) = v18 - a4;
  v23 = *(_QWORD *)v19;
  LODWORD(hdsa) = v18;
  v24 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(v23 + 24);
  if ( v24 == CDefFolderMenuCallback::CallBack )
  {
    v25 = CDefFolderMenuCallback::CallBack(v19, v22, v21, v20, 1u);
  }
  else
  {
    v25 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, __int64 *))v24)(
            v19,
            v22,
            v21,
            v20,
            1,
            v15,
            &v49);
    v18 = ContextMenu;
  }
  if ( v25 == 1 )
  {
    v26 = 1;
  }
  else
  {
    v26 = 0;
    if ( !v25 )
    {
      v27 = 1;
      goto LABEL_25;
    }
  }
  v27 = 0;
LABEL_25:
  ContextMenu = (unsigned int)hdsa;
  LODWORD(hdsa) = v50;
  v28 = GetMenuPosFromID((HMENU)a2, Status - 1);
  if ( v28 != -1 )
    v50 = v28 + 1;
  v29 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v47 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v29 + 24LL);
  if ( v47 == CDefFolderMenuCallback::CallBack )
    v30 = CDefFolderMenuCallback::CallBack(
            v29,
            *((struct IShellFolder **)this + 17),
            *((HWND *)this + 18),
            *((struct IDataObject **)this + 14),
            0x11u);
  else
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))v47)(
            *((_QWORD *)this + 13),
            *((_QWORD *)this + 17),
            *((_QWORD *)this + 18),
            *((_QWORD *)this + 14),
            17,
            v15,
            &v49);
  if ( !v26 && !v27 )
    v27 = v30 == 0;
  v31 = ContextMenu;
  if ( v18 > ContextMenu )
    v31 = v18;
  v50 = (unsigned int)hdsa;
  ContextMenu = v31;
  v32 = *((_BYTE *)this + 1332) >= 0;
  *((_DWORD *)this + 41) = v31 - a4;
  if ( !v32 )
  {
LABEL_47:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_50;
    goto LABEL_48;
  }
  if ( (v15 & 8) == 0 )
  {
LABEL_36:
    if ( (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) != 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 16;
      if ( GetMenuItemInfoW((HMENU)a2, a3, 1, &mii) && (mii.fType & 0x800) == 0 )
        InsertMenuW((HMENU)a2, a3, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      hdsa = 0LL;
      if ( (unsigned int)CDSA_Base<unsigned long>::Create(&hdsa, 5LL) )
      {
        if ( (*((_DWORD *)this + 333) & 0x100) == 0 )
        {
          g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 24));
          v33 = v27 && (*((_BYTE *)this + 1332) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((char *)this - 16, &hdsa, v33);
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        if ( *((_QWORD *)this + 14) )
          v34 = 0LL;
        else
          v34 = *((_QWORD *)this + 25);
        ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, 0);
        ContextMenu = HDXA_QueryContextMenu(
                        *((HDSA *)this + 23),
                        (__int64)this + 760,
                        v34,
                        (__int64)&v49,
                        v15,
                        *((HDSA *)this + 24),
                        (__int64)ItemPtr,
                        *((_QWORD *)this + 29));
        *((_DWORD *)this + 42) = ContextMenu - a4;
        CDSA_Base<int>::Destroy(&hdsa);
      }
    }
    goto LABEL_47;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 60) )
      goto LABEL_47;
    goto LABEL_36;
  }
LABEL_48:
  if ( (v15 & 0x20) == 0 && GetMenuDefaultItem((HMENU)a2, 0x400u, 0) == -1 )
  {
    if ( (v15 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v15);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  }
LABEL_50:
  MenuDefaultItem = GetMenuDefaultItem((HMENU)a2, 0, 0);
  v37 = *((_QWORD *)this + 13);
  *((_DWORD *)this + 44) = MenuDefaultItem - a4;
  v38 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v37 + 24LL);
  if ( v38 != CDefFolderMenuCallback::CallBack )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))v38)(
      v37,
      *((_QWORD *)this + 17),
      *((_QWORD *)this + 18),
      *((_QWORD *)this + 14),
      10,
      v15,
      &v49);
  *((_DWORD *)this + 43) = ContextMenu - a4;
  SHPrettyMenuForDefcm((HMENU)a2, (int)punk);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  if ( (v15 & 1) == 0 || (v39 = -2147023741, GetMenuDefaultItem((HMENU)a2, 0x400u, 0) != -1) )
    v39 = *((unsigned __int16 *)this + 86);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v48);
  return v39;
}
