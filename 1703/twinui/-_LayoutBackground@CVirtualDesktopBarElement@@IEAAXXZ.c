/*
 * XREFs of ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x18032EAC0
 * Callers:
 *     ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749___::Run @ 0x18032E4C0 (ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749___--Run.c)
 *     ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ @ 0x18032EC80 (-v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800FBA08 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopBarElement::_LayoutBackground(CVirtualDesktopBarElement *this)
{
  int v2; // eax
  int v3; // edx
  CVirtualDesktopBarElement_vtbl *v4; // rax
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *v5; // rax
  bool v6; // bl
  ObservableProperty<bool> *v7; // rax
  IDCompThumbnail *ptr; // rdi
  VirtualDesktopMetrics *p_metrics; // rcx
  IDCompThumbnail_vtbl *v10; // rbx
  __int64 v11; // rdx
  IDCompThumbnail *v12; // rcx
  bool doDefaultAction[16]; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect rcSeparator; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect rcElement; // [rsp+50h] [rbp-20h] BYREF

  rcSeparator.left = 0;
  v2 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  v3 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  rcElement.left = 0;
  rcElement.top = 0;
  rcElement.bottom = v2;
  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,IVirtualDesktopBarElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopBarElement,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopBarElement,Microsoft::WRL::Details::Nil> >,0,1>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
  rcElement.right = v3;
  v5 = v4->GetAnimationCoordinator(this, (Microsoft::WRL::ComPtr<IAnimationCoordinator> *)&rcSeparator);
  v6 = v5->ptr_->PositionChanged(v5->ptr_, VirtualDesktopContainerBackground, this, &rcElement, doDefaultAction) < 0
    || doDefaultAction[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rcSeparator);
  if ( v6 )
    this->_spBackground.ptr_->SetRect(this->_spBackground.ptr_, &rcElement, None, 0LL);
  v7 = this->_spDesktopContainerElement.ptr_->GetSingleDesktopMode(this->_spDesktopContainerElement.ptr_);
  ptr = this->_spBackground.ptr_;
  p_metrics = &this->_metrics;
  v10 = ptr->__vftable;
  if ( !v7->_pProp )
    p_metrics = (VirtualDesktopMetrics *)&this->_metrics.backgroundMultiDesktopOpacity;
  HighContrastAwareOpacity<float>::operator float(&p_metrics->backgroundSingleDesktopOpacity);
  ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))v10->SetOpacity)(ptr, v11, 0LL, 0LL);
  v12 = this->_spSeparatorBar.ptr_;
  if ( v12 )
  {
    rcSeparator = rcElement;
    rcSeparator.bottom = rcElement.top;
    rcSeparator.top = rcElement.top - this->_metrics.separatorBarThickness;
    v12->SetRect(v12, &rcSeparator, None, 0LL);
  }
}
