/*
 * XREFs of ?Shutdown@ProjectCharmSession@@UEAAXXZ @ 0x180402F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x180402FEC (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 */

void __fastcall ProjectCharmSession::Shutdown(ProjectCharmSession *this)
{
  IAvailableMiracastDeviceEnumerator *ptr; // rcx
  IDevicesCharmProjectionManager *v3; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
  }
  ProjectCharmSession::ShutdownDeviceUninstaller(this);
  ptr = this->_spAvailableMiracastDeviceEnumerator.ptr_;
  if ( ptr )
  {
    ptr->Shutdown(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spAvailableMiracastDeviceEnumerator);
  }
  v3 = this->_spDevicesCharmProjectionManager.ptr_;
  if ( v3 )
  {
    if ( this->_projectionManagerEventsToken.value )
    {
      ((void (__fastcall *)(IDevicesCharmProjectionManager *, __int64))v3->UnregisterForProjectionManagerEvents)(
        v3,
        this->_projectionManagerEventsToken.value);
      this->_projectionManagerEventsToken.value = 0LL;
    }
    this->_spDevicesCharmProjectionManager.ptr_->Shutdown(this->_spDevicesCharmProjectionManager.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDevicesCharmProjectionManager);
  }
}
