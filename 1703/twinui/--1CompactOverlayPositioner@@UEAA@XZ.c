/*
 * XREFs of ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180202824
 * Callers:
 *     ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x180202AA0 (--_GCompactOverlayPositioner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x1800F4748 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180200260 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 */

void __fastcall CompactOverlayPositioner::~CompactOverlayPositioner(CompactOverlayPositioner *this)
{
  std::_List_node<ViewHWNDPair,void *> *Myhead; // rax
  std::_List_node<ViewHWNDPair,void *> *Next; // rsi
  std::_List_node<ViewHWNDPair,void *> *v4; // rbx
  IWindowSizeConversionLogicalClientToWindow *ptr; // rcx
  ICompactOverlayManager *v6; // rcx

  OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&this->m_enterViewActivity);
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> *)&this->m_sizeHints);
  operator delete(this->m_sizeHints._Myhead);
  Myhead = this->m_compactOverlayWindows._Myhead;
  Next = Myhead->_Next;
  Myhead->_Next = Myhead;
  this->m_compactOverlayWindows._Myhead->_Prev = this->m_compactOverlayWindows._Myhead;
  this->m_compactOverlayWindows._Mysize = 0LL;
  if ( Next != this->m_compactOverlayWindows._Myhead )
  {
    do
    {
      v4 = Next->_Next;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&Next->_Myval);
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->m_compactOverlayWindows._Myhead );
  }
  operator delete(this->m_compactOverlayWindows._Myhead);
  ptr = this->m_windowSizeConverter.ptr_;
  if ( ptr )
  {
    this->m_windowSizeConverter.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_shellPositionerManager);
  v6 = this->m_compactOverlayManager.ptr_;
  if ( v6 )
  {
    this->m_compactOverlayManager.ptr_ = 0LL;
    v6->Release(v6);
  }
  this->refcount_ = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
