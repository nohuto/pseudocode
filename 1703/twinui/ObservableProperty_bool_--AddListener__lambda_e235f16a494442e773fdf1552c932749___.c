/*
 * XREFs of ObservableProperty_bool_::AddListener__lambda_e235f16a494442e773fdf1552c932749___ @ 0x18032DE64
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18032E53C (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749_____lambda_e235f16a494442e773fdf1552c932749__&___ptr64_void_____ptr64_&___ptr64_ @ 0x18032DFBC (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c93274.c)
 */

__int64 __fastcall ObservableProperty_bool_::AddListener__lambda_e235f16a494442e773fdf1552c932749___(
        CVirtualDesktopBarElement::RuntimeClassInitialize::__l2::<lambda_e235f16a494442e773fdf1552c932749> callback,
        CVirtualDesktopBarElement::RuntimeClassInitialize::__l2::<lambda_e235f16a494442e773fdf1552c932749> *a2,
        ObservablePropertyCallback<<lambda_e235f16a494442e773fdf1552c932749> > *a3)
{
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_e235f16a494442e773fdf1552c932749> > > *ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749_____lambda_e235f16a494442e773fdf1552c932749______ptr64_void_____ptr64_____ptr64; // rax
  IMalloc *v6; // r8
  HRESULT v7; // esi
  ObservablePropertyCallback<<lambda_e235f16a494442e773fdf1552c932749> > *ptr; // rbx
  CVirtualDesktopBarElement *pRef; // rdx
  void **v10; // rax
  ObservablePropertyCallback<<lambda_e235f16a494442e773fdf1552c932749> > *v11; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_e235f16a494442e773fdf1552c932749> > > v14; // [rsp+50h] [rbp+18h] BYREF
  void *pvListenerID; // [rsp+58h] [rbp+20h] BYREF

  v14.ptr_ = a3;
  pvListenerID = 0LL;
  ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749_____lambda_e235f16a494442e773fdf1552c932749______ptr64_void_____ptr64_____ptr64 = Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749_____lambda_e235f16a494442e773fdf1552c932749______ptr64_void_____ptr64_____ptr64_(&v14, a2, &pvListenerID);
  v7 = 0;
  ptr = ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749_____lambda_e235f16a494442e773fdf1552c932749______ptr64_void_____ptr64_____ptr64->ptr_;
  ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749_____lambda_e235f16a494442e773fdf1552c932749______ptr64_void_____ptr64_____ptr64->ptr_ = 0LL;
  pRef = callback.spWeakRefThis.ptr_->_pRef;
  if ( pRef != *(CVirtualDesktopBarElement **)&callback.spWeakRefThis.ptr_[1].gap8
    || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&callback.spWeakRefThis.ptr_->gap8,
               (unsigned __int64)&pRef->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,IVirtualDesktopBarElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopBarElement,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopBarElement,Microsoft::WRL::Details::Nil> >,0,1>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable
             + 1,
               v6),
        v7 >= 0) )
  {
    v10 = (void **)(*(_QWORD *)&callback.spWeakRefThis.ptr_->gap8 + 8 * (__int64)callback.spWeakRefThis.ptr_->_pRef++);
    if ( v10 )
    {
      *v10 = 0LL;
      if ( v10 != &pvListenerID )
      {
        *v10 = ptr;
        ptr = 0LL;
      }
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  v11 = v14.ptr_;
  if ( v14.ptr_ )
  {
    v14.ptr_ = 0LL;
    v11->Release(v11);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x4Cu, "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a2);
  return (unsigned int)v7;
}
