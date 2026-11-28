/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18012E340
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x18012D820 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800722D0 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x180078610 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D30 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x18012E100 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18012E270 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // r14
  const struct _GUID *v5; // r15
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  HRESULT result; // eax
  CDefView *v18; // rcx
  void **v19; // rdi
  __int64 (__fastcall ***v20)(void *, const struct _GUID *, void **); // rdi
  HRESULT (__fastcall ***v21)(CDefView *, const struct _GUID *, void **); // rbx
  HRESULT (__fastcall *v22)(CDefView *, const struct _GUID *, void **); // rdi
  char *v23; // rcx
  const QITAB *v24; // rdx
  void **v25; // r12
  _QWORD *v26; // rax
  void *v27; // rdi
  HRESULT v28; // ebx

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    result = IUnknown_QueryService(*((IUnknown **)this + 9), a2, a3, a4);
    goto LABEL_39;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_41;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( !v10 )
  {
LABEL_41:
    v21 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 31);
    if ( v21 )
    {
      v22 = **v21;
      if ( v22 == CDefView::QueryInterface )
        result = CDefView::QueryInterface(*((CDefView **)this + 31), a3, a4);
      else
        result = v22(*((CDefView **)this + 31), a3, a4);
LABEL_39:
      if ( result >= 0 )
        return result;
      goto LABEL_28;
    }
LABEL_62:
    result = -2147467259;
    goto LABEL_39;
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerBrowserPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerBrowserPropertyBag.Revision )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerBrowserPropertyBag.SubAuthority;
  if ( !v11 )
  {
    v19 = (void **)((char *)this + 624);
    if ( !*((_QWORD *)this + 78)
      && PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78) < 0 )
    {
      goto LABEL_28;
    }
    v20 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v19;
    goto LABEL_38;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
  if ( !v12 )
  {
    v20 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*((_QWORD *)this + 144);
    if ( v20 )
      goto LABEL_38;
    goto LABEL_62;
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
  if ( v13 )
  {
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
    if ( v14 )
    {
      v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
        v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
      if ( !v15 )
        goto LABEL_59;
      v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
        v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
      if ( !v16 && (*((_DWORD *)this + 61) & 0x200) != 0 )
      {
LABEL_59:
        v23 = (char *)this - 48;
        v24 = &Status;
        goto LABEL_46;
      }
      goto LABEL_28;
    }
    v25 = (void **)((char *)this + 616);
    if ( !*((_QWORD *)this + 77) )
    {
      *v25 = 0LL;
      v26 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v27 = v26;
      if ( v26 )
      {
        v26[2] = 0LL;
        *((_DWORD *)v26 + 6) = 0;
        *((_DWORD *)v26 + 7) = 0;
        *v26 = &CWaitCursorManager::`vftable';
        *((_DWORD *)v26 + 2) = 1;
      }
      else
      {
        v27 = 0LL;
      }
      if ( !v27 )
        goto LABEL_28;
      v28 = QISearch(
              v27,
              &`CWaitCursorManager::QueryInterface'::`2'::qit,
              &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
              v25);
      CWaitCursorManager::Release((CWaitCursorManager *)v27);
      if ( v28 < 0 )
        goto LABEL_28;
    }
    v20 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v25;
LABEL_38:
    result = (**v20)(v20, v5, v4);
    goto LABEL_39;
  }
  if ( (int)CExplorerBrowser::_EnsureTrackEvents((IUnknown **)this - 6) >= 0 )
  {
    v23 = (char *)*((_QWORD *)this + 145);
    v24 = &`CPerfTrackProvider::QueryInterface'::`2'::qit;
    a4 = v4;
    a3 = v5;
LABEL_46:
    result = QISearch(v23, v24, a3, a4);
    goto LABEL_39;
  }
LABEL_28:
  result = CExplorerBrowser::QueryObject((CExplorerBrowser *)((char *)this + 8), a2, v5, v4);
  if ( result < 0 )
  {
    result = CProfferService::QueryService((CExplorerBrowser *)((char *)this + 16), a2, v5, v4);
    if ( result < 0 )
    {
      v18 = (CDefView *)*((_QWORD *)this + 40);
      if ( !v18 )
        v18 = (CDefView *)*((_QWORD *)this + 39);
      result = IUnknown_QueryObject(v18, a2, v5, v4);
      if ( result < 0 )
        return IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
    }
  }
  return result;
}
