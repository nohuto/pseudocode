/*
 * XREFs of ?GetVirtualDesktopItemCollection@MultitaskingData@@UEAA?AV?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@XZ @ 0x1800440E0
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800198BC (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall MultitaskingData::GetVirtualDesktopItemCollection(__int64 a1, __int64 *a2)
{
  *a2 = *(_QWORD *)(a1 + 48);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a2);
  return a2;
}
