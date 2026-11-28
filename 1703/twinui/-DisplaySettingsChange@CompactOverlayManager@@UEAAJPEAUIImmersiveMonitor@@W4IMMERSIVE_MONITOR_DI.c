/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180200620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18006DCBC (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18006DDC8 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009C114 (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800F4B24 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18020057C (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180200B80 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::DisplaySettingsChange(
        CompactOverlayManager *this,
        IAppLayoutItem *monitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  HRESULT updated; // ebx
  unsigned int v6; // edx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  int connected; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> primaryMonitor; // [rsp+88h] [rbp+38h] BYREF

  v13 = -2LL;
  if ( *(_DWORD *)&this->m_monitorNotificationCookie.m_unregisterFunction._Space._Buffer[40]
    && (changeFlags & 0x20) != 0
    && ((int (__fastcall *)(IAppLayoutItem *, int *))monitor->GetRect)(monitor, &connected) >= 0 )
  {
    if ( !connected )
    {
      v11.ptr_ = monitor;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
      std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
        (std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,0> > *)&this->m_mtvCookie.m_unregisterFunction._Space._Buffer[64],
        (const Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
      updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)((char *)this - 72));
      if ( updated >= 0 )
      {
        updated = CompactOverlayManager::ClearFullscreenListenerForMonitor(
                    (CompactOverlayManager *)((char *)this - 72),
                    (IImmersiveMonitor *)monitor);
        if ( updated >= 0 )
        {
          primaryMonitor.ptr_ = 0LL;
          monitorManager.ptr_ = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
                      (Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *)&this->_rgPublish._celem,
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
          v9 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 72));
          updated = v9;
          if ( v9 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IAppLayoutItem *, IImmersiveMonitor *))(*(_QWORD *)this->_rgPublish._parrayT + 104LL))(
                    this->_rgPublish._parrayT,
                    monitor,
                    primaryMonitor.ptr_);
            updated = v10;
            if ( v10 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x1FBu,
                "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                v10);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x1FAu,
              "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              v9);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
          return (unsigned int)updated;
        }
        v6 = 495;
      }
      else
      {
        v6 = 492;
      }
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        updated);
      return (unsigned int)updated;
    }
    updated = CompactOverlayManager::MonitorAdded(this, (IImmersiveMonitor *)monitor);
    if ( updated < 0 )
    {
      v6 = 483;
      goto LABEL_7;
    }
  }
  return 0LL;
}
