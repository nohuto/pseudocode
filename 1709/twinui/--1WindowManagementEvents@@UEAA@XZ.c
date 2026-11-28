/*
 * XREFs of ??1WindowManagementEvents@@UEAA@XZ @ 0x18045FE1C
 * Callers:
 *     ??_GWindowManagementEvents@@UEAAPEAXI@Z @ 0x18045FF18 (--_GWindowManagementEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180163CE8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Det.c)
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
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
