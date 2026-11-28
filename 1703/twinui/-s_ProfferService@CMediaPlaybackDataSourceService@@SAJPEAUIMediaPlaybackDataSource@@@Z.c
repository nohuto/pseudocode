/*
 * XREFs of ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801EAEDC
 * Callers:
 *     ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1801EA99C (-_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ??$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCMediaPlaybackDataSourceService@@AEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801E74B0 (--$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Deta.c)
 *     ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1801EACB8 (-_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::s_ProfferService(
        IMediaPlaybackDataSource *pMediaPlaybackDataSource)
{
  int Instance; // ebx
  IUnknown *dwServiceCookie; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<CMediaPlaybackDataSourceService> spServiceProviderObj; // [rsp+58h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IProfferService> spProfferService; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithGITCookie> spObjWithCookie; // [rsp+68h] [rbp+30h] BYREF

  dwServiceCookie = pMediaPlaybackDataSource;
  spObjWithCookie.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjWithCookie);
  Instance = pMediaPlaybackDataSource->QueryInterface(
               pMediaPlaybackDataSource,
               &GUID_527832f6_5fb1_414d_86cc_5bc1da0f4ed9,
               (void **)&spObjWithCookie);
  if ( Instance >= 0 )
  {
    spProfferService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProfferService);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
                 (LPVOID *)&spProfferService.ptr_);
    if ( Instance >= 0 )
    {
      spServiceProviderObj.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProviderObj);
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CMediaPlaybackDataSourceService,CMediaPlaybackDataSourceService,IMediaPlaybackDataSource * &>(
                   &spServiceProviderObj.ptr_,
                   &dwServiceCookie);
      if ( Instance >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &BackStackMusicPlay_Proffer_Data_Source_Service);
        Instance = spProfferService.ptr_->ProfferService(
                     spProfferService.ptr_,
                     &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                     spServiceProviderObj.ptr_,
                     (unsigned int *)&dwServiceCookie);
        if ( Instance >= 0 )
        {
          Instance = CMediaPlaybackDataSourceService::_SubscribeToNowPlayingSessionManagerNotifications(spServiceProviderObj.ptr_);
          if ( Instance >= 0 )
          {
            Instance = spObjWithCookie.ptr_->SetCookie(spObjWithCookie.ptr_, (unsigned int)dwServiceCookie);
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 22),
                0xDu,
                WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
                Instance);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProviderObj);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProfferService);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjWithCookie);
  return (unsigned int)Instance;
}
