/*
 * XREFs of ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180053540
 * Callers:
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180068F64 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C5770 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803B82A8 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026820 (-QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z @ 0x180053460 (-SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z.c)
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800537C4 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180053AA0 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B7D6C (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1803B7E94 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::GetItemObject(IUnknown *punkSite, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int IPersistHistoryObject; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  struct IUnknownVtbl *lpVtbl; // rcx
  HRESULT (__fastcall *v15)(CShellFolderView *, const struct _GUID *, void **); // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  struct IDispatch *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  IPersistHistoryObject = -2147467262;
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( !v18 )
        return (unsigned int)CDefView::_CreateSelectionContextMenu((CDefView *)punkSite, a2 & 0x80000000, a3, a4);
      v19 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu2.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu2.Data1 )
        v19 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu2.Data4;
      if ( !v19 )
        return (unsigned int)CDefView::_CreateSelectionContextMenu((CDefView *)punkSite, a2 & 0x80000000, a3, a4);
      v20 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu3.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu3.Data1 )
        v20 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu3.Data4;
      if ( !v20 )
        return (unsigned int)CDefView::_CreateSelectionContextMenu((CDefView *)punkSite, a2 & 0x80000000, a3, a4);
    }
    else if ( (a2 & 0xF) != 2 )
    {
      return (unsigned int)IPersistHistoryObject;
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
  if ( v11 )
  {
    v12 = *(_QWORD *)&a3->Data1 - 0x11D009EF4706B500LL;
    if ( *(_QWORD *)&a3->Data1 == 0x11D009EF4706B500LL )
      v12 = *(_QWORD *)a3->Data4 + 0x68BB29B03FFF3467LL;
    if ( v12 )
    {
      v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IPersistHistory.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IPersistHistory.Data1 )
        v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IPersistHistory.Data4;
      if ( !v13 )
        goto LABEL_20;
      v21 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IPersistHistory2.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IPersistHistory2.Data1 )
        v21 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IPersistHistory2.Data4;
      if ( !v21 )
      {
LABEL_20:
        IPersistHistoryObject = CDefView::_GetIPersistHistoryObject(
                                  (CDefView *)punkSite,
                                  (struct IPersistHistory **)&ppv);
        if ( IPersistHistoryObject >= 0 )
        {
          IPersistHistoryObject = ((__int64 (__fastcall *)(struct IDispatch *, const struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                                    ppv,
                                    a3,
                                    a4);
          if ( IPersistHistoryObject >= 0 )
            IUnknown_SetSite((IUnknown *)*a4, punkSite);
          ((void (__fastcall *)(struct IDispatch *))ppv->lpVtbl->Release)(ppv);
        }
      }
      return (unsigned int)IPersistHistoryObject;
    }
  }
  if ( !punkSite[122].lpVtbl
    && SHCoCreateInstance(0LL, &CLSID_ShellFolderView, 0LL, &GUID_00020400_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
  {
    CDefView::SetAutomationObject((CDefView *)&punkSite[3], ppv);
    ((void (__fastcall *)(struct IDispatch *))ppv->lpVtbl->Release)(ppv);
  }
  lpVtbl = punkSite[122].lpVtbl;
  if ( lpVtbl )
  {
    v15 = *(HRESULT (__fastcall **)(CShellFolderView *, const struct _GUID *, void **))lpVtbl->QueryInterface;
    if ( v15 == CShellFolderView::QueryInterface )
      return (unsigned int)CShellFolderView::QueryInterface((CShellFolderView *)lpVtbl, a3, a4);
    else
      return (unsigned int)v15((CShellFolderView *)lpVtbl, a3, a4);
  }
  return (unsigned int)IPersistHistoryObject;
}
