/*
 * XREFs of ?GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z @ 0x18039F9AC
 * Callers:
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18039F2D8 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetFastPropertyStore(IShellItem *psi, IPropertyStore **ppps)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<IShellItem2> spsi; // [rsp+50h] [rbp+8h] BYREF

  *ppps = 0LL;
  spsi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi);
  v4 = psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&spsi);
  if ( v4 >= 0 )
    v4 = spsi.ptr_->GetPropertyStore(
           spsi.ptr_,
           GPS_FASTPROPERTIESONLY,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)ppps);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi);
  return (unsigned int)v4;
}
