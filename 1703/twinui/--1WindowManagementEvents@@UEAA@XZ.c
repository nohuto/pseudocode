/*
 * XREFs of ??1WindowManagementEvents@@UEAA@XZ @ 0x18049993C
 * Callers:
 *     ??_GWindowManagementEvents@@UEAAPEAXI@Z @ 0x180499A28 (--_GWindowManagementEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@UEAA@XZ @ 0x18018CAFC (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCImmersiveShellC.c)
 */

void __fastcall WindowManagementEvents::~WindowManagementEvents(WindowManagementEvents *this)
{
  IWindowManagementChannelSeverEvents *ptr; // rcx
  IWindowManagementInputUsageEvents *v3; // rcx
  IWindowManagementJointResizeEvents *v4; // rcx
  IWindowManagementShowMoveSizeEvents *v5; // rcx
  IWindowManagementConstraintsEvents *v6; // rcx
  IWindowManagementArrangementEvents *v7; // rcx

  ptr = this->m_channelSeverEvents.ptr_;
  if ( ptr )
  {
    this->m_channelSeverEvents.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_inputUsageEvents.ptr_;
  if ( v3 )
  {
    this->m_inputUsageEvents.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->m_jointResizeEvents.ptr_;
  if ( v4 )
  {
    this->m_jointResizeEvents.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->m_showMoveSizeEvents.ptr_;
  if ( v5 )
  {
    this->m_showMoveSizeEvents.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->m_constraintsEvents.ptr_;
  if ( v6 )
  {
    this->m_constraintsEvents.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->m_arrangementEvents.ptr_;
  if ( v7 )
  {
    this->m_arrangementEvents.ptr_ = 0LL;
    v7->Release(v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
