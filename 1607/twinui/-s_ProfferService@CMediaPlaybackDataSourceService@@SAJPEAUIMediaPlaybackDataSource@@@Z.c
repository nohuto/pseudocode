/*
 * XREFs of ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F161C
 * Callers:
 *     ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1802F106C (-_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ??$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCMediaPlaybackDataSourceService@@AEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1802ED7F8 (--$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Deta.c)
 *     ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1802F13E4 (-_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::s_ProfferService(IUnknown *a1)
{
  int v2; // ebx
  IUnknown *v4; // [rsp+50h] [rbp+18h] BYREF
  CMediaPlaybackDataSourceService *v5; // [rsp+58h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+28h] BYREF
  __int64 v7; // [rsp+68h] [rbp+30h] BYREF

  v4 = a1;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v2 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
         a1,
         &GUID_527832f6_5fb1_414d_86cc_5bc1da0f4ed9,
         &v7);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           &ppv);
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CMediaPlaybackDataSourceService,CMediaPlaybackDataSourceService,IMediaPlaybackDataSource * &>(
             &v5,
             &v4);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &BackStackMusicPlay_Proffer_Data_Source_Service);
        v2 = (*(__int64 (__fastcall **)(LPVOID, GUID *, CMediaPlaybackDataSourceService *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               v5,
               &v4);
        if ( v2 >= 0 )
        {
          v2 = CMediaPlaybackDataSourceService::_SubscribeToNowPlayingSessionManagerNotifications(v5);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, (unsigned int)v4);
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 22), 0xDu, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, v2);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v2;
}
