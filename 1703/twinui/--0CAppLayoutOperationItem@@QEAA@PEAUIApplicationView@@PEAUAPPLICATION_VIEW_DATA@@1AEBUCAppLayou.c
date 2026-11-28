/*
 * XREFs of ??0CAppLayoutOperationItem@@QEAA@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1AEBUCAppLayoutOperationItemConstructorRects@0@HHW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E67BC
 * Callers:
 *     ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E6708 (--$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppLayoutOperationItem::CAppLayoutOperationItem(
        CAppLayoutOperationItem *this,
        IApplicationView *pView,
        APPLICATION_VIEW_DATA *pViewDataOld,
        APPLICATION_VIEW_DATA *pViewDataNew,
        const CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects *rects,
        int fPresentedOld,
        int fPresentedNew,
        APP_LAYOUT_ANIMATION_TYPE animationType)
{
  this->refcount_ = 1;
  this->__vftable = (CAppLayoutOperationItem_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppLayoutOperationItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CAppLayoutOperationItem_vtbl *)CAppLayoutOperationItem::`vftable';
  this->_spView.ptr_ = pView;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spView);
  *(_OWORD *)&this->_viewDataOld.viewState = *(_OWORD *)&pViewDataOld->viewState;
  *(_OWORD *)&this->_viewDataOld.fIsFullScreenMode = *(_OWORD *)&pViewDataOld->fIsFullScreenMode;
  this->_viewDataOld.allowedViewModes = pViewDataOld->allowedViewModes;
  *(_OWORD *)&this->_viewDataNew.viewState = *(_OWORD *)&pViewDataNew->viewState;
  *(_OWORD *)&this->_viewDataNew.fIsFullScreenMode = *(_OWORD *)&pViewDataNew->fIsFullScreenMode;
  this->_viewDataNew.allowedViewModes = pViewDataNew->allowedViewModes;
  this->_rcLayoutOld = (Geometry::CRect)*rects->prcLayoutOld;
  this->_rcWindowOld = (Geometry::CRect)*rects->prcWindowOld;
  this->_rcLayoutNew = (Geometry::CRect)*rects->prcLayoutNew;
  this->_rcWindowNew = (Geometry::CRect)*rects->prcWindowNew;
  this->_fPresentedOld = fPresentedOld;
  this->_fPresentedNew = fPresentedNew;
  this->_animationType = animationType;
}
