/*
 * XREFs of ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z @ 0x18009F0E8
 * Callers:
 *     ?Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z @ 0x18009E810 (-Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c___ @ 0x18007708C (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA @ 0x18012CE9C (--_9IPropertyValue@Foundation@Windows@@$BFI@AA.c)
 */

__int64 __fastcall SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),ScreenManager *>(
        SmartCookie *this,
        IApplicationViewCollection *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IApplicationViewCollection *this, IApplicationViewChangeListener *, unsigned int *),
        IApplicationViewCollection *a4,
        ScreenManager *registerMethod)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationViewCollection> refHolder; // [rsp+58h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "Shell\\inc\\SmartCookie.h", -2147019873);
  }
  else
  {
    v7 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}(
           objectToRegisterWith,
           (unsigned __int64)&registerMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil> >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)registerMethod >> 64),
           &this->m_cookie);
    v8 = v7;
    if ( v7 >= 0 )
    {
      refHolder.ptr_ = objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
      v10.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v11 =  IApplicationViewCollection::`vcall'{96,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c___(
        &this->m_unregisterFunction,
        (wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "Shell\\inc\\SmartCookie.h", v7);
  }
  return v8;
}
