/*
 * XREFs of ??$Register@UIVirtualDesktopNotificationServicePrivate@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVVirtualDesktopAcessibility@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationServicePrivate@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVVirtualDesktopAcessibility@@@Z @ 0x18009ED78
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@@Z @ 0x18009E4B4 (-RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktop.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ @ 0x180076D84 (-InternalRelease@-$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_d300e846e7c8c1760543b5a30f1e2d9d___ @ 0x180076F2C (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_d300e846e7c8c1760543b5a30f1e2d9d.c)
 *     ??_9IMultitaskingViewVisibilityService@@$BCI@AA @ 0x18012CEB0 (--_9IMultitaskingViewVisibilityService@@$BCI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SmartCookie::Register<IVirtualDesktopNotificationServicePrivate,long (IVirtualDesktopNotificationServicePrivate::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationServicePrivate::*)(unsigned long),VirtualDesktopAcessibility *>(
        SmartCookie *this,
        IDCompositionVisual *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IVirtualDesktopNotificationServicePrivate *this, IVirtualDesktopNotification *, unsigned int *),
        IVirtualDesktopNotificationServicePrivate *a4,
        IDCompositionAnimation *registerMethod)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+28h] [rbp-20h] BYREF
  HRESULT (__fastcall *v11)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *); // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationServicePrivate> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "shell\\inc\\smartcookie.h", -2147019873);
  }
  else
  {
    v7 =  IMultitaskingViewVisibilityService::`vcall'{40,{flat}}(objectToRegisterWith, registerMethod);
    v8 = v7;
    if ( v7 >= 0 )
    {
      refHolder.ptr_ = (IVirtualDesktopNotificationServicePrivate *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
      v10.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v11 =  IVirtualDesktopNotificationServicePrivate::`vcall'{48,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_d300e846e7c8c1760543b5a30f1e2d9d___(
        &this->m_unregisterFunction,
        (wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v10);
      Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> *)&v10);
      Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> *)&refHolder);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "shell\\inc\\smartcookie.h", v7);
  }
  return v8;
}
