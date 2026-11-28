/*
 * XREFs of ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B816C
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800B7F80 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     _lambda_4b52c297514503922703149595c959d6_::operator() @ 0x1803A9D54 (_lambda_4b52c297514503922703149595c959d6_--operator().c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1803AA4D0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopSwitchAnimator@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopS.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(
        Microsoft::WRL::ComPtr<ISettingsFlowController> *this)
{
  __int64 result; // rax
  ISettingsFlowController *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *)ptr);
    else
      return Release();
  }
  return result;
}
