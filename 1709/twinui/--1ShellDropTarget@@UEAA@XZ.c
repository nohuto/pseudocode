/*
 * XREFs of ??1ShellDropTarget@@UEAA@XZ @ 0x18022FD50
 * Callers:
 *     ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x18022FDE8 (--_EShellDropTarget@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180163D5C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall ShellDropTarget::~ShellDropTarget(ShellDropTarget *this)
{
  IDragViewEventHandler *ptr; // rcx
  IDragViewTracker *v3; // rcx
  IDropOperationTargetPriv *v4; // rcx

  ptr = this->_spDragViewEventHandler.ptr_;
  if ( ptr )
  {
    this->_spDragViewEventHandler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spDragViewTracker.ptr_;
  if ( v3 )
  {
    this->_spDragViewTracker.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->_spDragViewEventSource.ptr_;
  if ( v4 )
  {
    this->_spDragViewEventSource.ptr_ = 0LL;
    v4->Release(v4);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
