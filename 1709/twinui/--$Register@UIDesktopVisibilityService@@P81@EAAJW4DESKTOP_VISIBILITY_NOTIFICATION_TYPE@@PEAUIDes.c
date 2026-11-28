/*
 * XREFs of ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x18001FF90
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002F580 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_a66d34876662de083876074d1f18a150___ @ 0x180020BE0 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_a66d34876662de083876074d1f18a150.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA @ 0x180107530 (--_9IImmersiveWindowMessageService@@$BCA@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SmartCookie::Register<IDesktopVisibilityService,long (IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
        SmartCookie *this,
        IVirtualDesktopNotification *objectToRegisterWith,
        HRESULT (__fastcall *<args_1>)(IDesktopVisibilityService *this, DESKTOP_VISIBILITY_NOTIFICATION_TYPE, IDesktopVisibilityChangesNotification *, unsigned int *),
        IDesktopVisibilityService *a4,
        DESKTOP_VISIBILITY_NOTIFICATION_TYPE registerMethod,
        CGlobalRudeWindowManager *unregisterMethod)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+28h] [rbp-20h] BYREF
  HRESULT (__fastcall *v12)(IDCompositionVisual *, IDCompositionAnimation *); // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v9 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "shell\\inc\\smartcookie.h", -2147019873);
  }
  else
  {
    v8 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(
           objectToRegisterWith,
           (IVirtualDesktop *)1,
           (IVirtualDesktop *)((unsigned __int64)&unregisterMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopVisibilityChangesNotification> & -(__int64)(unregisterMethod != 0LL)));
    v9 = v8;
    if ( v8 >= 0 )
    {
      refHolder.ptr_ = (IDesktopVisibilityService *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
      v11.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
      v12 =  IMultitaskingViewVisibilityService::`vcall'{40,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_a66d34876662de083876074d1f18a150___((SmartCookie::Register::__l2::<lambda_a66d34876662de083876074d1f18a150> *)this);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "shell\\inc\\smartcookie.h", v8);
  }
  return v9;
}
