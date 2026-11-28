/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18002CF84
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002D360 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803EBB30 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803EBED0 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EC374 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x1803EC5DC (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x1803EC66C (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x18002D0B0 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002D8DC (-GetDataFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLI.c)
 *     ?GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x18002DBA0 (-GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803EC4E8 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 DataFromIDList; // rax
  __int64 v8; // rbx
  struct _GUID v9; // xmm0
  struct IUnknown *v10; // rdx
  __int64 v11; // rax
  struct IExplorerCommand *v12; // rbx
  HRESULT (__stdcall *GetCanonicalName)(IExplorerCommand *, GUID *); // rax
  int CanonicalName; // eax
  int v15; // edi
  __int64 v16; // rax
  int v17; // ebx
  struct IExplorerCommand *v19; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v20; // [rsp+28h] [rbp-30h] BYREF
  struct _GUID v21; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  DataFromIDList = CItemIDFactory<COMMANDITEM,117842473>::GetDataFromIDList(a2);
  v8 = DataFromIDList;
  if ( !DataFromIDList )
    return (unsigned int)-2147024809;
  v9 = *(struct _GUID *)(DataFromIDList + 4);
  v10 = (struct IUnknown *)*((_QWORD *)this + 4);
  v19 = 0LL;
  v21 = v9;
  if ( (int)CCommandFolder::GetCommandsFromSite(this, v10) >= 0 )
  {
    v11 = *(unsigned int *)(v8 + 20);
    if ( (unsigned int)v11 >= *((_DWORD *)this + 20) )
    {
      v15 = -2147287038;
    }
    else
    {
      ATL::AtlComPtrAssign((struct IUnknown **)&v19, *(struct IUnknown **)(*((_QWORD *)this + 9) + 16 * v11));
      v12 = v19;
      if ( !v19 )
      {
        v15 = -2147467259;
        goto LABEL_22;
      }
      GetCanonicalName = v19->lpVtbl->GetCanonicalName;
      if ( (char *)GetCanonicalName == (char *)CUICommand::GetCanonicalName )
      {
        CanonicalName = CUICommand::GetCanonicalName((CUICommand *)v19, &v20);
      }
      else
      {
        CanonicalName = ((__int64 (__fastcall *)(struct IExplorerCommand *, struct _GUID *))GetCanonicalName)(v19, &v20);
        v12 = v19;
      }
      v15 = CanonicalName;
      if ( CanonicalName >= 0 )
      {
        v16 = *(_QWORD *)&v21.Data1 - *(_QWORD *)&v20.Data1;
        if ( *(_QWORD *)&v21.Data1 == *(_QWORD *)&v20.Data1 )
          v16 = *(_QWORD *)v21.Data4 - *(_QWORD *)v20.Data4;
        if ( v16 )
          v15 = -2147467259;
        if ( v15 >= 0 )
          goto LABEL_13;
      }
      ATL::CComPtr<ITipAutoCompleteClient>::Release(&v19);
    }
    v12 = v19;
LABEL_22:
    if ( v15 >= 0 )
      goto LABEL_13;
  }
  v17 = CCommandFolder::_FindByGUID(this, &v21, &v19, 0LL);
  if ( v17 < 0 )
    goto LABEL_14;
  v12 = v19;
LABEL_13:
  v17 = ((__int64 (__fastcall *)(struct IExplorerCommand *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
          v12,
          a3,
          a4);
LABEL_14:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
  return (unsigned int)v17;
}
