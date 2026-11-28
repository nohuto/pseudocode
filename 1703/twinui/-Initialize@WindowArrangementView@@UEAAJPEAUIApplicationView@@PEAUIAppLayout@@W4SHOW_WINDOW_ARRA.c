/*
 * XREFs of ?Initialize@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x180468770
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitView@WindowArrangementView@@AEAAJXZ @ 0x18046864C (-InitView@WindowArrangementView@@AEAAJXZ.c)
 */

__int64 __fastcall WindowArrangementView::Initialize(
        WindowArrangementView *this,
        IAppLayoutItem *dragView,
        IAppLayoutItem *appLayout,
        SHOW_WINDOW_ARRANGEMENT_VIEW_MODE mode,
        SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE source)
{
  IPlaceModeData *ptr; // rcx
  int v9; // eax
  IPlaceModeData *v10; // rcx
  IDropFeedback *v11; // rdx
  HRESULT inited; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&this->m_dropFeedback,
    dragView);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_dragData,
    appLayout);
  Microsoft::WRL::ComPtr<IAppLayout>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayout> *)&this->m_placeModeData,
    (const Microsoft::WRL::ComPtr<IAppLayout> *)&this->m_dragData);
  ptr = this->m_placeModeData.ptr_;
  HIDWORD(this->m_placeModeBackContractCookie.m_unregisterFunction._Impl) = source;
  LODWORD(this->m_placeModeBackContractCookie.m_unregisterFunction._Impl) = mode;
  v9 = ((__int64 (__fastcall *)(IPlaceModeData *, __int64))ptr->GetCurrentPlaceTarget)(ptr, 1LL);
  v10 = this->m_placeModeData.ptr_;
  v11 = this->m_dropFeedback.ptr_;
  LODWORD(this->m_idleAnimationTimer.ptr_) = v9;
  if ( !((unsigned int (__fastcall *)(IPlaceModeData *, IDropFeedback *))v10->__vftable[1].UpdatePlaceTarget)(v10, v11) )
    ++LODWORD(this->m_idleAnimationTimer.ptr_);
  inited = WindowArrangementView::InitView((WindowArrangementView *)((char *)this - 16));
  v13 = inited;
  if ( inited < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFBu,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      inited);
  return v13;
}
