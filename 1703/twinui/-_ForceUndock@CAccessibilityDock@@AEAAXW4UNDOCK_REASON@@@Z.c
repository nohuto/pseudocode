/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x18018FF24
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18018E330 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x18018EBB0 (-QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180126FCC (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18018E1BC (--_GCUndockContext@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x18018E1DC (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 */

void __fastcall CAccessibilityDock::_ForceUndock(CAccessibilityDock *this, UNDOCK_REASON undockReason)
{
  Microsoft::WRL::ComPtr<IAccessibilityDockingServiceCallback> *p_spUndockCallback; // rdi
  CUndockContext *v5; // rbx
  CUndockContext *pContext; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_hwndDocked )
  {
    CAccessibilityDock::_DoUndockWork(this);
    p_spUndockCallback = &this->_spUndockCallback;
    if ( (int)CUndockContext::CreateInstance(
                this->_spUndockCallback.ptr_,
                undockReason,
                (Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> **)&pContext) >= 0 )
    {
      v5 = pContext;
      if ( !SHCreateThread(CAccessibilityDock::_s_ForceUndockProc, pContext, 8u, 0LL) )
      {
        if ( v5 )
          CUndockContext::`scalar deleting destructor'(v5);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spUndockCallback);
  }
}
