/*
 * XREFs of ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x18032EC38
 * Callers:
 *     ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749___::Run @ 0x18032E4C0 (ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749___--Run.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18032E53C (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopBarElement::_UpdateScrollElementVisibility(CVirtualDesktopBarElement *this)
{
  bool v2; // zf
  IMultitaskingViewElement_vtbl *v3; // rax
  void (*Show)(void); // rax

  v2 = !this->_spDesktopContainerElement.ptr_->GetSingleDesktopMode(this->_spDesktopContainerElement.ptr_)->_pProp;
  v3 = this->_spDesktopContainerScrollElement.ptr_->__vftable;
  if ( v2 )
    Show = (void (*)(void))v3->Show;
  else
    Show = (void (*)(void))v3->Hide;
  Show();
}
