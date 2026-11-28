/*
 * XREFs of ?UnsubscribeFromServices@CFullScreenManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180282C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::UnsubscribeFromServices(
        CFullScreenManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotificationService; // [rsp+40h] [rbp+8h] BYREF

  if ( HIDWORD(this->_notificationListeners._rgspCallbacks._parrayT) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_dwZBandNotificationCookie + 32LL))(*(_QWORD *)&this->_dwZBandNotificationCookie);
    HIDWORD(this->_notificationListeners._rgspCallbacks._parrayT) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_dwZBandNotificationCookie);
  if ( LODWORD(this->_notificationListeners._rgspCallbacks._celemCapacity) )
  {
    spMonitorManagerNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
    v4 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (void **)&spMonitorManagerNotificationService);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7Bu,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        v4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
      return v5;
    }
    spMonitorManagerNotificationService.ptr_->Unregister(
      spMonitorManagerNotificationService.ptr_,
      this->_notificationListeners._rgspCallbacks._celemCapacity);
    LODWORD(this->_notificationListeners._rgspCallbacks._celemCapacity) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  }
  return 0LL;
}
