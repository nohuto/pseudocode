/*
 * XREFs of ?s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ @ 0x1801EB04C
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_25765fb99bba58ad879faf5d8f5223a2___::operator() @ 0x1801E8320 (CCrashDetector--CLambdaHandler__lambda_25765fb99bba58ad879faf5d8f5223a2___--operator().c)
 *     ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801E91D0 (-OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAU.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA1A4 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::s_RevokeService()
{
  HRESULT Instance; // edi
  IServiceProvider *ptr; // rbx
  HRESULT v2; // eax
  IAudioFlyoutController *v3; // rcx
  Microsoft::WRL::ComPtr<IObjectWithGITCookie> spObjWithGitCookie; // [rsp+30h] [rbp-10h] BYREF
  unsigned int dwServiceCookie; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAudioFlyoutController> spAudioFlyoutController; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IProfferService> spProfferService; // [rsp+78h] [rbp+38h] BYREF

  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spServiceProvider.ptr_);
  if ( Instance >= 0 )
  {
    spObjWithGitCookie.ptr_ = 0LL;
    ptr = spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjWithGitCookie);
    if ( ptr->QueryService(
           ptr,
           &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
           &GUID_527832f6_5fb1_414d_86cc_5bc1da0f4ed9,
           (void **)&spObjWithGitCookie.ptr_) >= 0 )
    {
      Instance = spObjWithGitCookie.ptr_->GetCookie(spObjWithGitCookie.ptr_, &dwServiceCookie);
      if ( Instance >= 0 )
      {
        if ( dwServiceCookie )
        {
          spProfferService.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProfferService);
          Instance = spServiceProvider.ptr_->QueryInterface(
                       spServiceProvider.ptr_,
                       &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
                       (void **)&spProfferService);
          if ( Instance >= 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
              TemplateEventDescriptor(
                Microsoft_Windows_Immersive_ShellHandle,
                &BackStackMusicPlay_Revoke_Data_Source_Service);
            v2 = spProfferService.ptr_->RevokeService(spProfferService.ptr_, dwServiceCookie);
            spAudioFlyoutController.ptr_ = 0LL;
            Instance = v2;
            if ( spServiceProvider.ptr_->QueryService(
                   spServiceProvider.ptr_,
                   &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                   &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                   (void **)&spAudioFlyoutController) >= 0 )
              spAudioFlyoutController.ptr_->NotifyShellMediaPlaybackDataSourceChanged(spAudioFlyoutController.ptr_);
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 22),
                0xEu,
                WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
                Instance);
            }
            v3 = spAudioFlyoutController.ptr_;
            if ( spAudioFlyoutController.ptr_ )
            {
              spAudioFlyoutController.ptr_ = 0LL;
              v3->Release(v3);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProfferService);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjWithGitCookie);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  return (unsigned int)Instance;
}
