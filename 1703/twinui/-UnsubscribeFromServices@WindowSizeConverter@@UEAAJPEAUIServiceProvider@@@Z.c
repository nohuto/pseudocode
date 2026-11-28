/*
 * XREFs of ?UnsubscribeFromServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804141F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::UnsubscribeFromServices(
        WindowSizeConverter *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // edx
  IImmersiveMonitorManager *ptr; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotificationService; // [rsp+50h] [rbp+8h] BYREF

  if ( !LODWORD(this->m_windowMap._Myhead) )
  {
    spMonitorManagerNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
    v4 = serviceProvider->QueryService(
           serviceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (void **)&spMonitorManagerNotificationService);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 243;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
        v4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
      return v5;
    }
    v4 = spMonitorManagerNotificationService.ptr_->Unregister(
           spMonitorManagerNotificationService.ptr_,
           (unsigned int)this->m_windowMap._Myhead);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 244;
      goto LABEL_6;
    }
    LODWORD(this->m_windowMap._Myhead) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,1,0>);
  ptr = this->m_monitorManager.ptr_;
  if ( ptr )
  {
    this->m_monitorManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return 0LL;
}
