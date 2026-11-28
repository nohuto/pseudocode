/*
 * XREFs of ?SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800995C0
 * Callers:
 *     ?SubscribeToServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180099960 (-SubscribeToServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077CFC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::SetServiceProvider(
        TouchpadVolumeGestureHandler *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::ComPtr<IAudioFlyoutController> *p_m_audioFlyoutController; // rsi
  IAudioFlyoutController *v5; // rcx
  HRESULT v6; // eax
  unsigned int v7; // esi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IAudioFlyoutController *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !serviceProvider )
  {
    ptr = this->m_audioFlyoutController.ptr_;
    if ( ptr )
    {
      this->m_audioFlyoutController.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&this->m_settingsManager);
    return 0LL;
  }
  p_m_audioFlyoutController = &this->m_audioFlyoutController;
  v5 = this->m_audioFlyoutController.ptr_;
  if ( v5 )
  {
    p_m_audioFlyoutController->ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
         &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
         (void **)p_m_audioFlyoutController);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Fu,
      "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&this->m_settingsManager);
    v8 = serviceProvider->QueryService(
           serviceProvider,
           (const _GUID *)&SID_TouchpadSettingsManager,
           &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
           (void **)&this->m_settingsManager);
    v9 = v8;
    if ( v8 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x40u,
      "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v8);
    return v9;
  }
}
