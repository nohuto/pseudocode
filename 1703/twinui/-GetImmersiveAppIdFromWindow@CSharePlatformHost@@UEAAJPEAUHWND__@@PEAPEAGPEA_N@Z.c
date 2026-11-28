/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x1803EBEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x1804AE5C8 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804C5A3C (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GetImmersiveAppIdFromWindow(
        CSharePlatformHost *this,
        HWND__ *hwnd,
        wchar_t **ppszAppId,
        bool *pfLegacySnapped)
{
  int Application; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+20h] [rbp-18h] BYREF

  spImmersiveApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
  Application = CallerIdentity::FindApplication(hwnd, &spImmersiveApp.ptr_);
  if ( Application >= 0 )
  {
    Application = spImmersiveApp.ptr_->GetApplicationId(spImmersiveApp.ptr_, ppszAppId);
    if ( pfLegacySnapped )
      *pfLegacySnapped = ImmersiveApplicationLayout::IsLegacySnappedApp(spImmersiveApp.ptr_);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
  return (unsigned int)Application;
}
