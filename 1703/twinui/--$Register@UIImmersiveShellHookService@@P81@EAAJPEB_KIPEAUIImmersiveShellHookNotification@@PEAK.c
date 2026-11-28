/*
 * XREFs of ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCGlobalRudeWindowManager@@@Z @ 0x18009EBFC
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005B420 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb___ @ 0x180077034 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_6d8ca5dc633804b6ac720caad6913ceb.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x180137640 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CGlobalRudeWindowManager *>(
        SmartCookie *this,
        IObservableObjectArrayChanged *objectToRegisterWith,
        HRESULT (__fastcall *<args_2>)(IImmersiveShellHookService *this, const unsigned __int64 *, unsigned int, IImmersiveShellHookNotification *, unsigned int *),
        IImmersiveShellHookService *a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+38h] [rbp-20h] BYREF
  HRESULT (__fastcall *v10)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *); // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> refHolder; // [rsp+78h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v7 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "shell\\inc\\smartcookie.h", -2147019873);
  }
  else
  {
     IVirtualDesktopNotification::`vcall'{24,{flat}}(
      objectToRegisterWith,
      (IObservableObjectArray *)&s_rgShellHookMessages_1,
      (IObservableItem *)7);
    v7 = v6;
    if ( v6 >= 0 )
    {
      refHolder.ptr_ = (IImmersiveShellHookService *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
      v9.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
      v10 =  IImmersiveWindowMessageService::`vcall'{32,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb___(
        &this->m_unregisterFunction,
        (wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v9);
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&v9);
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&refHolder);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "shell\\inc\\smartcookie.h", v6);
  }
  return v7;
}
