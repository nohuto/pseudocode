/*
 * XREFs of ??1CDesktopPositioner@@UEAA@XZ @ 0x1803E1638
 * Callers:
 *     ??_ECDesktopPositioner@@UEAAPEAXI@Z @ 0x1803E1798 (--_ECDesktopPositioner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180163D5C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@std@@@std@@@2@0@Z @ 0x1803E1834 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusio.c)
 */

void __fastcall CDesktopPositioner::~CDesktopPositioner(CDesktopPositioner *this)
{
  std::map<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>,std::less<Microsoft::WRL::ComPtr<IApplicationView> >,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > > > *p_positionCache; // rbx
  IPrivilegedTabletModeOperations *ptr; // rcx
  IWindowSizeConversionLogicalClientToWindow *v4; // rcx
  IApplicationWindowSizingPersistence *v5; // rcx
  IApplicationPositionPersistence *v6; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > > > > result; // [rsp+30h] [rbp+8h] BYREF

  p_positionCache = &this->_positionCache;
  std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>>,0>>::erase(
    &this->_positionCache,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > > > >)this->_positionCache._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > > > >)this->_positionCache._Myhead);
  operator delete(p_positionCache->_Myhead);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spPeoplePaneViewManager);
  ptr = this->_spTabletModeOperations.ptr_;
  if ( ptr )
  {
    this->_spTabletModeOperations.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spShellPositionerManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTabletModeController);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewCollection);
  v4 = this->_spWindowSizeConverter.ptr_;
  if ( v4 )
  {
    this->_spWindowSizeConverter.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->_spWindowSizingPersistence.ptr_;
  if ( v5 )
  {
    this->_spWindowSizingPersistence.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spPositionPersistence.ptr_;
  if ( v6 )
  {
    this->_spPositionPersistence.ptr_ = 0LL;
    v6->Release(v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonManager);
  this->refcount_ = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
