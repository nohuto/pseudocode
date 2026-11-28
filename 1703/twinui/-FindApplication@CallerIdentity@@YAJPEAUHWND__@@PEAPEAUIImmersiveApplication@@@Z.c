/*
 * XREFs of ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804C5A3C
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x1803EBEB0 (-GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1804AE570 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804C7510 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804C5AC0 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CallerIdentity::FindApplication(HWND__ *hwnd, IImmersiveApplication **ppApp)
{
  HRESULT Instance_0; // ebx
  Microsoft::WRL::ComPtr<IServiceProvider> spShellServiceProvider; // [rsp+48h] [rbp+10h] BYREF

  *ppApp = 0LL;
  spShellServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellServiceProvider);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&spShellServiceProvider.ptr_);
  if ( Instance_0 >= 0 )
    Instance_0 = CallerIdentity::FindApplication(spShellServiceProvider.ptr_, hwnd, ppApp);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellServiceProvider);
  return (unsigned int)Instance_0;
}
