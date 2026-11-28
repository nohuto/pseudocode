/*
 * XREFs of ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180084860
 * Callers:
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18009A8B8 (-_ConnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x18009E5FC (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AD390 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804474E0 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z @ 0x180084640 (-SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z.c)
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x180084754 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180084E0C (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1801180D0 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801183E0 (-QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180446F54 (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804470B0 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::GetItemObject(IUnknown *punkSite, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int IPersistHistoryObject; // ebp
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  struct IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v15)(CShellFolderView *__hidden, const struct _GUID *, void **); // rdi
  unsigned int (__fastcall *v18)(CShellFolderView *__hidden); // rdi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  IPersistHistoryObject = -2147467262;
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      v19 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v19 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( !v19 )
        return (unsigned int)CDefView::_CreateSelectionContextMenu((CDefView *)punkSite, a2 & 0x80000000, a3, a4);
      v20 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu2.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu2.Data1 )
        v20 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu2.Data4;
      if ( !v20 )
        return (unsigned int)CDefView::_CreateSelectionContextMenu((CDefView *)punkSite, a2 & 0x80000000, a3, a4);
      v21 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu3.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu3.Data1 )
        v21 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu3.Data4;
      if ( !v21 )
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
      v22 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IPersistHistory2.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IPersistHistory2.Data1 )
        v22 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IPersistHistory2.Data4;
      if ( !v22 )
      {
LABEL_20:
        IPersistHistoryObject = CDefView::_GetIPersistHistoryObject(
                                  (CDefView *)punkSite,
                                  (struct IPersistHistory **)SecuritySet);
        if ( IPersistHistoryObject >= 0 )
        {
          IPersistHistoryObject = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))SecuritySet)(
                                    *(_QWORD *)SecuritySet,
                                    a3,
                                    a4);
          if ( IPersistHistoryObject >= 0 )
            IUnknown_SetSite((IUnknown *)*a4, punkSite);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
      }
      return (unsigned int)IPersistHistoryObject;
    }
  }
  if ( !punkSite[122].lpVtbl
    && SHCoCreateInstance(
         0LL,
         &CLSID_ShellFolderView,
         0LL,
         &GUID_00020400_0000_0000_c000_000000000046,
         (void **)SecuritySet) >= 0 )
  {
    CDefView::SetAutomationObject((CDefView *)&punkSite[3], *(struct IDispatch **)SecuritySet);
    v18 = *(unsigned int (__fastcall **)(CShellFolderView *__hidden))(**(_QWORD **)SecuritySet + 16LL);
    if ( v18 == CShellFolderView::Release )
      CShellFolderView::Release(*(CShellFolderView **)SecuritySet);
    else
      v18(*(CShellFolderView **)SecuritySet);
  }
  lpVtbl = punkSite[122].lpVtbl;
  if ( lpVtbl )
  {
    v15 = *(__int64 (__fastcall **)(CShellFolderView *__hidden, const struct _GUID *, void **))lpVtbl->QueryInterface;
    if ( v15 == CShellFolderView::QueryInterface )
      return (unsigned int)CShellFolderView::QueryInterface((CShellFolderView *)punkSite[122].lpVtbl, a3, a4);
    else
      return (unsigned int)v15((CShellFolderView *)punkSite[122].lpVtbl, a3, a4);
  }
  return (unsigned int)IPersistHistoryObject;
}
