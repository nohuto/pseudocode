/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801416F0
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x180140BA4 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180097874 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800CDEC0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180141A50 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x180141BA4 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // r15
  const struct _GUID *v5; // rbp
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
  struct IUnknown *v18; // rcx
  CDefView **v19; // rbx
  CDefView *v20; // rcx
  void **v21; // r8
  HRESULT (__fastcall *v22)(CDefView *, const struct _GUID *, void **); // rax
  char *v23; // rcx
  const QITAB *v24; // rdx
  void **v25; // r12
  _QWORD *v26; // rax
  void *v27; // r14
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
    goto LABEL_36;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_42;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( !v10 )
  {
LABEL_42:
    v20 = (CDefView *)*((_QWORD *)this + 31);
    if ( v20 )
    {
      v22 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v20;
      if ( v22 == CDefView::QueryInterface )
      {
        result = CDefView::QueryInterface(v20, a3, a4);
        goto LABEL_36;
      }
      goto LABEL_52;
    }
LABEL_63:
    result = -2147467259;
LABEL_36:
    if ( result >= 0 )
      return result;
    goto LABEL_28;
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
  if ( !v11 )
  {
    v19 = (CDefView **)((char *)this + 624);
    if ( !*((_QWORD *)this + 78)
      && PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78) < 0 )
    {
      goto LABEL_28;
    }
    v20 = *v19;
LABEL_40:
    v21 = v4;
    v22 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v20;
LABEL_41:
    result = v22(v20, v5, v21);
    goto LABEL_36;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
  if ( !v12 )
  {
    v20 = (CDefView *)*((_QWORD *)this + 144);
    if ( v20 )
    {
      v22 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v20;
LABEL_52:
      v21 = a4;
      goto LABEL_41;
    }
    goto LABEL_63;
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
        goto LABEL_61;
      v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
        v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
      if ( !v16 && (*((_DWORD *)this + 61) & 0x200) != 0 )
      {
LABEL_61:
        v23 = (char *)this - 48;
        v24 = &stru_1805A4210;
        goto LABEL_47;
      }
      goto LABEL_28;
    }
    v25 = (void **)((char *)this + 616);
    if ( !*((_QWORD *)this + 77) )
    {
      *v25 = 0LL;
      v26 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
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
    v20 = (CDefView *)*v25;
    goto LABEL_40;
  }
  if ( (int)CExplorerBrowser::_EnsureTrackEvents((CExplorerBrowser *)((char *)this - 48)) >= 0 )
  {
    v23 = (char *)*((_QWORD *)this + 145);
    v24 = &`CPerfTrackProvider::QueryInterface'::`2'::qit;
    a4 = v4;
    a3 = v5;
LABEL_47:
    result = QISearch(v23, v24, a3, a4);
    goto LABEL_36;
  }
LABEL_28:
  result = CExplorerBrowser::QueryObject((CExplorerBrowser *)((char *)this + 8), a2, v5, v4);
  if ( result < 0 )
  {
    result = CProfferService::QueryService((CExplorerBrowser *)((char *)this + 16), a2, v5, v4);
    if ( result < 0 )
    {
      v18 = (struct IUnknown *)*((_QWORD *)this + 40);
      if ( !v18 )
        v18 = (struct IUnknown *)*((_QWORD *)this + 39);
      result = IUnknown_QueryObject(v18, a2, v5, v4);
      if ( result < 0 )
        return IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
    }
  }
  return result;
}
