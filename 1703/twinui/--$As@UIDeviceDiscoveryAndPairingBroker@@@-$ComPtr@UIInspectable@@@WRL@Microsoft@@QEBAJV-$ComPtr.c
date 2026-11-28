/*
 * XREFs of ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x180289984
 * Callers:
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180290DB8 (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1803F662C (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(
        Microsoft::WRL::ComPtr<IInspectable> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDeviceDiscoveryAndPairingBroker> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(IInspectable *, GUID *, Microsoft::WRL::ComPtr<IDeviceDiscoveryAndPairingBroker> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_c01664c1_4973_43b5_98eb_1b4af20bcb3a,
           p.ptr_);
}
