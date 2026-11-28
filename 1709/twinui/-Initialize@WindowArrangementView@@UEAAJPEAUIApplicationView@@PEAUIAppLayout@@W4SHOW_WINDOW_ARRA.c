/*
 * XREFs of ?Initialize@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x18042EDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C57FC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InitView@WindowArrangementView@@AEAAJXZ @ 0x18042EC84 (-InitView@WindowArrangementView@@AEAAJXZ.c)
 */

__int64 __fastcall WindowArrangementView::Initialize(
        WindowArrangementView *this,
        IAppLayoutItem *dragView,
        IAppLayoutItem *appLayout,
        SHOW_WINDOW_ARRANGEMENT_VIEW_MODE mode,
        SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE source)
{
  IDragData *ptr; // rcx
  int v9; // eax
  IDragData *v10; // rcx
  __int64 v11; // rdx
  HRESULT inited; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&this->gap40,
    dragView);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_dragView,
    appLayout);
  Microsoft::WRL::ComPtr<IAppLayout>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayout> *)&this->m_dragData,
    (const Microsoft::WRL::ComPtr<IAppLayout> *)&this->m_dragView);
  ptr = this->m_dragData.ptr_;
  *(_DWORD *)&this->m_placeModeBackContractCookie.m_unregisterFunction._Space._Buffer[100] = source;
  *(_DWORD *)&this->m_placeModeBackContractCookie.m_unregisterFunction._Space._Buffer[96] = mode;
  v9 = (int)ptr->__vftable[1].GetTarget(ptr, (WindowArrangementViewDragData::DropTarget *)1);
  v10 = this->m_dragData.ptr_;
  v11 = *(_QWORD *)&this->gap40;
  LODWORD(this->m_hideTimer.ptr_) = v9;
  if ( !((unsigned int (__fastcall *)(IDragData *, __int64))v10->__vftable[3].HitTest)(v10, v11) )
    ++LODWORD(this->m_hideTimer.ptr_);
  inited = WindowArrangementView::InitView((WindowArrangementView *)((char *)this - 24));
  v13 = inited;
  if ( inited < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFBu,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      inited);
  return v13;
}
