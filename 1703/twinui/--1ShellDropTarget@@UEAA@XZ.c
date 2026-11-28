/*
 * XREFs of ??1ShellDropTarget@@UEAA@XZ @ 0x18024CB44
 * Callers:
 *     ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x18024CBDC (--_EShellDropTarget@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
