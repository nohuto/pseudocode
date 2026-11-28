/*
 * XREFs of ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180084010
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18005D0DC (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18008426C (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180084670 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x1800847E0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_qpqq @ 0x1800CD5D0 (Template_qpqq.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x18030FBB0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitor::CreatePerMonitorComponents(CImmersiveMonitor *this, bool fCompleteInit)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rbx
  HRESULT Service; // ebx
  unsigned int i; // esi
  IImmersiveShellCreationBehavior *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveShellCreationBehavior> spCreationBehavior; // [rsp+70h] [rbp+30h] BYREF
  unsigned int cComponents; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spPerMonitorComponent; // [rsp+80h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_qpqq(
      (unsigned __int64)this,
      &Immersive_Monitor_CreatePerMonitorComponents,
      *(_DWORD *)this->m_services._Myfirst->id.Data4,
      *(const void **)this->m_services._Myfirst,
      this->m_services._Myfirst[1].cookie,
      *(&this->m_services._Myfirst[1].cookie + 1));
  spCreationBehavior.ptr_ = 0LL;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 (CWRLObjectWithGITSite *)&this[-1]._rgwpConnectedSyncObjects._celem,
                 &spPerMonitorComponent);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCreationBehavior);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              &IID_IImmersiveShellCreationBehavior,
              &GUID_5d6c0d20_18bb_403c_becf_46e01ee3bfe4,
              (void **)&spCreationBehavior.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spPerMonitorComponent);
  if ( Service >= 0 )
  {
    Service = spCreationBehavior.ptr_->GetPerMonitorComponentCount(spCreationBehavior.ptr_, 1, &cComponents);
    for ( i = 0; Service >= 0; ++i )
    {
      if ( i >= cComponents )
        break;
      spPerMonitorComponent.ptr_ = 0LL;
      ptr = spCreationBehavior.ptr_;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spPerMonitorComponent);
      Service = ptr->CreatePerMonitorComponent(
                  ptr,
                  1,
                  i,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (void **)&spPerMonitorComponent.ptr_);
      if ( Service >= 0 )
        Service = CImmersiveMonitor::_ConnectObjectNoLock(
                    (CImmersiveMonitor *)((char *)this - 56),
                    spPerMonitorComponent.ptr_);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spPerMonitorComponent);
    }
  }
  if ( fCompleteInit )
  {
    if ( Service < 0 )
      goto LABEL_15;
    Service = CImmersiveMonitor::SubscribeToServices(this);
    if ( Service < 0 )
      goto LABEL_15;
    Service = CImmersiveMonitor::PerformDelayedInitialization(this);
  }
  if ( Service < 0 )
LABEL_15:
    CImmersiveMonitor::DestroyPerMonitorComponents(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCreationBehavior);
  return (unsigned int)Service;
}
