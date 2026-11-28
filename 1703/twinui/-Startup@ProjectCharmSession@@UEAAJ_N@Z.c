/*
 * XREFs of ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x1804032A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1803F818C (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEBQEAVProjectCharmSession@@@Z @ 0x180401900 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QE.c)
 */

__int64 __fastcall ProjectCharmSession::Startup(ProjectCharmSession *this, bool fForceShowDeviceListPage)
{
  int DevicesCharmProjectionManagerInstance; // ebx
  Microsoft::WRL::ComPtr<IDevicesCharmProjectionManager> *p_spDevicesCharmProjectionManager; // rsi
  ProjectCharmSession *arg1; // [rsp+30h] [rbp+8h] BYREF

  DevicesCharmProjectionManagerInstance = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_01c2fa9b0da437bf044fec101af14541_Traceguids,
      fForceShowDeviceListPage);
  }
  this->_fForceShowDeviceListPage = fForceShowDeviceListPage;
  p_spDevicesCharmProjectionManager = &this->_spDevicesCharmProjectionManager;
  if ( !this->_spDevicesCharmProjectionManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDevicesCharmProjectionManager);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance(&this->_spDevicesCharmProjectionManager.ptr_);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = p_spDevicesCharmProjectionManager->ptr_->Startup(p_spDevicesCharmProjectionManager->ptr_);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = p_spDevicesCharmProjectionManager->ptr_->RegisterForProjectionManagerEvents(
                                              p_spDevicesCharmProjectionManager->ptr_,
                                              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>,
                                              &this->_projectionManagerEventsToken);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
  }
  if ( !this->_spAvailableMiracastDeviceEnumerator.ptr_ )
  {
    arg1 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spAvailableMiracastDeviceEnumerator);
    DevicesCharmProjectionManagerInstance = Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession * const>(
                                              &this->_spAvailableMiracastDeviceEnumerator.ptr_,
                                              &arg1);
  }
  if ( DevicesCharmProjectionManagerInstance < 0 )
LABEL_12:
    this->Shutdown(this);
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
