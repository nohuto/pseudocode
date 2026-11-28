/*
 * XREFs of ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18009A4C0
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18009ABE0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x18009958C (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18009A8B8 (-_ConnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18009A978 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18009B35C (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x1800D0C94 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1800DB174 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::SetShellView(__int64 a1, IUnknown *a2, HWND a3, IUnknown *a4, char a5)
{
  DirectUI::Element **v8; // r14
  int v9; // r12d
  IUnknown **v10; // rdi
  void *v11; // rdi
  __int64 v12; // r8
  struct DirectUI::Element *ListviewHostElement; // r15
  DirectUI::Element *v14; // rcx
  struct IFolderView2 *v17; // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v19; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-18h] BYREF

  DisableAnimations();
  v19 = *(DirectUI::Element **)(a1 + 104);
  v20 = 0;
  DirectUI::Element::StartDefer(v19, &v20);
  v8 = (DirectUI::Element **)(a1 + 128);
  v9 = 0;
  if ( *(_QWORD *)(a1 + 128) && *(IUnknown **)(a1 + 112) == a2 && *(_DWORD *)(a1 + 288) )
    goto LABEL_24;
  v10 = (IUnknown **)(a1 + 112);
  if ( *(IUnknown **)(a1 + 112) != a2 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    *(_DWORD *)(a1 + 288) = 0;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderView2 **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v17) < 0 )
    {
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_DefView,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
        goto LABEL_9;
      }
      v11 = ppvOut;
    }
    else
    {
      if ( ((int (__fastcall *)(struct IFolderView2 *, void **))v17->lpVtbl->GetCurrentViewMode)(v17, &ppvOut) >= 0
        && ((unsigned __int8)ppvOut & 1) == 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
      }
      v11 = v17;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    v10 = (IUnknown **)(a1 + 112);
LABEL_9:
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
  }
  CDUIViewFrame::_DisconnectShellView((CDUIViewFrame *)(a1 - 16));
  *(_QWORD *)(a1 + 120) = a3;
  IUnknown_Set(v10, a2);
  CDUIViewFrame::_ConnectShellView((CDUIViewFrame *)(a1 - 16));
  CDUIViewFrame::_UpdateNamespaceID((CDUIViewFrame *)(a1 - 16));
  if ( !*(_DWORD *)(a1 + 276) || *(_DWORD *)(a1 + 288) && *v8 || (a5 & 1) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 304), a4);
  }
  else
  {
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    IUnknown_Set((IUnknown **)(a1 - 8), a4);
    SafeRelease<IUnknown>(a1 + 304);
    v12 = a1 + 8;
    if ( a1 == 16 )
      v12 = 0LL;
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      v12);
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)(a1 - 16));
    if ( ListviewHostElement )
    {
      v14 = *v8;
      if ( *v8 )
      {
        DirectUI::Element::Destroy(v14, 1);
        *v8 = 0LL;
      }
      v9 = CDUIView::Create((unsigned int)v14, a3, ListviewHostElement, 0LL, (struct DirectUI::Element **)(a1 + 128));
      if ( v9 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v8, 4);
        DirectUI::Element::SetID(*v8, L"listview");
        v9 = DirectUI::Element::Add(ListviewHostElement, *v8);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderView2 **))(*v10)->lpVtbl->QueryInterface)(
             *v10,
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v17) >= 0 )
      {
        DUI_ApplyLayoutStateToView(v17, ListviewHostElement);
        ((void (__fastcall *)(struct IFolderView2 *))v17->lpVtbl->Release)(v17);
      }
    }
    *(_DWORD *)(a1 + 288) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_24:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v19);
  EnableAnimations();
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v19);
  return (unsigned int)v9;
}
