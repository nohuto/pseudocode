/*
 * XREFs of ?IsOurMonitor@TabletModePositioner@@AEAA_NPEAUIImmersiveMonitor@@@Z @ 0x180459070
 * Callers:
 *     ?DisplaySettingsChange@TabletModePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18007B080 (-DisplaySettingsChange@TabletModePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall TabletModePositioner::IsOurMonitor(TabletModePositioner *this, IImmersiveMonitor *monitor)
{
  bool v3; // di
  int isEqual; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> ourMonitor; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  ourMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ourMonitor);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)&ourMonitor.ptr_) >= 0
    && monitor->IsEqual(monitor, ourMonitor.ptr_, &isEqual) >= 0 )
  {
    v3 = isEqual != 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ourMonitor);
  return v3;
}
