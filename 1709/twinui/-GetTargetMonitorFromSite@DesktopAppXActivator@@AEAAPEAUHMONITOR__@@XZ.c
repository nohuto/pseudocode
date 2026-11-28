/*
 * XREFs of ?GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ @ 0x1801DA310
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801DA3BC (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HMONITOR__ *__fastcall DesktopAppXActivator::GetTargetMonitorFromSite(DesktopAppXActivator *this)
{
  HMONITOR__ *v1; // rdi
  IUnknown **GITSitePtr; // rbx
  Microsoft::WRL::ComPtr<ILaunchTargetMonitor> monitorSite; // [rsp+40h] [rbp+8h] BYREF
  HMONITOR__ *innerMonitor; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  monitorSite.ptr_ = 0LL;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>,
                 (Microsoft::WRL::FtmBase **)&innerMonitor);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&monitorSite);
  LOBYTE(GITSitePtr) = IUnknown_QueryService(
                         *GITSitePtr,
                         &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3,
                         &GUID_266fbc7e_490d_46ed_a96b_2274db252003,
                         (void **)&monitorSite.ptr_) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&innerMonitor);
  if ( (_BYTE)GITSitePtr )
  {
    innerMonitor = 0LL;
    if ( monitorSite.ptr_->GetMonitor(monitorSite.ptr_, &innerMonitor) >= 0 )
      v1 = innerMonitor;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&monitorSite);
  return v1;
}
