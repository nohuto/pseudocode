/*
 * XREFs of ?InternalRelease@?$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC244
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookNotificationInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellH.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal>::InternalRelease(
        Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal> *this)
{
  __int64 result; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release(ptr);
    else
      return Release();
  }
  return result;
}
