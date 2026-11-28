/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x18027B3A4
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180279680 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180279FC0 (-QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801D86F4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18027951C (--_GCUndockContext@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x180279544 (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 */

void __fastcall CAccessibilityDock::_ForceUndock(__int64 *a1, int a2)
{
  __int64 *v4; // rdi
  SizeConversionViewInfo **v5; // rbx
  void *pData; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[15] )
  {
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)a1);
    v4 = a1 + 17;
    if ( (int)CUndockContext::CreateInstance(a1[17], a2, (__int64 **)&pData) >= 0 )
    {
      v5 = (SizeConversionViewInfo **)pData;
      if ( !SHCreateThread(CAccessibilityDock::_s_ForceUndockProc, pData, 8u, 0LL) )
      {
        if ( v5 )
          CUndockContext::`scalar deleting destructor'(v5);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  }
}
