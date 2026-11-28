/*
 * XREFs of ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z @ 0x18026BC88
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026DE78 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_a66d34876662de083876074d1f18a150___ @ 0x180076F84 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_a66d34876662de083876074d1f18a150.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x180137640 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
        SmartCookie *this,
        IObservableObjectArrayChanged *objectToRegisterWith,
        HRESULT (__fastcall *<args_1>)(IImmersiveWindowMessageService *this, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *),
        IImmersiveWindowMessageService *a4,
        int registerMethod,
        CSharePickerExperienceManager *unregisterMethod)
{
  unsigned int v8; // ebx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+28h] [rbp-20h] BYREF
  __int64 (__fastcall *v12)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *); // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "shell\\inc\\smartcookie.h", -2147019873);
    return v8;
  }
   IVirtualDesktopNotification::`vcall'{24,{flat}}(
    objectToRegisterWith,
    (IObservableObjectArray *)0x401,
    (IObservableItem *)((unsigned __int64)&unregisterMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(unregisterMethod != 0LL)));
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "shell\\inc\\smartcookie.h", v10);
    return v8;
  }
  refHolder.ptr_ = (IImmersiveWindowMessageService *)objectToRegisterWith;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
  v11.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
  v12 =  IImmersiveWindowMessageService::`vcall'{32,{flat}};
  wistd::function_long___cdecl_unsigned_long__::operator___lambda_a66d34876662de083876074d1f18a150___(
    &this->m_unregisterFunction,
    (wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
  return 0LL;
}
