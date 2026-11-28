/*
 * XREFs of ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x18009F194
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006E0D0 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_bbb53bd3a3970c2270bc0c8e775c530b___ @ 0x1800770E4 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_bbb53bd3a3970c2270bc0c8e775c530b.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18007958C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA @ 0x180138800 (--_9IImmersiveWindowMessageService@@$BCA@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
        SmartCookie *this,
        IVirtualDesktopNotification *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IMultitaskingViewVisibilityService *this, IMultitaskingViewVisibilityNotification *, unsigned int *),
        IMultitaskingViewVisibilityService *a4,
        CompactOverlayManager *registerMethod)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+28h] [rbp-20h] BYREF
  HRESULT (__fastcall *v11)(IDCompositionVisual *, IDCompositionAnimation *); // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "shell\\inc\\smartcookie.h", -2147019873);
  }
  else
  {
    v7 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(
           objectToRegisterWith,
           (IVirtualDesktop *)((unsigned __int64)&registerMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::Nil>,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)registerMethod >> 64)),
           (IVirtualDesktop *)&this->m_cookie);
    v8 = v7;
    if ( v7 >= 0 )
    {
      refHolder.ptr_ = (IMultitaskingViewVisibilityService *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
      v10.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v11 =  IMultitaskingViewVisibilityService::`vcall'{40,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_bbb53bd3a3970c2270bc0c8e775c530b___(
        &this->m_unregisterFunction,
        (wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v10);
      Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *)&v10);
      Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&refHolder);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "shell\\inc\\smartcookie.h", v7);
  }
  return v8;
}
