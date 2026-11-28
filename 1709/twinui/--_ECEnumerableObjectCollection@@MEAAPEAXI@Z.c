/*
 * XREFs of ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x18002FAD0
 * Callers:
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x18002FC40 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021AC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CEnumerableObjectCollection *__fastcall CEnumerableObjectCollection::`vector deleting destructor'(
        CEnumerableObjectCollection *this,
        char a2)
{
  CSimplePointerArrayRelease<IUnknown> *p_spaObjects; // rdi
  unsigned __int64 v5; // rsi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v6; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *); // rax

  this->IObjectCollection::IObjectArray::IUnknown::__vftable = (CEnumerableObjectCollection_vtbl *)CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
  this->lpVtbl = (IEnumObjects_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
  this->IEnumUnknown::IUnknown::__vftable = (IEnumUnknown_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
  p_spaObjects = &this->_spaObjects;
  v5 = 0LL;
  if ( this->_spaObjects._celem )
  {
    do
    {
      v6 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)p_spaObjects->_parray[v5];
      if ( v6 )
      {
        Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *))v6->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v6);
        }
        else if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)v6);
        }
        else
        {
          Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)v6);
        }
      }
      ++v5;
    }
    while ( v5 < p_spaObjects->_celem );
  }
  if ( p_spaObjects->_parray )
  {
    CoTaskMemFree(p_spaObjects->_parray);
    p_spaObjects->_parray = 0LL;
  }
  p_spaObjects->_celem = 0LL;
  p_spaObjects->_celemCapacity = 0LL;
  if ( p_spaObjects->_parray )
  {
    CoTaskMemFree(p_spaObjects->_parray);
    p_spaObjects->_parray = 0LL;
  }
  p_spaObjects->_celem = 0LL;
  p_spaObjects->_celemCapacity = 0LL;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
