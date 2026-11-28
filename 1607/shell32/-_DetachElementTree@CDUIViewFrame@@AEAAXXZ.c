/*
 * XREFs of ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18010F744
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010E0A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18007A86C (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x18010CFB4 (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18011B810 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_DetachElementTree(CDUIViewFrame *this)
{
  DirectUI::Element *v2; // rcx
  CDefView *v3; // rcx
  HRESULT (__fastcall *v4)(CDefView *, const struct _GUID *, void **); // rax
  int v5; // eax
  HWND *v6; // rcx
  CFrameTaskManager *v7; // rcx
  void (*v8)(void); // rax
  __int64 v9; // rcx
  struct IFolderView2 *v10; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v11; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 15) )
  {
    DisableAnimations();
    v2 = (DirectUI::Element *)*((_QWORD *)this + 15);
    v12 = 0;
    v11 = v2;
    DirectUI::Element::StartDefer(v2, &v12);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_RemoveInnerObject,
      0LL);
    v3 = (CDefView *)*((_QWORD *)this + 16);
    if ( v3 )
    {
      v4 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v3;
      v5 = v4 == CDefView::QueryInterface
         ? CDefView::QueryInterface(v3, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v10)
         : v4(v3, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v10);
      if ( v5 >= 0 )
      {
        DUI_ApplyLayoutStateToView(v10, 0LL);
        ((void (__fastcall *)(struct IFolderView2 *))v10->lpVtbl->Release)(v10);
      }
    }
    v6 = (HWND *)*((_QWORD *)this + 18);
    if ( v6 )
      CDUIView::DetachListview(v6);
    v7 = (CFrameTaskManager *)*((_QWORD *)this + 13);
    if ( v7 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)v7 + 40LL);
      if ( (char *)v8 == (char *)CFrameTaskManager::CancelAllWorkItems )
        CFrameTaskManager::CancelAllWorkItems(v7);
      else
        v8();
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
    EnableAnimations(v9);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
  }
}
