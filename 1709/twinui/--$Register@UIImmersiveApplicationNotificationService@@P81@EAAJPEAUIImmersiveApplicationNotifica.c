/*
 * XREFs of ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180238DF0
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1802397C8 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c___ @ 0x180020CE8 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x180104360 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
        SmartCookie *this,
        IObservableObjectArrayChanged *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IImmersiveApplicationNotificationService *this, IImmersiveApplicationNotification *, unsigned int *),
        IImmersiveApplicationNotificationService *a4,
        EnterpriseChromeManager *registerMethod)
{
  unsigned int v7; // ebx
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 (__fastcall *v11)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *); // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v7 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "Shell\\inc\\SmartCookie.h", -2147019873);
    return v7;
  }
   IVirtualDesktopNotification::`vcall'{24,{flat}}(
    objectToRegisterWith,
    (IObservableObjectArray *)((unsigned __int64)&registerMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)registerMethod >> 64)),
    (IObservableItem *)&this->m_cookie);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "Shell\\inc\\SmartCookie.h", v9);
    return v7;
  }
  refHolder.ptr_ = (IImmersiveApplicationNotificationService *)objectToRegisterWith;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
  v10.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
  v11 =  IImmersiveWindowMessageService::`vcall'{32,{flat}};
  wistd::function_long___cdecl_unsigned_long__::operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c___(
    &this->m_unregisterFunction,
    (wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
  return 0LL;
}
