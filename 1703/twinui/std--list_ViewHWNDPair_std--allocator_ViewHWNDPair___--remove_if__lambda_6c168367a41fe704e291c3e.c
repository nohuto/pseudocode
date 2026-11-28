/*
 * XREFs of std::list_ViewHWNDPair_std::allocator_ViewHWNDPair___::remove_if__lambda_6c168367a41fe704e291c3ee2c357e6c___ @ 0x180187B0C
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18018551C (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 */

void __fastcall std::list_ViewHWNDPair_std::allocator_ViewHWNDPair___::remove_if__lambda_6c168367a41fe704e291c3ee2c357e6c___(
        CompactOverlayPositioner::ControlLostHelper::__l2::<lambda_6c168367a41fe704e291c3ee2c357e6c> _Pred,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *a2)
{
  IApplicationView_vtbl *v2; // r14
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rsi
  HRESULT (__fastcall **v6)(IUnknown *, const _GUID *const, void **); // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v7; // rdi

  v2 = _Pred.view->__vftable;
  QueryInterface = _Pred.view->QueryInterface;
  while ( (char *)QueryInterface != (char *)v2 )
  {
    if ( (unsigned int)SHIsSameObject_4(
                         *((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)QueryInterface
                         + 2),
                         a2) )
    {
      v6 = (HRESULT (__fastcall **)(IUnknown *, const _GUID *const, void **))*((_QWORD *)QueryInterface + 1);
      v7 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)QueryInterface;
      QueryInterface = *(HRESULT (__fastcall **)(IUnknown *, const _GUID *const, void **))QueryInterface;
      *v6 = QueryInterface;
      *((_QWORD *)QueryInterface + 1) = v6;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v7 + 2);
      operator delete(v7);
      --_Pred.view[1].__vftable;
    }
    else
    {
      QueryInterface = *(HRESULT (__fastcall **)(IUnknown *, const _GUID *const, void **))QueryInterface;
    }
  }
}
