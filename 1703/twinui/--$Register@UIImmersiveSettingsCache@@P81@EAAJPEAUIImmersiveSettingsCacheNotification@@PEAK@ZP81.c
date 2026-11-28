/*
 * XREFs of ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVJointResize@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVJointResize@@@Z @ 0x18009F50C
 * Callers:
 *     ?SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007C4C0 (-SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_3803b137a98e853d51e138d29b83a3a8___ @ 0x18007713C (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_3803b137a98e853d51e138d29b83a3a8.c)
 *     ??_9IVirtualDesktopNotificationServicePrivate@@$BDA@AA @ 0x1801352D0 (--_9IVirtualDesktopNotificationServicePrivate@@$BDA@AA.c)
 */

__int64 __fastcall SmartCookie::Register<IImmersiveSettingsCache,long (IImmersiveSettingsCache::*)(IImmersiveSettingsCacheNotification *,unsigned long *),long (IImmersiveSettingsCache::*)(unsigned long),JointResize *>(
        SmartCookie *this,
        IVirtualDesktopNotification *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IImmersiveSettingsCache *this, IImmersiveSettingsCacheNotification *, unsigned int *),
        IImmersiveSettingsCache *a4,
        JointResize *registerMethod)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+20h] [rbp-18h] BYREF
  void (__fastcall *v11)(ISwitchItemController *, ISwitchItem *); // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache> refHolder; // [rsp+58h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "Shell\\inc\\smartcookie.h", -2147019873);
  }
  else
  {
    v7 =  IVirtualDesktopNotificationServicePrivate::`vcall'{48,{flat}}(
           objectToRegisterWith,
           (IVirtualDesktop *)((unsigned __int64)&registerMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)registerMethod >> 64)),
           (IVirtualDesktop *)&this->m_cookie);
    v8 = v7;
    if ( v7 >= 0 )
    {
      refHolder.ptr_ = (IImmersiveSettingsCache *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
      v10.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v11 =  IVirtualDesktopNotification::`vcall'{56,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_3803b137a98e853d51e138d29b83a3a8___(
        &this->m_unregisterFunction,
        (wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "Shell\\inc\\smartcookie.h", v7);
  }
  return v8;
}
