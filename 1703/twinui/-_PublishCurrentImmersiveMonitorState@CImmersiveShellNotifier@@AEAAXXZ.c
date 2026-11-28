/*
 * XREFs of ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18003B2CC
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18003B4E0 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18029C5C0 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18005BBF0 (-GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180085B20 (-GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(CImmersiveShellNotifier *this)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT (__fastcall *GetImmersiveProxyMonitor)(IImmersiveMonitorManager *, IImmersiveMonitor **); // rax
  int ImmersiveProxyMonitor; // eax
  HRESULT (__fastcall *GetHandle)(IImmersiveMonitor *, HMONITOR__ **); // rax
  int Handle; // eax
  int lMonitor; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spProxyMonitor; // [rsp+48h] [rbp+10h] BYREF
  HMONITOR__ *hMon; // [rsp+50h] [rbp+18h] BYREF

  if ( this->_fPublishState )
  {
    ptr = this->_spMonitorManager.ptr_;
    spProxyMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProxyMonitor);
    GetImmersiveProxyMonitor = ptr->GetImmersiveProxyMonitor;
    if ( (char *)GetImmersiveProxyMonitor == (char *)CImmersiveMonitorManager::GetImmersiveProxyMonitor )
      ImmersiveProxyMonitor = CImmersiveMonitorManager::GetImmersiveProxyMonitor(
                                (CImmersiveMonitorManager *)ptr,
                                &spProxyMonitor.ptr_);
    else
      ImmersiveProxyMonitor = GetImmersiveProxyMonitor(ptr, &spProxyMonitor.ptr_);
    if ( ImmersiveProxyMonitor >= 0 )
    {
      GetHandle = spProxyMonitor.ptr_->GetHandle;
      if ( (char *)GetHandle == (char *)CImmersiveProxyMonitor::GetHandle )
        Handle = CImmersiveProxyMonitor::GetHandle((CImmersiveProxyMonitor *)spProxyMonitor.ptr_, &hMon);
      else
        Handle = GetHandle(spProxyMonitor.ptr_, &hMon);
      if ( Handle >= 0 )
      {
        lMonitor = (int)hMon;
        RtlPublishWnfStateData(WNF_IMSN_IMMERSIVEMONITORCHANGED, 0LL, &lMonitor, 4u, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProxyMonitor);
  }
}
