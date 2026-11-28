/*
 * XREFs of ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x18001ACC8
 * Callers:
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180019518 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180426D28 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180426F08 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISwitchItemFilteredCollection@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800175D8 (--4-$ComPtr@UISwitchItemFilteredCollection@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001857C (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall MonitorFrame::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=();
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(a1 + 1, a2 + 1);
  Microsoft::WRL::ComPtr<ISwitchItemFilteredCollection>::operator=(a1 + 2, a2 + 2);
  v4 = a2[3];
  if ( a1[3] != v4 )
  {
    v6 = v4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    v6 = a1[3];
    a1[3] = v4;
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v6);
  }
  return a1;
}
