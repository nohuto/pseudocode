/*
 * XREFs of ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE9F8
 * Callers:
 *     ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AE910 (--$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 *     ??$MakeAndInitialize@VCPlaybackManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@Z @ 0x18038900C (--$MakeAndInitialize@VCPlaybackManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager.c)
 *     ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180389398 (-CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180079340.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease(
        Microsoft::WRL::ComPtr<CPlaybackManager> *this)
{
  __int64 result; // rax
  CPlaybackManager *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Release(ptr);
    else
      return Release();
  }
  return result;
}
