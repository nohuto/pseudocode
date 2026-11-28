/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BD54
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18013C210 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180219080 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180370BE0 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180371660 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x180371B60 (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x180371CF8 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x18013BF04 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18013CBBC (-GetDataFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLI.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x180371A48 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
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
  struct IUnknown *v12; // rbx
  int v13; // edi
  __int64 v14; // rax
  int v15; // ebx
  struct IUnknown *v17; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v18; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  DataFromIDList = CItemIDFactory<COMMANDITEM,117842473>::GetDataFromIDList(a2);
  v8 = DataFromIDList;
  if ( !DataFromIDList )
    return (unsigned int)-2147024809;
  v9 = *(struct _GUID *)(DataFromIDList + 4);
  v10 = (struct IUnknown *)*((_QWORD *)this + 4);
  v17 = 0LL;
  v18 = v9;
  if ( (int)CCommandFolder::GetCommandsFromSite(this, v10) < 0 )
  {
LABEL_21:
    v15 = CCommandFolder::_FindByGUID(this, &v18, (struct IExplorerCommand **)&v17, 0LL);
    if ( v15 < 0 )
      goto LABEL_13;
    goto LABEL_11;
  }
  v11 = *(unsigned int *)(v8 + 20);
  if ( (unsigned int)v11 >= *((_DWORD *)this + 20) )
  {
    v13 = -2147287038;
    goto LABEL_19;
  }
  ATL::AtlComPtrAssign(&v17, *(struct IUnknown **)(*((_QWORD *)this + 9) + 16 * v11));
  v12 = v17;
  if ( !v17 )
  {
    v13 = -2147467259;
    goto LABEL_20;
  }
  v13 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD *))v17->lpVtbl[2].QueryInterface)(v17, v19);
  if ( v13 < 0 )
    goto LABEL_16;
  v14 = *(_QWORD *)&v18.Data1 - v19[0];
  if ( *(_QWORD *)&v18.Data1 == v19[0] )
    v14 = *(_QWORD *)v18.Data4 - v19[1];
  if ( v14 )
    v13 = -2147467259;
  if ( v13 < 0 )
  {
LABEL_16:
    ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&v17);
LABEL_19:
    v12 = v17;
LABEL_20:
    if ( v13 >= 0 )
      goto LABEL_12;
    goto LABEL_21;
  }
LABEL_11:
  v12 = v17;
LABEL_12:
  v15 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
          v12,
          a3,
          a4);
LABEL_13:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  return (unsigned int)v15;
}
