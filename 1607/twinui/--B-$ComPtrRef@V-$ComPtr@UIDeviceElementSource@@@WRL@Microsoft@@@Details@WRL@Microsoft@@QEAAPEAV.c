/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAV?$ComPtr@UIDeviceElementSource@@@23@XZ @ 0x1804DC8E8
 * Callers:
 *     ?AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x1804DCBA0 (-AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDeviceElementSource>>::operator Microsoft::WRL::ComPtr<IDeviceElementSource> *(
        __int64 **a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1);
  return *a1;
}
