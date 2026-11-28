/*
 * XREFs of ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18010E550
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18007A86C (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x1800B5260 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18010CD04 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x18010D1F8 (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18010E364 (-_ConnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18010E868 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18010F49C (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::SetShellView(__int64 a1, CDefView *a2, HWND a3, IUnknown *a4, char a5)
{
  DirectUI::Element **v8; // rsi
  int v9; // r15d
  CDefView **v10; // r12
  __int64 v11; // r8
  struct DirectUI::Element *ListviewHostElement; // rdi
  DirectUI::Element *v13; // rcx
  CDefView *v14; // rcx
  HRESULT (__fastcall *v15)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT v16; // eax
  HRESULT (__fastcall *v18)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  HRESULT (__stdcall *GetCurrentViewMode)(IFolderView2 *, UINT *); // rax
  int Status; // eax
  void *v22; // rcx
  struct IFolderView2 *v24; // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v26; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-18h] BYREF

  DisableAnimations();
  v26 = *(DirectUI::Element **)(a1 + 104);
  v27 = 0;
  DirectUI::Element::StartDefer(v26, &v27);
  v8 = (DirectUI::Element **)(a1 + 128);
  v9 = 0;
  if ( *(_QWORD *)(a1 + 128) && *(CDefView **)(a1 + 112) == a2 && *(_DWORD *)(a1 + 288) )
    goto LABEL_19;
  v10 = (CDefView **)(a1 + 112);
  if ( *(CDefView **)(a1 + 112) != a2 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    *(_DWORD *)(a1 + 288) = 0;
    v18 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))a2;
    if ( v18 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(a2, &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48, (void **)&v24);
    else
      Interface = v18(a2, &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48, (void **)&v24);
    if ( Interface < 0 )
    {
      if ( IUnknown_QueryService(
             (IUnknown *)a2,
             (const GUID *const)&SID_DefView,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
        goto LABEL_33;
      }
      v22 = ppvOut;
    }
    else
    {
      GetCurrentViewMode = v24->lpVtbl->GetCurrentViewMode;
      if ( (char *)GetCurrentViewMode == (char *)CDefView::GetStatus )
        Status = CDefView::GetStatus((CDefView *)v24, (enum DEFVIEWSTATUS *)&ppvOut);
      else
        Status = ((__int64 (__fastcall *)(struct IFolderView2 *, void **))GetCurrentViewMode)(v24, &ppvOut);
      if ( Status >= 0 && ((unsigned __int8)ppvOut & 1) == 0 )
        *(_DWORD *)(a1 + 280) = 1;
      v22 = v24;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
LABEL_33:
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
  }
  CDUIViewFrame::_DisconnectShellView((CDUIViewFrame *)(a1 - 16));
  *(_QWORD *)(a1 + 120) = a3;
  IUnknown_Set((IUnknown **)(a1 + 112), (IUnknown *)a2);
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
    v11 = a1 + 8;
    if ( a1 == 16 )
      v11 = 0LL;
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      v11);
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)(a1 - 16));
    if ( ListviewHostElement )
    {
      v13 = *v8;
      if ( *v8 )
      {
        DirectUI::Element::Destroy(v13, 1);
        *v8 = 0LL;
      }
      v9 = CDUIView::Create((__int64)v13, a3, ListviewHostElement, 0LL, (struct DirectUI::Element **)(a1 + 128));
      if ( v9 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v8, 4);
        DirectUI::Element::SetID(*v8, L"listview");
        v9 = DirectUI::Element::Add(ListviewHostElement, *v8);
      }
      v14 = *v10;
      v15 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*v10;
      if ( v15 == CDefView::QueryInterface )
        v16 = CDefView::QueryInterface(v14, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v24);
      else
        v16 = v15(v14, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v24);
      if ( v16 >= 0 )
      {
        DUI_ApplyLayoutStateToView(v24, ListviewHostElement);
        ((void (__fastcall *)(struct IFolderView2 *))v24->lpVtbl->Release)(v24);
      }
    }
    *(_DWORD *)(a1 + 288) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_19:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v26);
  EnableAnimations();
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v26);
  return (unsigned int)v9;
}
