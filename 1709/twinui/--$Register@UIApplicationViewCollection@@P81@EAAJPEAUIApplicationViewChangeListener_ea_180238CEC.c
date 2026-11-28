/*
 * XREFs of ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180238CEC
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1802397C8 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c___ @ 0x180020CE8 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA @ 0x180101C2C (--_9IPropertyValue@Foundation@Windows@@$BFI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
        SmartCookie *this,
        IApplicationViewCollection *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IApplicationViewCollection *this, IApplicationViewChangeListener *, unsigned int *),
        IApplicationViewCollection *a4)
{
  unsigned int v6; // ebx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 (__fastcall *v10)(__int64); // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationViewCollection> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x28u, "Shell\\inc\\SmartCookie.h", -2147019873);
    return v6;
  }
  v8 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)objectToRegisterWith);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x29u, "Shell\\inc\\SmartCookie.h", v8);
    return v6;
  }
  refHolder.ptr_ = objectToRegisterWith;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refHolder);
  v9.ptr_ = (IAppLayoutItem *)objectToRegisterWith;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  v10 =  IApplicationViewCollection::`vcall'{96,{flat}};
  wistd::function_long___cdecl_unsigned_long__::operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c___(
    &this->m_unregisterFunction,
    (wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
  return 0LL;
}
