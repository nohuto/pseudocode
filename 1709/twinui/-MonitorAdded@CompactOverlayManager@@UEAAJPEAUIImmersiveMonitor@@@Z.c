/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E23B0
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801E1E00 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004D5E8 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18004D660 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_2 @ 0x1800BD9E8 (SHIsSameObject_2.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E1D60 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::MonitorAdded(CompactOverlayManager *this, IImmersiveMonitor *monitor)
{
  wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *Impl; // r14
  wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *i; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+68h] [rbp+18h]

  if ( *(_DWORD *)&this->m_monitorNotificationCookie.m_unregisterFunction._Space._Buffer[16] )
  {
    Impl = this->m_mtvCookie.m_unregisterFunction._Impl;
    for ( i = (wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)Impl->__vftable;
          i != Impl
       && !(unsigned int)SHIsSameObject_2(
                           (IUnknown *)i[2].~wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>,
                           monitor);
          i = (wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)i->__vftable )
    {
      ;
    }
    if ( i == this->m_mtvCookie.m_unregisterFunction._Impl
      && (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(
                (CompactOverlayManager *)((char *)this - 96),
                monitor) >= 0 )
    {
      v6 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 96));
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 458;
LABEL_12:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v8,
          "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          v6);
        CompactOverlayManager::ClearFullscreenListenerForMonitor((CompactOverlayManager *)((char *)this - 96), monitor);
        return v7;
      }
      v6 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IImmersiveMonitor *))(*(_QWORD *)this->_rgPublish._parray + 112LL))(
             this->_rgPublish._parray,
             monitor);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 459;
        goto LABEL_12;
      }
    }
  }
  return 0LL;
}
