/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800DA370
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800D9844 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180058120 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180068540 (-QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18008AC04 (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800DA730 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800DA870 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F1980 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1B10 (-QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  void **v4; // r14
  struct _GUID *v5; // rbp
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int Object; // ebx
  unsigned __int64 v18; // r8
  CInfoBarHostModuleInner **v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rax
  CNavigationSite *v22; // rcx
  __int64 (__fastcall *v23)(CNavigationSite *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v25)(CNavigationSite *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int v26; // eax
  HRESULT Service; // eax
  CDefView **v29; // rbx
  CDefView *v30; // rcx
  HRESULT (__fastcall *v31)(CDefView *, const struct _GUID *, void **); // rax
  CInfoBarHostModuleInner *v32; // rcx
  __int64 (__fastcall *v33)(CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **); // rax
  int v34; // eax
  char *v35; // rcx
  const QITAB *v36; // rdx
  int Instance; // eax
  CNavigationSite *v38; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    Service = IUnknown_QueryService(*((IUnknown **)this + 9), a2, a3, a4);
LABEL_53:
    Object = Service;
    goto LABEL_54;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_59;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v11 )
    {
      v29 = (CDefView **)((char *)this + 624);
      if ( *((_QWORD *)this + 78) )
      {
LABEL_50:
        v30 = *v29;
LABEL_51:
        v31 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v30;
LABEL_52:
        Service = v31(v30, v5, v4);
        goto LABEL_53;
      }
      Instance = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78);
LABEL_68:
      if ( Instance < 0 )
        goto LABEL_28;
      goto LABEL_50;
    }
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
    if ( v12 )
    {
      v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
        v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
      if ( !v13 )
      {
        if ( (int)CExplorerBrowser::_EnsureTrackEvents((CExplorerBrowser *)((char *)this - 48)) < 0 )
          goto LABEL_28;
        v35 = (char *)*((_QWORD *)this + 145);
        v36 = (const QITAB *)&`CPerfTrackProvider::QueryInterface'::`2'::qit;
        a4 = v4;
        a3 = v5;
        goto LABEL_63;
      }
      v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
        v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
      if ( v14 )
      {
        v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
          v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
        if ( v15 )
        {
          v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
            v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
          if ( v16 || (*((_DWORD *)this + 61) & 0x200) == 0 )
            goto LABEL_28;
        }
        v35 = (char *)this - 48;
        v36 = &stru_1804E2EE0;
LABEL_63:
        Service = QISearch(v35, v36, a3, a4);
        goto LABEL_53;
      }
      v29 = (CDefView **)((char *)this + 616);
      if ( *((_QWORD *)this + 77) )
        goto LABEL_50;
      Instance = CWaitCursorManager::CreateInstance((const struct _GUID *)this, (void **)this + 77);
      goto LABEL_68;
    }
    v30 = (CDefView *)*((_QWORD *)this + 144);
    if ( v30 )
      goto LABEL_51;
  }
  else
  {
LABEL_59:
    v30 = (CDefView *)*((_QWORD *)this + 31);
    if ( v30 )
    {
      v31 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v30;
      if ( v31 == CDefView::QueryInterface )
      {
        Service = CDefView::QueryInterface(v30, a3, a4);
        goto LABEL_53;
      }
      goto LABEL_52;
    }
  }
  Object = -2147467259;
LABEL_54:
  if ( Object >= 0 )
    return (unsigned int)Object;
LABEL_28:
  Object = CExplorerBrowser::QueryObject((CExplorerBrowser *)((char *)this + 8), a2, v5, v4);
  if ( Object < 0 )
  {
    *v4 = 0LL;
    v18 = 0LL;
    Object = -2147467263;
    if ( *((_QWORD *)this + 4) )
    {
      v19 = (CInfoBarHostModuleInner **)*((_QWORD *)this + 3);
      v20 = v19 + 1;
      while ( 1 )
      {
        v21 = *v20 - *(_QWORD *)&a2->Data1;
        if ( *v20 == *(_QWORD *)&a2->Data1 )
          v21 = v20[1] - *(_QWORD *)a2->Data4;
        if ( !v21 )
          break;
        ++v18;
        v19 += 4;
        v20 += 4;
        if ( v18 >= *((_QWORD *)this + 4) )
          goto LABEL_35;
      }
      v32 = *v19;
      v33 = *(__int64 (__fastcall **)(CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v32 + 24LL);
      if ( v33 == CInfoBarHostModuleInner::QueryService )
        v34 = CInfoBarHostModuleInner::QueryService(v32, a2, v5, v4);
      else
        v34 = v33(v32, a2, v5, v4);
      Object = v34;
    }
LABEL_35:
    if ( Object < 0 )
    {
      v22 = (CNavigationSite *)*((_QWORD *)this + 40);
      if ( !v22 )
        v22 = (CNavigationSite *)*((_QWORD *)this + 39);
      *v4 = 0LL;
      Object = -2147467262;
      if ( v22 )
      {
        v23 = **(__int64 (__fastcall ***)(CNavigationSite *__hidden, const struct _GUID *, void **))v22;
        if ( v23 == CNavigationSite::QueryInterface )
          Interface = CNavigationSite::QueryInterface(v22, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v38);
        else
          Interface = v23(v22, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v38);
        if ( Interface < 0 )
          return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
        v25 = *(__int64 (__fastcall **)(CNavigationSite *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v38 + 24LL);
        if ( v25 == CNavigationSite::QueryObject )
          v26 = CNavigationSite::QueryObject(v38, a2, v5, v4);
        else
          v26 = v25(v38, a2, v5, v4);
        Object = v26;
        (*(void (__fastcall **)(CNavigationSite *))(*(_QWORD *)v38 + 16LL))(v38);
      }
      if ( Object < 0 )
        return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
    }
  }
  return (unsigned int)Object;
}
