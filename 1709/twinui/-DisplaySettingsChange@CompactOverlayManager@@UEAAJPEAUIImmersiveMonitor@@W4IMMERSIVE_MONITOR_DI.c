/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801E1E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002098C (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18004D550 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18004D660 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800E459C (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E1D60 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E23B0 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::DisplaySettingsChange(
        CompactOverlayManager *this,
        IImmersiveMonitor *monitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  char v3; // r15
  HRESULT updated; // ebx
  unsigned int v7; // edx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  int connected; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> primaryMonitor; // [rsp+98h] [rbp+48h] BYREF

  v14 = -2LL;
  v3 = changeFlags;
  if ( !*(_DWORD *)&this->m_monitorNotificationCookie.m_unregisterFunction._Space._Buffer[16] )
    return 0LL;
  if ( (changeFlags & 0x20) != 0 && monitor->IsConnected(monitor, &connected) >= 0 )
  {
    if ( connected )
    {
      updated = CompactOverlayManager::MonitorAdded(this, monitor);
      if ( updated < 0 )
      {
        v7 = 479;
LABEL_7:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v7,
          "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          updated);
        return (unsigned int)updated;
      }
      goto LABEL_21;
    }
    v13.ptr_ = (IAppLayoutItem *)monitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      (std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,0> > *)&this->m_mtvCookie.m_unregisterFunction._Space._Buffer[40],
      (const Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
    updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)((char *)this - 96));
    if ( updated < 0 )
    {
      v7 = 488;
      goto LABEL_7;
    }
    updated = CompactOverlayManager::ClearFullscreenListenerForMonitor(
                (CompactOverlayManager *)((char *)this - 96),
                monitor);
    if ( updated < 0 )
    {
      v7 = 491;
      goto LABEL_7;
    }
    primaryMonitor.ptr_ = 0LL;
    monitorManager.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
                (Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *)&this->gap10,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveMonitorManager> >)&monitorManager) >= 0 )
    {
      ptr = monitorManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
      ptr->QueryService(
        ptr,
        0LL,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        (void **)&primaryMonitor.ptr_);
    }
    v10 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 96));
    updated = v10;
    if ( v10 < 0 )
    {
      v11 = 502;
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
      return (unsigned int)updated;
    }
    v10 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IImmersiveMonitor *, IImmersiveMonitor *))(*(_QWORD *)this->_rgPublish._parray + 104LL))(
            this->_rgPublish._parray,
            monitor,
            primaryMonitor.ptr_);
    updated = v10;
    if ( v10 < 0 )
    {
      v11 = 503;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
  }
LABEL_21:
  if ( (v3 & 0x10) != 0 )
  {
    updated = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 96));
    if ( updated < 0 )
    {
      v7 = 510;
      goto LABEL_7;
    }
    updated = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parray
                                                                                 + 168LL))(this->_rgPublish._parray);
    if ( updated < 0 )
    {
      v7 = 511;
      goto LABEL_7;
    }
  }
  return 0LL;
}
