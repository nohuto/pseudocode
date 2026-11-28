/*
 * XREFs of ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B44E0
 * Callers:
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18010E364 (-_ConnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180114210 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x180115E60 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x180158918 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18015CA30 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800501A0 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ?QueryInterface@CDefViewPersistHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800501E0 (-QueryInterface@CDefViewPersistHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z @ 0x1800B43E0 (-SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z.c)
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800B47A8 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x18011DD70 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E000 (-QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180158678 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158800 (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetItemObject(IUnknown *punkSite, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned int IPersistHistoryObject; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  struct IUnknownVtbl *lpVtbl; // rcx
  __int64 (__fastcall *v13)(CShellFolderView *__hidden, const struct _GUID *, void **); // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  void (*Release)(void); // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  void (*v22)(void); // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  struct IDispatch *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  IPersistHistoryObject = -2147467262;
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      v23 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v23 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( !v23 )
        return (unsigned int)CDefView::_CreateSelectionContextMenu((CDefView *)punkSite, a2 & 0x80000000, a3, a4);
      v24 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu2.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu2.Data1 )
        v24 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu2.Data4;
      if ( !v24 )
        return (unsigned int)CDefView::_CreateSelectionContextMenu((CDefView *)punkSite, a2 & 0x80000000, a3, a4);
      v25 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu3.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu3.Data1 )
        v25 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu3.Data4;
      if ( !v25 )
        return (unsigned int)CDefView::_CreateSelectionContextMenu((CDefView *)punkSite, a2 & 0x80000000, a3, a4);
    }
    else if ( (a2 & 0xF) != 2 )
    {
      return IPersistHistoryObject;
    }
    return (unsigned int)CDefView::_GetItems((CDefView *)punkSite, a2, 1, a3, a4);
  }
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v8 )
    return (unsigned int)CDefView::_CBackgrndMenu_CreateInstance((CDefView *)punkSite, a3, a4);
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu2.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu2.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu2.Data4;
  if ( !v9 )
    return (unsigned int)CDefView::_CBackgrndMenu_CreateInstance((CDefView *)punkSite, a3, a4);
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu3.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu3.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu3.Data4;
  if ( !v10 )
    return (unsigned int)CDefView::_CBackgrndMenu_CreateInstance((CDefView *)punkSite, a3, a4);
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( !v11 )
    goto LABEL_28;
  v16 = *(_QWORD *)&a3->Data1 - 0x11D009EF4706B500LL;
  if ( *(_QWORD *)&a3->Data1 == 0x11D009EF4706B500LL )
    v16 = *(_QWORD *)a3->Data4 + 0x68BB29B03FFF3467LL;
  if ( !v16 )
  {
LABEL_28:
    if ( !punkSite[122].lpVtbl
      && SHCoCreateInstance(0LL, &CLSID_ShellFolderView, 0LL, &GUID_00020400_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
    {
      CDefView::SetAutomationObject((CDefView *)&punkSite[3], ppv);
      Release = (void (*)(void))ppv->lpVtbl->Release;
      if ( (char *)Release == (char *)CShellFolderView::Release )
        CShellFolderView::Release((CShellFolderView *)ppv);
      else
        Release();
    }
    lpVtbl = punkSite[122].lpVtbl;
    if ( !lpVtbl )
      return IPersistHistoryObject;
    v13 = *(__int64 (__fastcall **)(CShellFolderView *__hidden, const struct _GUID *, void **))lpVtbl->QueryInterface;
    if ( v13 == CShellFolderView::QueryInterface )
      return (unsigned int)CShellFolderView::QueryInterface((CShellFolderView *)lpVtbl, a3, a4);
    else
      return (unsigned int)v13((CShellFolderView *)lpVtbl, a3, a4);
  }
  v17 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IPersistHistory.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IPersistHistory.Data1 )
    v17 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IPersistHistory.Data4;
  if ( !v17 )
    goto LABEL_31;
  v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IPersistHistory2.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IPersistHistory2.Data1 )
    v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IPersistHistory2.Data4;
  if ( !v18 )
  {
LABEL_31:
    IPersistHistoryObject = CDefView::_GetIPersistHistoryObject((CDefView *)punkSite, (struct IPersistHistory **)&ppv);
    if ( (IPersistHistoryObject & 0x80000000) == 0 )
    {
      QueryInterface = ppv->lpVtbl->QueryInterface;
      if ( (char *)QueryInterface == (char *)CDefViewPersistHistory::QueryInterface )
        Interface = CDefViewPersistHistory::QueryInterface((CDefViewPersistHistory *)ppv, a3, a4);
      else
        Interface = ((__int64 (__fastcall *)(struct IDispatch *, const struct _GUID *, void **))QueryInterface)(
                      ppv,
                      a3,
                      a4);
      IPersistHistoryObject = Interface;
      if ( Interface >= 0 )
        IUnknown_SetSite((IUnknown *)*a4, punkSite);
      v22 = (void (*)(void))ppv->lpVtbl->Release;
      if ( (char *)v22 == (char *)CDefViewPersistHistory::Release )
        CDefViewPersistHistory::Release((CDefViewPersistHistory *)ppv);
      else
        v22();
    }
  }
  return IPersistHistoryObject;
}
