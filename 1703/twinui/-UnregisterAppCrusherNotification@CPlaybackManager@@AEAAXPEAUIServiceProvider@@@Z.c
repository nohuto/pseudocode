/*
 * XREFs of ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1803BEC40
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180080390 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803BED80 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlaybackManager::UnregisterAppCrusherNotification(
        CPlaybackManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveAppCrusherNotificationService> spNotification; // [rsp+40h] [rbp+8h] BYREF

  if ( this->_dwAppCrusherCookie )
  {
    spNotification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_AppCrusher,
           &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
           (void **)&spNotification) >= 0 )
    {
      spNotification.ptr_->Unregister(spNotification.ptr_, this->_dwAppCrusherCookie);
      this->_dwAppCrusherCookie = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
  }
}
