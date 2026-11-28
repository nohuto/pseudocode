/*
 * XREFs of ?v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800E91A0
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801868C0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIM_ea_1801868C0.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::v_AddChildToArray(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pElement,
        IMalloc *a3)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rbx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  unsigned __int64 celem; // rsi
  int v7; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = pElement;
  if ( pElement )
  {
    AddRef = pElement->AddRef;
    if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(pElement);
    else
      AddRef(pElement);
  }
  celem = this->_rgChildElements._celem;
  v7 = 0;
  if ( celem )
    v8 = celem + 1;
  else
    v8 = 1LL;
  if ( v8 <= this->_rgChildElements._celemCapacity
    || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_rgChildElements,
               v8,
               a3),
        v7 >= 0) )
  {
    v9 = this->_rgChildElements._celem;
    if ( v9 )
      memmove(&this->_rgChildElements._parray[1], this->_rgChildElements._parray, 8 * v9);
    this->_rgChildElements._celem = v8;
    parray = this->_rgChildElements._parray;
    if ( parray )
    {
      parray->ptr_ = 0LL;
      if ( parray != (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&v12 )
      {
        parray->ptr_ = v3;
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
    v3->Release(v3);
  return (unsigned int)v7;
}
